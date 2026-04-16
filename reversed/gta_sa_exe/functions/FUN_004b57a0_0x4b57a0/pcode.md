# P-code Listing: `FUN_004b57a0`

> **Function:** `FUN_004b57a0` | **Entry:** `0x4b57a0` | **Total ops:** 108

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
| `FUN_005f69a0` | `0x5f69a0` | — | [method.md](../FUN_005f69a0_0x5f69a0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_005f69b0` | `0x5f69b0` | — | [method.md](../FUN_005f69b0_0x5f69b0/method.md) | No |
| `FUN_004abac0` | `0x4abac0` | — | [method.md](../FUN_004abac0_0x4abac0/method.md) | No |
| `FUN_004684f0` | `0x4684f0` | — | [method.md](../FUN_004684f0_0x4684f0/method.md) | No |
| `FUN_00606f80` | `0x606f80` | — | [method.md](../FUN_00606f80_0x606f80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| uint | uint | — |
| int | int | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b57a6` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x1000011c, 4), (const, 0xe, 4)` | Integer addition |
| 1 | `0x4b57a6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4b57a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 3 | `0x4b57a6` | **CAST** | `(unique, 0x1000011c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 4 | `0x4b57a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4b57ac` | **CBRANCH** | `` | `(ram, 0x4b58ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4b57b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x4b57b6` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x4b57b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4b57b6` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 10 | `0x4b57b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4b57c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69a0, 8)` | Direct function call |
| | | | | | |
| 12 | `0x4b57cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x4b57cf` | **CBRANCH** | `` | `(ram, 0x4b57de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4b57d3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 15 | `0x4b57d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x4b57da` | **CBRANCH** | `` | `(ram, 0x4b57de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4b57dc` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4b57de` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x4b57df` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4b57e1` | **INT_EQUAL** | `(unique, 0x10000102, 1)` | `(unique, 0x10000103, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x4b57e3` | **CBRANCH** | `` | `(ram, 0x4b57ff, 1), (unique, 0x10000102, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4b57e3` | **MULTIEQUAL** | `(unique, 0x100000fe, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x4b57e3` | **MULTIEQUAL** | `(unique, 0x10000103, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x4b57e8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x6, 4), (unique, 0x100000fe, 4)` | Signed integer less-than (<) |
| 25 | `0x4b57e8` | **CBRANCH** | `` | `(ram, 0x4b57fb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4b57ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69b0, 8), (unique, 0x100000fe, 4)` | Direct function call |
| | | | | | |
| 27 | `0x4b57f4` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x100000fe, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 28 | `0x4b5801` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4abac0, 8)` | Direct function call |
| | | | | | |
| 29 | `0x4b5806` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x10000103, 4), (const, 0x46c, 4)` | Integer addition |
| 30 | `0x4b5806` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x4b5806` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4b580f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x4b5811` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x4b5819` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000108, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x4b5819` | **INT_RIGHT** | `(unique, 0x10000108, 4)` | `(unique, 0x10000134, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x4b5819` | **CAST** | `(unique, 0x10000134, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4b581c` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x6a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x4b5821` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 39 | `0x4b5821` | **INT_AND** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000f3, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| 40 | `0x4b5821` | **PIECE** | `(unique, 0x100000f3, 4)` | `(stack, 0xfffffffffffffffd, 3), (register, 0x4, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 41 | `0x4b582d` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x4b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x4b583a` | **CALL** | `` | `(ram, 0x4684f0, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 43 | `0x4b583a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000110, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4b583a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000114, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4b583a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4b583a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000118, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4b583a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4b583a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4b583a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4b583a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4b583a` | **COPY** | `(unique, 0x10000110, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 52 | `0x4b583a` | **COPY** | `(unique, 0x10000114, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x4b583a` | **COPY** | `(unique, 0x10000118, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4b5841` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x606f80, 8), (stack, 0xffffffffffffffc8, 4), (stac...` | Direct function call |
| | | | | | |
| 55 | `0x4b5846` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000138, 4), (const, 0xe, 4)` | Integer addition |
| 56 | `0x4b5846` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 57 | `0x4b5846` | **CAST** | `(unique, 0x10000138, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 58 | `0x4b5846` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4b584a` | **BRANCH** | `` | `(ram, 0x4b5852, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x4b584c` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000128, 4), (const, 0xe, 4)` | Integer addition |
| 61 | `0x4b584c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc8, 2)` | Store value to memory address |
| 62 | `0x4b584c` | **CAST** | `(unique, 0x10000128, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 63 | `0x4b584c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4b5852` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x10000140, 4), (const, 0xe, 4)` | Integer addition |
| 65 | `0x4b5852` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x4b5852` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 67 | `0x4b5852` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4b5852` | **CAST** | `(unique, 0x10000140, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 69 | `0x4b5852` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4b5859` | **CBRANCH** | `` | `(ram, 0x4b58cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x4b585d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69a0, 8)` | Direct function call |
| | | | | | |
| 72 | `0x4b5862` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x4b5864` | **CBRANCH** | `` | `(ram, 0x4b58cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x4b5868` | **CALL** | `` | `(ram, 0x5f69a0, 8)` | Direct function call |
| | | | | | |
| 75 | `0x4b586f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 76 | `0x4b5874` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x4b5876` | **CBRANCH** | `` | `(ram, 0x4b58cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x4b587a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69a0, 8)` | Direct function call |
| | | | | | |
| 79 | `0x4b5883` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4abac0, 8)` | Direct function call |
| | | | | | |
| 80 | `0x4b5888` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(register, 0x0, 4), (const, 0x46c, 4)` | Integer addition |
| 81 | `0x4b5888` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x4b5888` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x4b5891` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x4b5893` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x4b589b` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000010c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 86 | `0x4b589b` | **INT_RIGHT** | `(unique, 0x1000010c, 4)` | `(unique, 0x1000014c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x4b589b` | **CAST** | `(unique, 0x1000014c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4b589e` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x6a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x4b58a3` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 90 | `0x4b58a3` | **INT_AND** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000fa, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| 91 | `0x4b58a3` | **PIECE** | `(unique, 0x100000fa, 4)` | `(stack, 0xfffffffffffffffd, 3), (register, 0x8, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 92 | `0x4b58af` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x4b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x4b58bc` | **CALL** | `` | `(ram, 0x4684f0, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 94 | `0x4b58bc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0x4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4b58bc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4b58bc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4b58bc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4b58bc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4b58bc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4b58bc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4b58bc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x4b58c3` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x606f80, 8), (stack, 0xffffffffffffffcc, 4), (stac...` | Direct function call |
| | | | | | |
| 103 | `0x4b58c8` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x10000150, 4), (const, 0xe, 4)` | Integer addition |
| 104 | `0x4b58c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 105 | `0x4b58c8` | **CAST** | `(unique, 0x10000150, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 106 | `0x4b58c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x4b58d2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **PIECE** | Concatenate two values into a larger one |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |