# P-code Listing: `__cftog`

> **Function:** `__cftog` | **Entry:** `0x146dd5a` | **Total ops:** 78

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__fltout` | `0x14701b6` | — | [method.md](../fltout_0x14701b6/method.md) | No |
| `__fptostr` | `0x1470085` | — | [method.md](../fptostr_0x1470085/method.md) | No |
| `__cftof` | `0x146dc7d` | — | [method.md](../cftof_0x146dc7d/method.md) | No |
| `__cftoe` | `0x146db8c` | — | [method.md](../cftoe_0x146db8c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| double * | double | — |
| typedef STRFLT _strflt * | typedef STRFLT _strflt | — |
| char * | char | — |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146dd63` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x100000fd, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x146dd63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x146dd63` | **CAST** | `(unique, 0x100000fd, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x146dd63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x146dd66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000105, 4)` | Load value from memory address |
| 5 | `0x146dd66` | **CAST** | `(unique, 0x10000105, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x146dd68` | **CALL** | `(unique, 0x10000109, 4)` | `(ram, 0x14701b6, 8), (unique, 0x17200, 4), (unique, 0x172...` | Direct function call |
| 7 | `0x146dd68` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x146dd68` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x146dd68` | **INDIRECT** | `(ram, 0x427868, 4)` | `(ram, 0x427868, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x146dd68` | **INDIRECT** | `(ram, 0x42786c, 1)` | `(ram, 0x42786c, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x146dd68` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x146dd68` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x1c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x146dd68` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x146dd6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x146dd6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x146dd73` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 17 | `0x146dd7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 18 | `0x146dd7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x146dd80` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 20 | `0x146dd89` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x146dd8f` | **CALL** | `` | `(ram, 0x1470085, 8), (register, 0x4, 4), (stack, 0xc, 4),...` | Direct function call |
| 22 | `0x146dd8f` | **INDIRECT** | `(ram, 0x427860, 4)` | `(register, 0x0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x146dd8f` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x146dd8f` | **INDIRECT** | `(ram, 0x427868, 4)` | `(register, 0x4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x146dd8f` | **INDIRECT** | `(ram, 0x42786c, 1)` | `(ram, 0x42786c, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x146dd8f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x146dd8f` | **CAST** | `(unique, 0x1000010d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x146dd99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x146dd99` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x427860, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x146dd9f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 31 | `0x146ddab` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(ram, 0x427868, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 32 | `0x146ddb7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Signed integer less-than (<) |
| 33 | `0x146ddb7` | **CBRANCH** | `` | `(ram, 0x146dde1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 34 | `0x146ddb7` | **COPY** | `(unique, 0x100000f9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x146ddbb` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000111, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 36 | `0x146ddbb` | **CBRANCH** | `` | `(ram, 0x146dde1, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 37 | `0x146ddbb` | **CAST** | `(unique, 0x10000111, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x146ddbf` | **CBRANCH** | `` | `(ram, 0x146ddcb, 1), (unique, 0x10000115, 1)` | Conditional branch based on boolean condition |
| 39 | `0x146ddbf` | **COPY** | `(unique, 0x100000e1, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 40 | `0x146ddbf` | **CAST** | `(unique, 0x10000115, 1)` | `(unique, 0x18700, 1)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x146ddc1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 42 | `0x146ddc1` | **MULTIEQUAL** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000e1, 4), (unique, 0x100000e5, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x146ddc1` | **COPY** | `(register, 0x1c, 4)` | `(unique, 0x100000e9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x146ddc3` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x146ddc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x146ddc6` | **CBRANCH** | `` | `(ram, 0x146ddc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 47 | `0x146ddc6` | **COPY** | `(unique, 0x100000e5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x146ddc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x146ddc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x146ddc8` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x146ddc8` | **INDIRECT** | `(ram, 0x427868, 4)` | `(unique, 0x100000f9, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x146ddc8` | **INDIRECT** | `(ram, 0x42786c, 1)` | `(unique, 0x18700, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x146ddcb` | **MULTIEQUAL** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (ram, 0x427860, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x146ddcb` | **MULTIEQUAL** | `(ram, 0x427868, 4)` | `(unique, 0x100000f9, 4), (ram, 0x427868, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x146ddcb` | **MULTIEQUAL** | `(ram, 0x42786c, 1)` | `(unique, 0x18700, 1), (ram, 0x42786c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x146ddcf` | **COPY** | `(ram, 0x427864, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x146ddd7` | **CALL** | `` | `(ram, 0x146dc7d, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| 58 | `0x146ddd7` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x146ddd7` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x146ddd7` | **INDIRECT** | `(ram, 0x427868, 4)` | `(ram, 0x427868, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x146ddd7` | **INDIRECT** | `(ram, 0x42786c, 1)` | `(ram, 0x42786c, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x146dddf` | **BRANCH** | `` | `(ram, 0x146ddf8, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x146dde4` | **COPY** | `(ram, 0x427864, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x146ddf0` | **CALL** | `` | `(ram, 0x146db8c, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| 65 | `0x146ddf0` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x146ddf0` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x146ddf0` | **INDIRECT** | `(ram, 0x427868, 4)` | `(unique, 0x100000f9, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x146ddf0` | **INDIRECT** | `(ram, 0x42786c, 1)` | `(unique, 0x18700, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x146ddf8` | **MULTIEQUAL** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (ram, 0x427860, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x146ddf8` | **MULTIEQUAL** | `(ram, 0x427868, 4)` | `(ram, 0x427868, 4), (ram, 0x427868, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x146ddf8` | **MULTIEQUAL** | `(ram, 0x42786c, 1)` | `(ram, 0x42786c, 1), (ram, 0x42786c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x146ddfa` | **COPY** | `(ram, 0x427864, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x146de03` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 74 | `0x146de03` | **COPY** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4)` | Direct copy/assignment of a value |
| 75 | `0x146de03` | **COPY** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1)` | Direct copy/assignment of a value |
| 76 | `0x146de03` | **COPY** | `(ram, 0x427868, 4)` | `(ram, 0x427868, 4)` | Direct copy/assignment of a value |
| 77 | `0x146de03` | **COPY** | `(ram, 0x42786c, 1)` | `(ram, 0x42786c, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |