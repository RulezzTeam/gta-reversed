_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0071cf50`

> **Function:** `FUN_0071cf50` | **Entry:** `0x71cf50` | **Total ops:** 1015

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00418580` | `0x418580` | — | [method.md](../FUN_00418580_0x418580/method.md) | No |
| `thunk_FUN_00401487` | `0x4165b0` | — | [method.md](../thunk_FUN_00401487_0x4165b0/method.md) | No |
| `FUN_00403d60` | `0x403d60` | — | [method.md](../FUN_00403d60_0x403d60/method.md) | No |
| `FUN_00411590` | `0x411590` | — | [method.md](../FUN_00411590_0x411590/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_00506ee0` | `0x506ee0` | — | [method.md](../FUN_00506ee0_0x506ee0/method.md) | No |
| `thunk_FUN_00403985` | `0x71b620` | — | [method.md](../thunk_FUN_00403985_0x71b620/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| float | float | — |
| float[6] | float[6 | — |
| ushort | ushort | — |
| bool | bool | — |
| char | char | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71cf68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x71cf68` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x71cf6d` | **INT_ADD** | `(unique, 0x6800, 4)` | `(ram, 0xc72fa8, 4), (const, 0x3e8, 4)` | Integer addition |
| | | | | | |
| 3 | `0x71cf73` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 4 | `0x71cf76` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x71cf7a` | **CBRANCH** | `` | `(ram, 0x71cf84, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x71cf7c` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7cb84, 4), (ram, 0xc72fa8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 7 | `0x71cf7e` | **CBRANCH** | `` | `(ram, 0x71d4d5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x71cf84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x71cf8d` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x71cf94` | **COPY** | `(stack, 0xffffffffffffffd9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x71cf9c` | **COPY** | `(stack, 0xffffffffffffffd8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x71cfa4` | **CBRANCH** | `` | `(ram, 0x71d4d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x71cfac` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x19c, 4)` | Integer multiplication |
| | | | | | |
| 14 | `0x71cfb2` | **BRANCH** | `` | `(ram, 0x71cfc0, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x71cfc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x71cfc0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x71cfc0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x71cfc0` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x71cfc0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x71cfc0` | **MULTIEQUAL** | `(ram, 0xc72fa8, 4)` | `(ram, 0xc72fa8, 4), (ram, 0xc72fa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x71cfc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x71cfc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x71cfc3` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 59 | `0x71cfc4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffe64, 4)` | Integer addition |
| | | | | | |
| 60 | `0x71cfc9` | **INT_ADD** | `(unique, 0x100005d7, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 61 | `0x71cfc9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 62 | `0x71cfc9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 63 | `0x71cfc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 64 | `0x71cfc9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x71cfd5` | **CBRANCH** | `` | `(ram, 0x71d4cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x71cfdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffac, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x71cfdd` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 68 | `0x71cfdd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x71cfdf` | **CBRANCH** | `` | `(ram, 0x71d4cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x71cfe5` | **INT_ADD** | `(unique, 0x100005db, 4)` | `(register, 0x18, 4), (const, 0x36, 4)` | Integer addition |
| 71 | `0x71cfe5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x71cfe5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x71cfe8` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 74 | `0x71cfeb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x71cfee` | **CBRANCH** | `` | `(ram, 0x71d4cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x71cff4` | **INT_ADD** | `(unique, 0x100005df, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 77 | `0x71cff4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x71cff4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 79 | `0x71cff4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x71cff8` | **LOAD** | `(unique, 0x100005e3, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 81 | `0x71cff8` | **PTRSUB** | `(unique, 0x100004e7, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x71cff8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004e7, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x71cff8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x71cfff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 85 | `0x71d001` | **INT_ADD** | `(unique, 0x100005e7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 86 | `0x71d001` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x71d001` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 88 | `0x71d001` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x71d001` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x71d001` | **INDIRECT** | `(ram, 0xc72fa8, 4)` | `(ram, 0xc72fa8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x71d001` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x71d001` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x71d001` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x71d001` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x71d001` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x71d001` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x71d004` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x71d006` | **CBRANCH** | `` | `(ram, 0x71d4cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x71d00c` | **INT_ADD** | `(unique, 0x100005eb, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer addition |
| 132 | `0x71d00c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x71d00c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x71d010` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x7800, 2)` | Bitwise AND |
| | | | | | |
| 135 | `0x71d014` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x2000, 2)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x71d018` | **CBRANCH** | `` | `(ram, 0x71d024, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x71d01a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x2800, 2)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x71d01e` | **CBRANCH** | `` | `(ram, 0x71d4cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x71d024` | **INT_ADD** | `(unique, 0x100005ef, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 140 | `0x71d024` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x71d024` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 142 | `0x71d024` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 143 | `0x71d024` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x71d028` | **CBRANCH** | `` | `(ram, 0x71d4cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x71d02e` | **INT_ADD** | `(unique, 0x100005f3, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 146 | `0x71d02e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x71d02e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 148 | `0x71d02e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x71d032` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 150 | `0x71d032` | **PTRSUB** | `(unique, 0x100004eb, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0x71d032` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004eb, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x71d039` | **INT_ADD** | `(unique, 0x100005f7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 153 | `0x71d039` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x71d039` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x71d03c` | **INT_ADD** | `(unique, 0x100005fb, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 156 | `0x71d03c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x71d03c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x71d03f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x71d041` | **CBRANCH** | `` | `(ram, 0x71d4cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x71d047` | **INT_ADD** | `(unique, 0x100005ff, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 161 | `0x71d047` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x71d047` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x71d04c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 164 | `0x71d04c` | **CBRANCH** | `` | `(ram, 0x71d4cd, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x71d052` | **INT_ADD** | `(unique, 0x10000603, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 166 | `0x71d052` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x71d052` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000603, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x71d055` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x71d057` | **COPY** | `(unique, 0x100004e2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x71d05c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x71d05f` | **CBRANCH** | `` | `(ram, 0x71d064, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x71d061` | **INT_ADD** | `(unique, 0x10000607, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 173 | `0x71d061` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000607, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x71d064` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x71d06c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 176 | `0x71d06c` | **FLOAT_SUB** | `(unique, 0x10000074, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 177 | `0x71d075` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x71d075` | **FLOAT_SUB** | `(unique, 0x100001e0, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 179 | `0x71d075` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x71d07f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x71d07f` | **FLOAT_SUB** | `(unique, 0x100001bc, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 182 | `0x71d07f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x71d084` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x71d084` | **FLOAT_MULT** | `(unique, 0x100001ac, 4)` | `(unique, 0x100001bc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 185 | `0x71d084` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x71d089` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x71d089` | **FLOAT_MULT** | `(unique, 0x10000184, 4)` | `(unique, 0x100001e0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 188 | `0x71d089` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x71d08c` | **FLOAT_ADD** | `(unique, 0x10000188, 4)` | `(unique, 0x10000184, 4), (unique, 0x100001ac, 4)` | Floating-point addition |
| | | | | | |
| 190 | `0x71d090` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 191 | `0x71d090` | **FLOAT_MULT** | `(unique, 0x1000019c, 4)` | `(unique, 0x10000074, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 192 | `0x71d092` | **FLOAT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x1000019c, 4), (unique, 0x10000188, 4)` | Floating-point addition |
| | | | | | |
| 193 | `0x71d09b` | **INT_ADD** | `(unique, 0x1000060b, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 194 | `0x71d09b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x71d09b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x71d0a0` | **INT_ADD** | `(unique, 0x1000060f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 197 | `0x71d0a0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000060f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x71d0a3` | **INT_ADD** | `(unique, 0x10000613, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 199 | `0x71d0a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x71d0a3` | **FLOAT_MULT** | `(unique, 0x10000110, 4)` | `(unique, 0x100001bc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 201 | `0x71d0a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000613, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x71d0a8` | **INT_ADD** | `(unique, 0x10000617, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 203 | `0x71d0a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x71d0a8` | **FLOAT_MULT** | `(unique, 0x10000138, 4)` | `(unique, 0x100001e0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 205 | `0x71d0a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000617, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x71d0ab` | **FLOAT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x10000138, 4), (unique, 0x10000110, 4)` | Floating-point addition |
| | | | | | |
| 207 | `0x71d0af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 208 | `0x71d0af` | **FLOAT_MULT** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000074, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 209 | `0x71d0b1` | **FLOAT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x1000012c, 4), (unique, 0x10000118, 4)` | Floating-point addition |
| | | | | | |
| 210 | `0x71d0ba` | **INT_ADD** | `(unique, 0x1000061b, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 211 | `0x71d0ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x71d0ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x71d0bd` | **INT_ADD** | `(unique, 0x1000061f, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 214 | `0x71d0bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x71d0bd` | **FLOAT_MULT** | `(unique, 0x100000e4, 4)` | `(unique, 0x100001bc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 216 | `0x71d0bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x71d0c0` | **INT_ADD** | `(unique, 0x10000623, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 218 | `0x71d0c0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000623, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x71d0c5` | **INT_ADD** | `(unique, 0x10000627, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 220 | `0x71d0c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x71d0c5` | **FLOAT_MULT** | `(unique, 0x100001f4, 4)` | `(unique, 0x100001e0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 222 | `0x71d0c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000627, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x71d0c8` | **FLOAT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x100001f4, 4), (unique, 0x100000e4, 4)` | Floating-point addition |
| | | | | | |
| 224 | `0x71d0cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 225 | `0x71d0cc` | **FLOAT_MULT** | `(unique, 0x100000c0, 4)` | `(unique, 0x10000074, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 226 | `0x71d0ce` | **FLOAT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000c0, 4), (unique, 0x100000d8, 4)` | Floating-point addition |
| | | | | | |
| 227 | `0x71d0d7` | **CALL** | `` | `(ram, 0x418580, 8), (unique, 0x17200, 4)` | Direct function call |
| 228 | `0x71d0d7` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x71d0d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x71d0d7` | **INDIRECT** | `(ram, 0xc72fa8, 4)` | `(ram, 0xc72fa8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000194, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000124, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100000c4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x71d0d7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x71d0d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x71d0d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x71d0d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x71d0d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x71d0dc` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x71d0e1` | **INT_ADD** | `(unique, 0x1000062b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 270 | `0x71d0e1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x71d0e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x71d0e5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 273 | `0x71d0e5` | **CBRANCH** | `` | `(ram, 0x71d4cd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x71d0eb` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x71d0f0` | **INT_ADD** | `(unique, 0x1000062f, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 276 | `0x71d0f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x71d0f0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x71d0f0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x71d0f0` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x71d0f0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x71d0f0` | **MULTIEQUAL** | `(ram, 0xc72fa8, 4)` | `(ram, 0xc72fa8, 4), (ram, 0xc72fa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x71d0f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x71d0f0` | **MULTIEQUAL** | `(unique, 0x100004e1, 1)` | `(unique, 0x100004e2, 1), (unique, 0x100004df, 1)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x71d0f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x71d0f3` | **INT_ADD** | `(unique, 0x10000633, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 322 | `0x71d0f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x71d0f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000633, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x71d0f6` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 325 | `0x71d0f9` | **INT_ADD** | `(unique, 0x10000637, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 326 | `0x71d0f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x71d0f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000637, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x71d0fc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer multiplication |
| 329 | `0x71d0fc` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 330 | `0x71d101` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 331 | `0x71d109` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4165b0, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 332 | `0x71d109` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x71d109` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x71d109` | **INDIRECT** | `(ram, 0xc72fa8, 4)` | `(ram, 0xc72fa8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x71d109` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x71d109` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x71d109` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x71d109` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x71d109` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 372 | `0x71d111` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 373 | `0x71d113` | **CBRANCH** | `` | `(ram, 0x71d11a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x71d115` | **COPY** | `(unique, 0x100004e0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x71d11a` | **INT_ADD** | `(unique, 0x1000063b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 376 | `0x71d11a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x71d11a` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 378 | `0x71d11a` | **MULTIEQUAL** | `(unique, 0x100004df, 1)` | `(unique, 0x100004e1, 1), (unique, 0x100004e0, 1)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x71d11a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x71d11e` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 381 | `0x71d11f` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xa, 4)` | Integer addition |
| | | | | | |
| 382 | `0x71d124` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 383 | `0x71d124` | **CBRANCH** | `` | `(ram, 0x71d0f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x71d12c` | **CBRANCH** | `` | `(ram, 0x71d4c9, 1), (unique, 0x100004df, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x71d132` | **INT_ADD** | `(unique, 0x1000063f, 4)` | `(register, 0x18, 4), (const, 0x140, 4)` | Integer addition |
| 386 | `0x71d132` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 387 | `0x71d132` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 388 | `0x71d132` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 389 | `0x71d132` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000063f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x71d13f` | **COPY** | `(ram, 0xc72fa8, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 391 | `0x71d145` | **CBRANCH** | `` | `(ram, 0x71d4a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x71d154` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 393 | `0x71d159` | **CALL** | `` | `(ram, 0x403d60, 8), (unique, 0x7600, 4), (const, 0xc, 4),...` | Direct function call |
| 394 | `0x71d159` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x71d159` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x71d159` | **INDIRECT** | `(ram, 0xc72fa8, 4)` | `(ram, 0xc72fa8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x71d159` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x71d159` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x71d159` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x71d159` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x71d159` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x71d159` | **PTRSUB** | `(unique, 0x100004e3, 4)` | `(const, 0x0, 4), (const, 0x404350, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 435 | `0x71d15e` | **INT_ADD** | `(unique, 0x1000064b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 436 | `0x71d15e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x71d15e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x71d161` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 439 | `0x71d167` | **CALL** | `` | `(ram, 0x411590, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 440 | `0x71d167` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x71d167` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x71d167` | **INDIRECT** | `(ram, 0xc72fa8, 4)` | `(ram, 0xc72fa8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x71d167` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x71d167` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x71d167` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x71d167` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x71d167` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 480 | `0x71d16c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 481 | `0x71d170` | **PTRSUB** | `(unique, 0x1000056b, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| 482 | `0x71d170` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x1000056b, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 483 | `0x71d175` | **CALL** | `` | `(ram, 0x411590, 8), (unique, 0x7600, 4), (unique, 0x6600, 4)` | Direct function call |
| 484 | `0x71d175` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x71d175` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x71d175` | **INDIRECT** | `(ram, 0xc72fa8, 4)` | `(ram, 0xc72fa8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x71d175` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x71d175` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x71d175` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x71d175` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x71d175` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 524 | `0x71d17a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 525 | `0x71d17e` | **PTRSUB** | `(unique, 0x1000058f, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 526 | `0x71d183` | **CALL** | `` | `(ram, 0x411590, 8), (unique, 0x1000058f, 4), (unique, 0x6...` | Direct function call |
| 527 | `0x71d183` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x71d183` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x71d183` | **INDIRECT** | `(ram, 0xc72fa8, 4)` | `(ram, 0xc72fa8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x71d183` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x71d183` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x71d183` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x71d183` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x71d183` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 567 | `0x71d188` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| | | | | | |
| 568 | `0x71d18b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 569 | `0x71d191` | **CALL** | `` | `(ram, 0x411590, 8), (unique, 0x7600, 4), (register, 0x1c, 4)` | Direct function call |
| 570 | `0x71d191` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x71d191` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x71d191` | **INDIRECT** | `(ram, 0xc72fa8, 4)` | `(ram, 0xc72fa8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x71d191` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x71d191` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x71d191` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x71d191` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x71d191` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 610 | `0x71d19a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | Floating-point less-than-or-equal |
| | | | | | |
| 611 | `0x71d1a6` | **CBRANCH** | `` | `(ram, 0x71d1b2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 612 | `0x71d1ac` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 613 | `0x71d1b0` | **BRANCH** | `` | `(ram, 0x71d1ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 614 | `0x71d1b6` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 615 | `0x71d1ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 616 | `0x71d1be` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff7...` | Floating-point less-than |
| | | | | | |
| 617 | `0x71d1c7` | **CBRANCH** | `` | `(ram, 0x71d1cf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 618 | `0x71d1c7` | **COPY** | `(unique, 0x100005b7, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 619 | `0x71d1cd` | **BRANCH** | `` | `(ram, 0x71d1d3, 1)` | Unconditional jump to target address |
| 620 | `0x71d1cd` | **COPY** | `(unique, 0x100005bb, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x71d1d3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x1000027e, 4)` | Floating-point less-than-or-equal |
| 622 | `0x71d1d3` | **MULTIEQUAL** | `(unique, 0x1000027e, 4)` | `(unique, 0x100005bb, 4), (unique, 0x100005b7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 623 | `0x71d1dc` | **CBRANCH** | `` | `(ram, 0x71d1e4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 624 | `0x71d1dc` | **COPY** | `(unique, 0x100005bf, 4)` | `(unique, 0x1000027e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 625 | `0x71d1e0` | **COPY** | `(unique, 0x100005c3, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 626 | `0x71d1e4` | **MULTIEQUAL** | `(unique, 0x10000282, 4)` | `(unique, 0x100005bf, 4), (unique, 0x100005c3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 627 | `0x71d1f2` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | Floating-point less-than-or-equal |
| | | | | | |
| 628 | `0x71d1f5` | **CBRANCH** | `` | `(ram, 0x71d201, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 629 | `0x71d1fb` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 630 | `0x71d1ff` | **BRANCH** | `` | `(ram, 0x71d209, 1)` | Unconditional jump to target address |
| | | | | | |
| 631 | `0x71d205` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 632 | `0x71d209` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 633 | `0x71d213` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff6...` | Floating-point less-than |
| | | | | | |
| 634 | `0x71d216` | **CBRANCH** | `` | `(ram, 0x71d21e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 635 | `0x71d216` | **COPY** | `(unique, 0x100005c7, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 636 | `0x71d21c` | **BRANCH** | `` | `(ram, 0x71d222, 1)` | Unconditional jump to target address |
| 637 | `0x71d21c` | **COPY** | `(unique, 0x100005cb, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 638 | `0x71d222` | **MULTIEQUAL** | `(unique, 0x10000322, 4)` | `(unique, 0x100005cb, 4), (unique, 0x100005c7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 639 | `0x71d228` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000322, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 640 | `0x71d22b` | **CBRANCH** | `` | `(ram, 0x71d233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x71d239` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 642 | `0x71d23d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0x10000322, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 643 | `0x71d241` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 644 | `0x71d246` | **FLOAT_SUB** | `(unique, 0x10000336, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | Floating-point subtraction |
| | | | | | |
| 645 | `0x71d24a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 646 | `0x71d253` | **PTRSUB** | `(unique, 0x10000597, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 647 | `0x71d257` | **FLOAT_SUB** | `(unique, 0x10000372, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff6...` | Floating-point subtraction |
| | | | | | |
| 648 | `0x71d25d` | **FLOAT_MULT** | `(unique, 0x1000036a, 4)` | `(unique, 0x10000372, 4), (unique, 0x10000372, 4)` | Floating-point multiplication |
| | | | | | |
| 649 | `0x71d261` | **FLOAT_MULT** | `(unique, 0x1000034a, 4)` | `(unique, 0x10000336, 4), (unique, 0x10000336, 4)` | Floating-point multiplication |
| | | | | | |
| 650 | `0x71d263` | **FLOAT_ADD** | `(unique, 0x1000034e, 4)` | `(unique, 0x1000034a, 4), (unique, 0x1000036a, 4)` | Floating-point addition |
| | | | | | |
| 651 | `0x71d265` | **FLOAT_SQRT** | `(unique, 0x10000356, 4)` | `(unique, 0x1000034e, 4)` | Floating-point square root |
| | | | | | |
| 652 | `0x71d270` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 653 | `0x71d270` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x71d270` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000597, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x71d270` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x71d270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000356, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 657 | `0x71d272` | **FLOAT_SUB** | `(unique, 0x10000392, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point subtraction |
| | | | | | |
| 658 | `0x71d276` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 659 | `0x71d276` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 660 | `0x71d279` | **FLOAT_SUB** | `(unique, 0x100003d2, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point subtraction |
| | | | | | |
| 661 | `0x71d27f` | **FLOAT_MULT** | `(unique, 0x100003ca, 4)` | `(unique, 0x100003d2, 4), (unique, 0x100003d2, 4)` | Floating-point multiplication |
| | | | | | |
| 662 | `0x71d283` | **FLOAT_MULT** | `(unique, 0x100003a6, 4)` | `(unique, 0x10000392, 4), (unique, 0x10000392, 4)` | Floating-point multiplication |
| | | | | | |
| 663 | `0x71d285` | **FLOAT_ADD** | `(unique, 0x100003aa, 4)` | `(unique, 0x100003a6, 4), (unique, 0x100003ca, 4)` | Floating-point addition |
| | | | | | |
| 664 | `0x71d287` | **FLOAT_SQRT** | `(unique, 0x100003b2, 4)` | `(unique, 0x100003aa, 4)` | Floating-point square root |
| | | | | | |
| 665 | `0x71d293` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x100003b2, 4)` | Floating-point less-than |
| | | | | | |
| 666 | `0x71d296` | **CBRANCH** | `` | `(ram, 0x71d2a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 667 | `0x71d29e` | **BRANCH** | `` | `(ram, 0x71d2a2, 1)` | Unconditional jump to target address |
| 668 | `0x71d29e` | **COPY** | `(unique, 0x100005b3, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 669 | `0x71d29e` | **COPY** | `(unique, 0x100005cf, 4)` | `(unique, 0x100003b2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 670 | `0x71d2a2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 671 | `0x71d2a2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005b3, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x71d2a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100005cf, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 673 | `0x71d2a3` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 674 | `0x71d2a9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x4, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 675 | `0x71d2a9` | **CBRANCH** | `` | `(ram, 0x71d270, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 676 | `0x71d2ba` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 677 | `0x71d2c1` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 678 | `0x71d2c8` | **INT_ADD** | `(unique, 0x1000064f, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 679 | `0x71d2c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 680 | `0x71d2c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x71d2cc` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 682 | `0x71d2d4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 683 | `0x71d2d9` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 684 | `0x71d2d9` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x71d2d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x71d2d9` | **INDIRECT** | `(ram, 0xc72fa8, 4)` | `(ram, 0xc72fa8, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100005d3, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x71d2d9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x71d2d9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x71d2d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x71d2d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x71d2d9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x71d2d9` | **COPY** | `(unique, 0x100005d3, 4)` | `(unique, 0x10000282, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 725 | `0x71d2e2` | **INT_ADD** | `(unique, 0x10000653, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 726 | `0x71d2e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 727 | `0x71d2e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000653, 4)` | Type cast without changing bit representation |
| | | | | | |
| 728 | `0x71d2eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 729 | `0x71d2eb` | **PTRSUB** | `(unique, 0x10000547, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| 730 | `0x71d2eb` | **INT_MULT** | `(unique, 0x10000573, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 731 | `0x71d2eb` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000547, 4), (unique, 0x10000573, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 732 | `0x71d2ef` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000282, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 733 | `0x71d2f6` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 734 | `0x71d2fd` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 735 | `0x71d304` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 736 | `0x71d304` | **PTRSUB** | `(unique, 0x10000583, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| 737 | `0x71d304` | **INT_MULT** | `(unique, 0x1000059f, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 738 | `0x71d304` | **INT_ADD** | `(unique, 0x100005a3, 4)` | `(unique, 0x1000059f, 4), (const, 0x1, 4)` | Integer addition |
| 739 | `0x71d304` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000583, 4), (unique, 0x100005a3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 740 | `0x71d308` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 741 | `0x71d319` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 742 | `0x71d319` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x71d319` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x71d319` | **INDIRECT** | `(ram, 0xc72fa8, 4)` | `(ram, 0xc72fa8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x71d319` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa900, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x71d319` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x71d319` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)