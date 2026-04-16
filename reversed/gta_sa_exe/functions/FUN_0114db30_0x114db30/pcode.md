_Part 1 of 6_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0114db30`

> **Function:** `FUN_0114db30` | **Entry:** `0x114db30` | **Total ops:** 3443

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_011356d0` | `0x11356d0` | — | [method.md](../FUN_011356d0_0x11356d0/method.md) | No |
| `FUN_01169bb0` | `0x1169bb0` | — | [method.md](../FUN_01169bb0_0x1169bb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte * | byte | — |
| uint * | uint | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x114db3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x114db3e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2 | `0x114db41` | **CBRANCH** | `` | `(ram, 0x114db4d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x114db43` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x114db48` | **BRANCH** | `` | `(ram, 0x1153b84, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x114db4d` | **CALL** | `` | `(ram, 0x11356d0, 8)` | Direct function call |
| 6 | `0x114db4d` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x114db4d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x114db4d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x114db4d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x114db4d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x114db4d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x114db4d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x114db4d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x114db4d` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x114db4d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x114db4d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x114db4d` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x114db4d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x114db4d` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffffc7, 1)` | `(stack, 0xffffffffffffffc7, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x114db4d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x114db4d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x114db4d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x114db4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x114db52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x114db56` | **CBRANCH** | `` | `(ram, 0x11507e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 69 | `0x114db56` | **COPY** | `(unique, 0x100009ae, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x114db62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 71 | `0x114db64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000d26, 4), (unique, 0x17...` | Store value to memory address |
| 72 | `0x114db64` | **CAST** | `(unique, 0x10000d26, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x114db6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x114db6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x114db6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x114db6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000d2a, 4), (unique, 0x17...` | Store value to memory address |
| 77 | `0x114db6f` | **CAST** | `(unique, 0x10000d2a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x114dbab` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x114dbb2` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x114dbbc` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x114dbbf` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x114dbc6` | **BRANCH** | `` | `(ram, 0x114dbda, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x114dbcb` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 84 | `0x114dbd4` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x114dbda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x114dbda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x114dbda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x114dbda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x114dbda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x114dbda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x114dbda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x114dbda` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x114dbde` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 94 | `0x114dbde` | **CBRANCH** | `` | `(ram, 0x114dc77, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x114dbe4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x114dbed` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 97 | `0x114dbf3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd4, 4)` | Load value from memory address |
| 98 | `0x114dbf3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 99 | `0x114dbf6` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000d2e, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 100 | `0x114dbf6` | **CAST** | `(unique, 0x10000d2e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x114dbfc` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 102 | `0x114dbfc` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000085a, 4), (unique, 0x10000882, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 103 | `0x114dbfc` | **PTRSUB** | `(unique, 0x1000085a, 4)` | `(const, 0x0, 4), (const, 0x149eef8, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x114dbfc` | **INT_ADD** | `(unique, 0x10000882, 4)` | `(unique, 0x7b00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 105 | `0x114dc09` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 106 | `0x114dc0c` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 107 | `0x114dc12` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd4, 4)` | Load value from memory address |
| 108 | `0x114dc12` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 109 | `0x114dc15` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 110 | `0x114dc18` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 111 | `0x114dc18` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000085e, 4), (unique, 0x10000886, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 112 | `0x114dc18` | **PTRSUB** | `(unique, 0x1000085e, 4)` | `(const, 0x0, 4), (const, 0x149eef8, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x114dc18` | **INT_ADD** | `(unique, 0x10000886, 4)` | `(unique, 0x7b00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 114 | `0x114dc22` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x114dc29` | **BRANCH** | `` | `(ram, 0x114dc34, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x114dc2e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 117 | `0x114dc34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 118 | `0x114dc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x114dc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x114dc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x7d00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x114dc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x7d00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x114dc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x114dc34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x114dc38` | **CBRANCH** | `` | `(ram, 0x114dc72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x114dc3d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| | | | | | |
| 126 | `0x114dc43` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| | | | | | |
| 127 | `0x114dc46` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise OR |
| | | | | | |
| 128 | `0x114dc4b` | **LOAD** | `(unique, 0x10000942, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4)` | Load value from memory address |
| 129 | `0x114dc4b` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000942, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 130 | `0x114dc4e` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 131 | `0x114dc53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000d32, 4), (register, 0x...` | Store value to memory address |
| 132 | `0x114dc53` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6076, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x114dc53` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6076, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x114dc53` | **CAST** | `(unique, 0x10000d32, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x114dc58` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x114dc61` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x114dc6a` | **INT_ADD** | `(unique, 0x10000d3a, 4)` | `(unique, 0x10000d36, 4), (const, 0x1, 4)` | Integer addition |
| 138 | `0x114dc6a` | **CAST** | `(unique, 0x10000d36, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 139 | `0x114dc6a` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000d3a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x114dc7a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 141 | `0x114dc7a` | **COPY** | `(unique, 0x10000a22, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x114dc80` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 143 | `0x114dc80` | **COPY** | `(unique, 0x10000a4a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x114dc83` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 145 | `0x114dc8c` | **SUBPIECE** | `(stack, 0xfffffffffffffff7, 1)` | `(unique, 0x10000946, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 146 | `0x114dc8c` | **INT_RIGHT** | `(unique, 0x10000946, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 147 | `0x114dc8c` | **COPY** | `(unique, 0x10000a48, 1)` | `(stack, 0xfffffffffffffff7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x114dc98` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 149 | `0x114dc9a` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff4, 1)` | Direct copy/assignment of a value |
| 150 | `0x114dc9a` | **INDIRECT** | `(unique, 0x10000ab6, 4)` | `(unique, 0x10000ab2, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x114dc9a` | **COPY** | `(unique, 0x10000a26, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 152 | `0x114dc9a` | **COPY** | `(unique, 0x10000ab2, 4)` | `(unique, 0x10000a22, 4)` | Direct copy/assignment of a value |
| 153 | `0x114dc9a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000ab6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x114dca3` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(unique, 0x10000a48, 1)` | Direct copy/assignment of a value |
| 155 | `0x114dca3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000aba, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x114dca3` | **COPY** | `(unique, 0x10000a2a, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 157 | `0x114dca3` | **COPY** | `(unique, 0x10000aba, 4)` | `(unique, 0x10000a26, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x114dca8` | **COPY** | `(unique, 0x17000, 1)` | `(stack, 0xfffffffffffffff6, 1)` | Direct copy/assignment of a value |
| 159 | `0x114dca8` | **SUBPIECE** | `(stack, 0xfffffffffffffff6, 1)` | `(unique, 0x10000a26, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 160 | `0x114dca8` | **COPY** | `(unique, 0x10000a46, 1)` | `(stack, 0xfffffffffffffff6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x114dcb4` | **SUBPIECE** | `(stack, 0xfffffffffffffff5, 1)` | `(unique, 0x10000a26, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 162 | `0x114dcb7` | **COPY** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff5, 1)` | Direct copy/assignment of a value |
| 163 | `0x114dcb7` | **INDIRECT** | `(unique, 0x10000ac2, 4)` | `(unique, 0x10000abe, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x114dcb7` | **COPY** | `(unique, 0x10000a2e, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 165 | `0x114dcb7` | **COPY** | `(unique, 0x10000abe, 4)` | `(unique, 0x10000a2a, 4)` | Direct copy/assignment of a value |
| 166 | `0x114dcb7` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000ac2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x114dcc0` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(unique, 0x10000a46, 1)` | Direct copy/assignment of a value |
| 168 | `0x114dcc0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000a2e, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x114dcc0` | **COPY** | `(unique, 0x10000a32, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x114dcc3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x114dccc` | **SUBPIECE** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x1000094a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 172 | `0x114dccc` | **INT_RIGHT** | `(unique, 0x1000094a, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 173 | `0x114dccc` | **COPY** | `(unique, 0x10000a70, 1)` | `(stack, 0xfffffffffffffffb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x114dcd8` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 175 | `0x114dcda` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffff8, 1)` | Direct copy/assignment of a value |
| 176 | `0x114dcda` | **INDIRECT** | `(unique, 0x10000ade, 4)` | `(unique, 0x10000ada, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x114dcda` | **COPY** | `(unique, 0x10000a4e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 178 | `0x114dcda` | **COPY** | `(unique, 0x10000ada, 4)` | `(unique, 0x10000a4a, 4)` | Direct copy/assignment of a value |
| 179 | `0x114dcda` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000ade, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x114dce3` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x10000a70, 1)` | Direct copy/assignment of a value |
| 181 | `0x114dce3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000ae2, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x114dce3` | **COPY** | `(unique, 0x10000a52, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 183 | `0x114dce3` | **COPY** | `(unique, 0x10000ae2, 4)` | `(unique, 0x10000a4e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x114dce8` | **COPY** | `(unique, 0x17000, 1)` | `(stack, 0xfffffffffffffffa, 1)` | Direct copy/assignment of a value |
| 185 | `0x114dce8` | **SUBPIECE** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x10000a4e, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 186 | `0x114dce8` | **COPY** | `(unique, 0x10000a6e, 1)` | `(stack, 0xfffffffffffffffa, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x114dcf4` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x10000a4e, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 188 | `0x114dcf7` | **COPY** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffff9, 1)` | Direct copy/assignment of a value |
| 189 | `0x114dcf7` | **INDIRECT** | `(unique, 0x10000aea, 4)` | `(unique, 0x10000ae6, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x114dcf7` | **COPY** | `(unique, 0x10000a56, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 191 | `0x114dcf7` | **COPY** | `(unique, 0x10000ae6, 4)` | `(unique, 0x10000a52, 4)` | Direct copy/assignment of a value |
| 192 | `0x114dcf7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000aea, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x114dd00` | **COPY** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x10000a6e, 1)` | Direct copy/assignment of a value |
| 194 | `0x114dd00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000a56, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x114dd00` | **COPY** | `(unique, 0x10000a5a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x114de1b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000a5a, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 197 | `0x114de20` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000a5a, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 198 | `0x114de23` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x114de25` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 200 | `0x114de25` | **INT_2COMP** | `(unique, 0x1000003b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 201 | `0x114de27` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000003b, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 202 | `0x114de2d` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 203 | `0x114de3c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 204 | `0x114de3f` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x24, 4)` | Bitwise exclusive OR |
| | | | | | |
| 205 | `0x114de48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 206 | `0x114de48` | **PTRSUB** | `(unique, 0x10000496, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 207 | `0x114de48` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000496, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x114de55` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 209 | `0x114de58` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x15, 4)` | Bitwise exclusive OR |
| | | | | | |
| 210 | `0x114de5b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 211 | `0x114de61` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 212 | `0x114de61` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000516, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 213 | `0x114de61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d3e, 4)` | Load value from memory address |
| 214 | `0x114de61` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x10000d42, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 215 | `0x114de61` | **PTRSUB** | `(unique, 0x10000516, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 216 | `0x114de61` | **CAST** | `(unique, 0x10000d3e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 217 | `0x114de61` | **CAST** | `(unique, 0x10000d42, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x114de6e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 219 | `0x114de71` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3e, 4)` | Bitwise exclusive OR |
| | | | | | |
| 220 | `0x114de74` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 221 | `0x114de7a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 222 | `0x114de7a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000596, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 223 | `0x114de7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d46, 4)` | Load value from memory address |
| 224 | `0x114de7a` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 225 | `0x114de7a` | **PTRSUB** | `(unique, 0x10000596, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 226 | `0x114de7a` | **CAST** | `(unique, 0x10000d46, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x114de87` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 228 | `0x114de8a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x34, 4)` | Bitwise exclusive OR |
| | | | | | |
| 229 | `0x114de8d` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 230 | `0x114de93` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 231 | `0x114de93` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000616, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 232 | `0x114de93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d4a, 4)` | Load value from memory address |
| 233 | `0x114de93` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 234 | `0x114de93` | **PTRSUB** | `(unique, 0x10000616, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 235 | `0x114de93` | **CAST** | `(unique, 0x10000d4a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x114dea0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 237 | `0x114dea3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Bitwise exclusive OR |
| | | | | | |
| 238 | `0x114dea6` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 239 | `0x114deac` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 240 | `0x114deac` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000696, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 241 | `0x114deac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d4e, 4)` | Load value from memory address |
| 242 | `0x114deac` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 243 | `0x114deac` | **PTRSUB** | `(unique, 0x10000696, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 244 | `0x114deac` | **CAST** | `(unique, 0x10000d4e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x114deb9` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 246 | `0x114debc` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 247 | `0x114debf` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 248 | `0x114dec5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 249 | `0x114dec5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000716, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 250 | `0x114dec5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d52, 4)` | Load value from memory address |
| 251 | `0x114dec5` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 252 | `0x114dec5` | **PTRSUB** | `(unique, 0x10000716, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 253 | `0x114dec5` | **CAST** | `(unique, 0x10000d52, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x114ded2` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 255 | `0x114ded5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x39, 4)` | Bitwise exclusive OR |
| | | | | | |
| 256 | `0x114ded8` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 257 | `0x114dede` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 258 | `0x114dede` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000796, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 259 | `0x114dede` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d56, 4)` | Load value from memory address |
| 260 | `0x114dede` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 261 | `0x114dede` | **PTRSUB** | `(unique, 0x10000796, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 262 | `0x114dede` | **CAST** | `(unique, 0x10000d56, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x114deeb` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x10000a5a, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 264 | `0x114def0` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000a5a, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 265 | `0x114def6` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 266 | `0x114def8` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 267 | `0x114defc` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 268 | `0x114df04` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Bitwise exclusive OR |
| | | | | | |
| 269 | `0x114df07` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 270 | `0x114df0d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 271 | `0x114df0d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000816, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 272 | `0x114df0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d5a, 4)` | Load value from memory address |
| 273 | `0x114df0d` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 274 | `0x114df0d` | **PTRSUB** | `(unique, 0x10000816, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 275 | `0x114df0d` | **CAST** | `(unique, 0x10000d5a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x114df1a` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x10000a32, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 277 | `0x114df30` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 278 | `0x114df35` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 279 | `0x114df38` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 280 | `0x114df3a` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 281 | `0x114df3a` | **INT_2COMP** | `(unique, 0x1000004b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 282 | `0x114df3c` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000004b, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 283 | `0x114df42` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 284 | `0x114df51` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 285 | `0x114df54` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 286 | `0x114df5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 287 | `0x114df5d` | **PTRSUB** | `(unique, 0x1000045a, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 288 | `0x114df5d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000045a, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x114df6a` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 290 | `0x114df6d` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2e, 4)` | Bitwise exclusive OR |
| | | | | | |
| 291 | `0x114df70` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 292 | `0x114df76` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 293 | `0x114df76` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004da, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 294 | `0x114df76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d5e, 4)` | Load value from memory address |
| 295 | `0x114df76` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000d62, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 296 | `0x114df76` | **PTRSUB** | `(unique, 0x100004da, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 297 | `0x114df76` | **CAST** | `(unique, 0x10000d5e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 298 | `0x114df76` | **CAST** | `(unique, 0x10000d62, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x114df83` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 300 | `0x114df86` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Bitwise exclusive OR |
| | | | | | |
| 301 | `0x114df89` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 302 | `0x114df8f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 303 | `0x114df8f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000055a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 304 | `0x114df8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d66, 4)` | Load value from memory address |
| 305 | `0x114df8f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 306 | `0x114df8f` | **PTRSUB** | `(unique, 0x1000055a, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 307 | `0x114df8f` | **CAST** | `(unique, 0x10000d66, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x114df9c` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 309 | `0x114df9f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Bitwise exclusive OR |
| | | | | | |
| 310 | `0x114dfa2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 311 | `0x114dfa8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 312 | `0x114dfa8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005da, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 313 | `0x114dfa8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d6a, 4)` | Load value from memory address |
| 314 | `0x114dfa8` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 315 | `0x114dfa8` | **PTRSUB** | `(unique, 0x100005da, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 316 | `0x114dfa8` | **CAST** | `(unique, 0x10000d6a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x114dfb5` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 318 | `0x114dfb8` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x36, 4)` | Bitwise exclusive OR |
| | | | | | |
| 319 | `0x114dfbb` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 320 | `0x114dfc1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 321 | `0x114dfc1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000065a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 322 | `0x114dfc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d6e, 4)` | Load value from memory address |
| 323 | `0x114dfc1` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 324 | `0x114dfc1` | **PTRSUB** | `(unique, 0x1000065a, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 325 | `0x114dfc1` | **CAST** | `(unique, 0x10000d6e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x114dfce` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 327 | `0x114dfd1` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x19, 4)` | Bitwise exclusive OR |
| | | | | | |
| 328 | `0x114dfd4` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 329 | `0x114dfda` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 330 | `0x114dfda` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006da, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 331 | `0x114dfda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d72, 4)` | Load value from memory address |
| 332 | `0x114dfda` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 333 | `0x114dfda` | **PTRSUB** | `(unique, 0x100006da, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 334 | `0x114dfda` | **CAST** | `(unique, 0x10000d72, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x114dfe7` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 336 | `0x114dfea` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Bitwise exclusive OR |
| | | | | | |
| 337 | `0x114dfed` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 338 | `0x114dff3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 339 | `0x114dff3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000075a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 340 | `0x114dff3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d76, 4)` | Load value from memory address |
| 341 | `0x114dff3` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 342 | `0x114dff3` | **PTRSUB** | `(unique, 0x1000075a, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 343 | `0x114dff3` | **CAST** | `(unique, 0x10000d76, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x114e000` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 345 | `0x114e005` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 346 | `0x114e00a` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 347 | `0x114e00c` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 348 | `0x114e010` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 349 | `0x114e018` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x3b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 350 | `0x114e01b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 351 | `0x114e021` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 352 | `0x114e021` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007da, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 353 | `0x114e021` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d7a, 4)` | Load value from memory address |
| 354 | `0x114e021` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 355 | `0x114e021` | **PTRSUB** | `(unique, 0x100007da, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 356 | `0x114e021` | **CAST** | `(unique, 0x10000d7a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x114e02e` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x10000a5a, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 358 | `0x114e257` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 359 | `0x114e25c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 360 | `0x114e25f` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 361 | `0x114e261` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 362 | `0x114e261` | **INT_2COMP** | `(unique, 0x1000007b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 363 | `0x114e263` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000007b, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 364 | `0x114e268` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 365 | `0x114e277` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 366 | `0x114e27a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 367 | `0x114e283` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 368 | `0x114e283` | **PTRSUB** | `(unique, 0x10000492, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 369 | `0x114e283` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000492, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x114e290` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 371 | `0x114e293` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 372 | `0x114e296` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 373 | `0x114e29c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 374 | `0x114e29c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000512, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 375 | `0x114e29c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d7e, 4)` | Load value from memory address |
| 376 | `0x114e29c` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x10000d82, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 377 | `0x114e29c` | **PTRSUB** | `(unique, 0x10000512, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 378 | `0x114e29c` | **CAST** | `(unique, 0x10000d7e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 379 | `0x114e29c` | **CAST** | `(unique, 0x10000d82, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x114e2a9` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 381 | `0x114e2ac` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x34, 4)` | Bitwise exclusive OR |
| | | | | | |
| 382 | `0x114e2af` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 383 | `0x114e2b5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 384 | `0x114e2b5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000592, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 385 | `0x114e2b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d86, 4)` | Load value from memory address |
| 386 | `0x114e2b5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 387 | `0x114e2b5` | **PTRSUB** | `(unique, 0x10000592, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 388 | `0x114e2b5` | **CAST** | `(unique, 0x10000d86, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x114e2c2` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 390 | `0x114e2c5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Bitwise exclusive OR |
| | | | | | |
| 391 | `0x114e2c8` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 392 | `0x114e2ce` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 393 | `0x114e2ce` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000612, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 394 | `0x114e2ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d8a, 4)` | Load value from memory address |
| 395 | `0x114e2ce` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 396 | `0x114e2ce` | **PTRSUB** | `(unique, 0x10000612, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 397 | `0x114e2ce` | **CAST** | `(unique, 0x10000d8a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x114e2db` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 399 | `0x114e2de` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x21, 4)` | Bitwise exclusive OR |
| | | | | | |
| 400 | `0x114e2e1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 401 | `0x114e2e7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 402 | `0x114e2e7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000692, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 403 | `0x114e2e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d8e, 4)` | Load value from memory address |
| 404 | `0x114e2e7` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 405 | `0x114e2e7` | **PTRSUB** | `(unique, 0x10000692, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 406 | `0x114e2e7` | **CAST** | `(unique, 0x10000d8e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x114e2f4` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 408 | `0x114e2f7` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 409 | `0x114e2fa` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 410 | `0x114e300` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 411 | `0x114e300` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000712, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 412 | `0x114e300` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d92, 4)` | Load value from memory address |
| 413 | `0x114e300` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 414 | `0x114e300` | **PTRSUB** | `(unique, 0x10000712, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 415 | `0x114e300` | **CAST** | `(unique, 0x10000d92, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x114e30d` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 417 | `0x114e310` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Bitwise exclusive OR |
| | | | | | |
| 418 | `0x114e313` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 419 | `0x114e319` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 420 | `0x114e319` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000792, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 421 | `0x114e319` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d96, 4)` | Load value from memory address |
| 422 | `0x114e319` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 423 | `0x114e319` | **PTRSUB** | `(unique, 0x10000792, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 424 | `0x114e319` | **CAST** | `(unique, 0x10000d96, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x114e326` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 426 | `0x114e32b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 427 | `0x114e331` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 428 | `0x114e333` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 429 | `0x114e337` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 430 | `0x114e33f` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 431 | `0x114e342` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 432 | `0x114e348` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 433 | `0x114e348` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000812, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 434 | `0x114e348` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d9a, 4)` | Load value from memory address |
| 435 | `0x114e348` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 436 | `0x114e348` | **PTRSUB** | `(unique, 0x10000812, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 437 | `0x114e348` | **CAST** | `(unique, 0x10000d9a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x114e355` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 439 | `0x114e36b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 440 | `0x114e370` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 441 | `0x114e373` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 442 | `0x114e375` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 443 | `0x114e375` | **INT_2COMP** | `(unique, 0x1000008b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 444 | `0x114e377` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000008b, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 445 | `0x114e37d` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 446 | `0x114e38c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 447 | `0x114e38f` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 448 | `0x114e398` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 449 | `0x114e398` | **PTRSUB** | `(unique, 0x1000045e, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 450 | `0x114e398` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000045e, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 451 | `0x114e3a5` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 452 | `0x114e3a8` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Bitwise exclusive OR |
| | | | | | |
| 453 | `0x114e3ab` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 454 | `0x114e3b1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 455 | `0x114e3b1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004de, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 456 | `0x114e3b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d9e, 4)` | Load value from memory address |
| 457 | `0x114e3b1` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x10000da2, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 458 | `0x114e3b1` | **PTRSUB** | `(unique, 0x100004de, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 459 | `0x114e3b1` | **CAST** | `(unique, 0x10000d9e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 460 | `0x114e3b1` | **CAST** | `(unique, 0x10000da2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x114e3be` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 462 | `0x114e3c1` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Bitwise exclusive OR |
| | | | | | |
| 463 | `0x114e3c4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 464 | `0x114e3ca` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 465 | `0x114e3ca` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000055e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 466 | `0x114e3ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000da6, 4)` | Load value from memory address |
| 467 | `0x114e3ca` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 468 | `0x114e3ca` | **PTRSUB** | `(unique, 0x1000055e, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 469 | `0x114e3ca` | **CAST** | `(unique, 0x10000da6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x114e3d7` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 471 | `0x114e3da` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 472 | `0x114e3dd` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 473 | `0x114e3e3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 474 | `0x114e3e3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005de, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 475 | `0x114e3e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000daa, 4)` | Load value from memory address |
| 476 | `0x114e3e3` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 477 | `0x114e3e3` | **PTRSUB** | `(unique, 0x100005de, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 478 | `0x114e3e3` | **CAST** | `(unique, 0x10000daa, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x114e3f0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 480 | `0x114e3f3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Bitwise exclusive OR |
| | | | | | |
| 481 | `0x114e3f6` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 482 | `0x114e3fc` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 483 | `0x114e3fc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000065e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 484 | `0x114e3fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000dae, 4)` | Load value from memory address |
| 485 | `0x114e3fc` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 486 | `0x114e3fc` | **PTRSUB** | `(unique, 0x1000065e, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 487 | `0x114e3fc` | **CAST** | `(unique, 0x10000dae, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x114e409` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 489 | `0x114e40c` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x23, 4)` | Bitwise exclusive OR |
| | | | | | |
| 490 | `0x114e40f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 491 | `0x114e415` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 492 | `0x114e415` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006de, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 493 | `0x114e415` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000db2, 4)` | Load value from memory address |
| 494 | `0x114e415` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 495 | `0x114e415` | **PTRSUB** | `(unique, 0x100006de, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 496 | `0x114e415` | **CAST** | `(unique, 0x10000db2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x114e422` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 498 | `0x114e425` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 499 | `0x114e428` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 500 | `0x114e42e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 501 | `0x114e42e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000075e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 502 | `0x114e42e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000db6, 4)` | Load value from memory address |
| 503 | `0x114e42e` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 504 | `0x114e42e` | **PTRSUB** | `(unique, 0x1000075e, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 505 | `0x114e42e` | **CAST** | `(unique, 0x10000db6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x114e43b` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 507 | `0x114e440` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 508 | `0x114e446` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 509 | `0x114e448` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 510 | `0x114e44c` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 511 | `0x114e454` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Bitwise exclusive OR |
| | | | | | |
| 512 | `0x114e457` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 513 | `0x114e45d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 514 | `0x114e45d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007de, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 515 | `0x114e45d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000dba, 4)` | Load value from memory address |
| 516 | `0x114e45d` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 517 | `0x114e45d` | **PTRSUB** | `(unique, 0x100007de, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 518 | `0x114e45d` | **CAST** | `(unique, 0x10000dba, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 519 | `0x114e46a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 520 | `0x114e694` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 521 | `0x114e699` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 522 | `0x114e69c` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 523 | `0x114e69e` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 524 | `0x114e69e` | **INT_2COMP** | `(unique, 0x100000bb, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 525 | `0x114e6a0` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100000bb, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 526 | `0x114e6a6` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 527 | `0x114e6b5` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 528 | `0x114e6b8` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x19, 4)` | Bitwise exclusive OR |
| | | | | | |
| 529 | `0x114e6c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 530 | `0x114e6c1` | **PTRSUB** | `(unique, 0x1000048e, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 531 | `0x114e6c1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000048e, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 532 | `0x114e6ce` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 533 | `0x114e6d1` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 534 | `0x114e6d4` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 535 | `0x114e6da` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 536 | `0x114e6da` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000050e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 537 | `0x114e6da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000dbe, 4)` | Load value from memory address |
| 538 | `0x114e6da` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000dc2, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 539 | `0x114e6da` | **PTRSUB** | `(unique, 0x1000050e, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 540 | `0x114e6da` | **CAST** | `(unique, 0x10000dbe, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 541 | `0x114e6da` | **CAST** | `(unique, 0x10000dc2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x114e6e7` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 543 | `0x114e6ea` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 544 | `0x114e6ed` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 545 | `0x114e6f3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 546 | `0x114e6f3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000058e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 547 | `0x114e6f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000dc6, 4)` | Load value from memory address |
| 548 | `0x114e6f3` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 549 | `0x114e6f3` | **PTRSUB** | `(unique, 0x1000058e, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 550 | `0x114e6f3` | **CAST** | `(unique, 0x10000dc6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x114e700` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 552 | `0x114e703` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 553 | `0x114e706` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 554 | `0x114e70c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 555 | `0x114e70c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000060e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 556 | `0x114e70c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000dca, 4)` | Load value from memory address |
| 557 | `0x114e70c` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 558 | `0x114e70c` | **PTRSUB** | `(unique, 0x1000060e, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 559 | `0x114e70c` | **CAST** | `(unique, 0x10000dca, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x114e719` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 561 | `0x114e71c` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 562 | `0x114e71f` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 563 | `0x114e725` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 564 | `0x114e725` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000068e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 565 | `0x114e725` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000dce, 4)` | Load value from memory address |
| 566 | `0x114e725` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 567 | `0x114e725` | **PTRSUB** | `(unique, 0x1000068e, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 568 | `0x114e725` | **CAST** | `(unique, 0x10000dce, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x114e732` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 570 | `0x114e735` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 571 | `0x114e738` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 572 | `0x114e73e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 573 | `0x114e73e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000070e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 574 | `0x114e73e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000dd2, 4)` | Load value from memory address |
| 575 | `0x114e73e` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 576 | `0x114e73e` | **PTRSUB** | `(unique, 0x1000070e, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 577 | `0x114e73e` | **CAST** | `(unique, 0x10000dd2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x114e74b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 579 | `0x114e74e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x26, 4)` | Bitwise exclusive OR |
| | | | | | |
| 580 | `0x114e751` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 581 | `0x114e757` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 582 | `0x114e757` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000078e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 583 | `0x114e757` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000dd6, 4)` | Load value from memory address |
| 584 | `0x114e757` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 585 | `0x114e757` | **PTRSUB** | `(unique, 0x1000078e, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 586 | `0x114e757` | **CAST** | `(unique, 0x10000dd6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x114e764` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 588 | `0x114e769` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 589 | `0x114e76e` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 590 | `0x114e770` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 591 | `0x114e774` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 592 | `0x114e77c` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x3d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 593 | `0x114e77f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 594 | `0x114e785` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 595 | `0x114e785` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000080e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 596 | `0x114e785` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000dda, 4)` | Load value from memory address |
| 597 | `0x114e785` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 598 | `0x114e785` | **PTRSUB** | `(unique, 0x1000080e, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 599 | `0x114e785` | **CAST** | `(unique, 0x10000dda, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 600 | `0x114e792` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 601 | `0x114e7a8` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 602 | `0x114e7ad` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 603 | `0x114e7b0` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 604 | `0x114e7b2` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 605 | `0x114e7b2` | **INT_2COMP** | `(unique, 0x100000cb, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 606 | `0x114e7b4` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000cb, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 607 | `0x114e7b9` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 608 | `0x114e7c8` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 609 | `0x114e7cb` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 610 | `0x114e7d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 611 | `0x114e7d4` | **PTRSUB** | `(unique, 0x10000462, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 612 | `0x114e7d4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000462, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 613 | `0x114e7e1` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 614 | `0x114e7e4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x29, 4)` | Bitwise exclusive OR |
| | | | | | |
| 615 | `0x114e7e7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 616 | `0x114e7ed` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 617 | `0x114e7ed` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004e2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 618 | `0x114e7ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000dde, 4)` | Load value from memory address |
| 619 | `0x114e7ed` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x10000de2, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 620 | `0x114e7ed` | **PTRSUB** | `(unique, 0x100004e2, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 621 | `0x114e7ed` | **CAST** | `(unique, 0x10000dde, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 622 | `0x114e7ed` | **CAST** | `(unique, 0x10000de2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x114e7fa` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 624 | `0x114e7fd` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x32, 4)` | Bitwise exclusive OR |
| | | | | | |
| 625 | `0x114e800` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 626 | `0x114e806` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 627 | `0x114e806` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000562, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 628 | `0x114e806` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000de6, 4)` | Load value from memory address |
| 629 | `0x114e806` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 630 | `0x114e806` | **PTRSUB** | `(unique, 0x10000562, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 631 | `0x114e806` | **CAST** | `(unique, 0x10000de6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x114e813` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 633 | `0x114e816` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Bitwise exclusive OR |
| | | | | | |
| 634 | `0x114e819` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 635 | `0x114e81f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 636 | `0x114e81f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005e2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 637 | `0x114e81f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000dea, 4)` | Load value from memory address |
| 638 | `0x114e81f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 639 | `0x114e81f` | **PTRSUB** | `(unique, 0x100005e2, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 640 | `0x114e81f` | **CAST** | `(unique, 0x10000dea, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 641 | `0x114e82c` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 642 | `0x114e82f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Bitwise exclusive OR |
| | | | | | |
| 643 | `0x114e832` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 644 | `0x114e838` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 645 | `0x114e838` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000662, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 646 | `0x114e838` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000dee, 4)` | Load value from memory address |
| 647 | `0x114e838` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 648 | `0x114e838` | **PTRSUB** | `(unique, 0x10000662, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 649 | `0x114e838` | **CAST** | `(unique, 0x10000dee, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x114e845` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 651 | `0x114e848` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x33, 4)` | Bitwise exclusive OR |
| | | | | | |
| 652 | `0x114e84b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 653 | `0x114e851` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 654 | `0x114e851` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006e2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 655 | `0x114e851` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000df2, 4)` | Load value from memory address |
| 656 | `0x114e851` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 657 | `0x114e851` | **PTRSUB** | `(unique, 0x100006e2, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 658 | `0x114e851` | **CAST** | `(unique, 0x10000df2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x114e85e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 660 | `0x114e861` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3a, 4)` | Bitwise exclusive OR |

---

[Next part →](pcode_2.md)