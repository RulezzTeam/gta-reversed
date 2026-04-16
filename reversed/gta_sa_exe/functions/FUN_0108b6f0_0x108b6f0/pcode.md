# P-code Listing: `FUN_0108b6f0`

> **Function:** `FUN_0108b6f0` | **Entry:** `0x108b6f0` | **Total ops:** 445

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0108bf80` | `0x108bf80` | — | [method.md](../FUN_0108bf80_0x108bf80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x108b6f9` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 1 | `0x108b6fc` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 2 | `0x108b6fd` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x108b700` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 4 | `0x108b702` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000024e, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 5 | `0x108b702` | **CAST** | `(unique, 0x1000024e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x108b70b` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x108b711` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x108b718` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0xc, 4), (const, 0x41, 4)` | Signed integer less-than (<) |
| 9 | `0x108b718` | **CBRANCH** | `` | `(ram, 0x108b71f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x108b723` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0xc, 4), (const, 0x21, 4)` | Signed integer less-than (<) |
| 11 | `0x108b723` | **CBRANCH** | `` | `(ram, 0x108b74f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x108b723` | **SUBPIECE** | `(unique, 0x10000022, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 13 | `0x108b725` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x108b72c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x40, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x108b730` | **CBRANCH** | `` | `(ram, 0x108b73a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x108b735` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x108b738` | **BRANCH** | `` | `(ram, 0x108b74d, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x108b73d` | **INT_SUB** | `(register, 0x4, 1)` | `(unique, 0x10000022, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 19 | `0x108b745` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 20 | `0x108b745` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 21 | `0x108b747` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 22 | `0x108b74f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x108b753` | **CBRANCH** | `` | `(ram, 0x108b75e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x108b755` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x108b75c` | **BRANCH** | `` | `(ram, 0x108b76e, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x108b766` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(unique, 0x10000022, 1), (const, 0x1f, 1)` | Bitwise AND |
| 27 | `0x108b766` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 28 | `0x108b768` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 29 | `0x108b76e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x108b76e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x108b775` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x108b775` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x108b7c0` | **LOAD** | `(unique, 0x100001ac, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x108b7cf` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x108b81a` | **LOAD** | `(unique, 0x100001ba, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x108b829` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x108b82f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x108b833` | **CBRANCH** | `` | `(ram, 0x108bb24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x108b833` | **COPY** | `(unique, 0x1000021a, 4)` | `(unique, 0x100001ac, 4)` | Direct copy/assignment of a value |
| 40 | `0x108b833` | **COPY** | `(unique, 0x10000236, 4)` | `(unique, 0x100001ba, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x108b839` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4), (register, 0x0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x108b839` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x4, 4), (register, 0x4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x108b839` | **MULTIEQUAL** | `(unique, 0x1000022e, 4)` | `(unique, 0x1000021a, 4), (unique, 0x1000021e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x108b839` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x108b839` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x108b839` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe4, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x108b839` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x4, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x108b839` | **MULTIEQUAL** | `(unique, 0x1000024a, 4)` | `(unique, 0x10000236, 4), (unique, 0x1000023a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x108b839` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x108b839` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x108b839` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x108b839` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000022e, 4)` | Direct copy/assignment of a value |
| 53 | `0x108b839` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000024a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x108b83c` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xffffffffffffffe...` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 55 | `0x108b83f` | **CBRANCH** | `` | `(ram, 0x108bb1f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x108b848` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xfffffffffffffff...` | Integer subtraction |
| | | | | | |
| 57 | `0x108b851` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x108b857` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x108b860` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x108b864` | **CALL** | `` | `(ram, 0x108bf80, 8), (unique, 0x6600, 4), (stack, 0x14, 4...` | Direct function call |
| 61 | `0x108b864` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x108b864` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x108b864` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x108b864` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x108b864` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x108b864` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x108b864` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x108b864` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x108b864` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x108b864` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x108b86f` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x108b875` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x108b87f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x108b89e` | **BRANCHIND** | `` | `(stack, 0xfffffffffffffff4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 75 | `0x108b8a8` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x108b8b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 77 | `0x108b8b1` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 78 | `0x108b8b4` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 79 | `0x108b8ba` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x108b8ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x108b8bd` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x108b8c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 83 | `0x108b8c6` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 84 | `0x108b8c9` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 85 | `0x108b8cc` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffcc, 4)` | Bitwise OR |
| | | | | | |
| 86 | `0x108b8d2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x108b8d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x108b8d5` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x108b8de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 90 | `0x108b8de` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 91 | `0x108b8e1` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 92 | `0x108b8e4` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffcc, 4)` | Bitwise OR |
| | | | | | |
| 93 | `0x108b8ea` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x108b8ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x108b8ed` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x108b8f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 97 | `0x108b8f6` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 98 | `0x108b8f9` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffcc, 4)` | Bitwise OR |
| | | | | | |
| 99 | `0x108b8ff` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x108b8ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x108b902` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x108b90b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 103 | `0x108b90b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 104 | `0x108b90e` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 105 | `0x108b914` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x108b914` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x108b914` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x108b917` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x108b920` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 110 | `0x108b920` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 111 | `0x108b923` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 112 | `0x108b926` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffe8, 4)` | Bitwise OR |
| | | | | | |
| 113 | `0x108b92c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x108b92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x108b92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x108b92f` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x108b938` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 118 | `0x108b938` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 119 | `0x108b93b` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 120 | `0x108b93e` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffe8, 4)` | Bitwise OR |
| | | | | | |
| 121 | `0x108b944` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x108b944` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x108b944` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x108b947` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x108b950` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 126 | `0x108b950` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 127 | `0x108b953` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffe8, 4)` | Bitwise OR |
| | | | | | |
| 128 | `0x108b959` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x108b959` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x108b959` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x108b95c` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x108b965` | **INT_XOR** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffd...` | Bitwise exclusive OR |
| | | | | | |
| 133 | `0x108b968` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffdc, 4)` | Bitwise AND |
| | | | | | |
| 134 | `0x108b971` | **INT_XOR** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffd...` | Bitwise exclusive OR |
| | | | | | |
| 135 | `0x108b974` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Bitwise AND |
| | | | | | |
| 136 | `0x108b97d` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x108b99f` | **BRANCHIND** | `` | `(stack, 0xfffffffffffffff4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 138 | `0x108b9a9` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x108b9be` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000007...` | Store value to memory address |
| 140 | `0x108b9be` | **SUBPIECE** | `(unique, 0x1000007c, 1)` | `(unique, 0x100001d2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 141 | `0x108b9be` | **INT_RIGHT** | `(unique, 0x100001d2, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 142 | `0x108b9c0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x108b9c3` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x108b9d8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000008...` | Store value to memory address |
| 145 | `0x108b9d8` | **SUBPIECE** | `(unique, 0x10000082, 1)` | `(unique, 0x100001d6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 146 | `0x108b9d8` | **INT_RIGHT** | `(unique, 0x100001d6, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 147 | `0x108b9da` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x108b9dd` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x108b9f2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000008...` | Store value to memory address |
| 150 | `0x108b9f2` | **SUBPIECE** | `(unique, 0x10000088, 1)` | `(unique, 0x100001da, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 151 | `0x108b9f2` | **INT_RIGHT** | `(unique, 0x100001da, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 152 | `0x108b9f4` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x108b9f7` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x108ba09` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000008...` | Store value to memory address |
| 155 | `0x108ba09` | **SUBPIECE** | `(unique, 0x1000008e, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 156 | `0x108ba0b` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x108ba0e` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x108ba23` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000009...` | Store value to memory address |
| 159 | `0x108ba23` | **SUBPIECE** | `(unique, 0x10000094, 1)` | `(unique, 0x100001de, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 160 | `0x108ba23` | **INT_RIGHT** | `(unique, 0x100001de, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 161 | `0x108ba25` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x108ba28` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x108ba3d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000009...` | Store value to memory address |
| 164 | `0x108ba3d` | **SUBPIECE** | `(unique, 0x1000009a, 1)` | `(unique, 0x100001e2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 165 | `0x108ba3d` | **INT_RIGHT** | `(unique, 0x100001e2, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 166 | `0x108ba3f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x108ba42` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x108ba57` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x100000a...` | Store value to memory address |
| 169 | `0x108ba57` | **SUBPIECE** | `(unique, 0x100000a0, 1)` | `(unique, 0x100001e6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 170 | `0x108ba57` | **INT_RIGHT** | `(unique, 0x100001e6, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 171 | `0x108ba59` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x108ba5c` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x108ba6e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x100000a...` | Store value to memory address |
| 174 | `0x108ba6e` | **SUBPIECE** | `(unique, 0x100000a6, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 175 | `0x108ba70` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x108ba73` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x108ba79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x108ba7d` | **CBRANCH** | `` | `(ram, 0x108ba90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x108ba82` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x108ba8b` | **BRANCH** | `` | `(ram, 0x108bb1a, 1)` | Unconditional jump to target address |
| 181 | `0x108ba8b` | **COPY** | `(unique, 0x1000021e, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| 182 | `0x108ba8b` | **COPY** | `(unique, 0x10000232, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 183 | `0x108ba8b` | **COPY** | `(unique, 0x1000023a, 4)` | `(unique, 0x10000232, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x108ba90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 185 | `0x108ba94` | **CBRANCH** | `` | `(ram, 0x108baa4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 186 | `0x108ba94` | **COPY** | `(unique, 0x1000022a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 187 | `0x108ba94` | **COPY** | `(unique, 0x10000246, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x108baa8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21, 4)` | Signed integer less-than (<) |
| 189 | `0x108baa8` | **CBRANCH** | `` | `(ram, 0x108bae6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x108baa8` | **SUBPIECE** | `(unique, 0x100000b8, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 191 | `0x108baad` | **INT_SUB** | `(register, 0x4, 1)` | `(unique, 0x100000b8, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 192 | `0x108bab3` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 193 | `0x108bab3` | **INT_RIGHT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 194 | `0x108baba` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x40, 1), (unique, 0x100000b8, 1)` | Integer subtraction |
| | | | | | |
| 195 | `0x108bac0` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 196 | `0x108bac0` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 197 | `0x108bac2` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 198 | `0x108baca` | **INT_SUB** | `(register, 0x4, 1)` | `(unique, 0x100000b8, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 199 | `0x108bad0` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 200 | `0x108bad0` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 201 | `0x108bad7` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x40, 1), (unique, 0x100000b8, 1)` | Integer subtraction |
| | | | | | |
| 202 | `0x108badd` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 203 | `0x108badd` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 204 | `0x108badf` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 205 | `0x108bae4` | **BRANCH** | `` | `(ram, 0x108bb1a, 1)` | Unconditional jump to target address |
| 206 | `0x108bae4` | **COPY** | `(unique, 0x10000222, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 207 | `0x108bae4` | **COPY** | `(unique, 0x1000023e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x108baec` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x100000b8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 209 | `0x108baec` | **INT_RIGHT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 210 | `0x108baf3` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x20, 1), (unique, 0x100000b8, 1)` | Integer subtraction |
| | | | | | |
| 211 | `0x108baf9` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 212 | `0x108baf9` | **INT_LEFT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 213 | `0x108bafb` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 214 | `0x108bb06` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x100000b8, 1), (const, 0x1f, 1)` | Bitwise AND |
| 215 | `0x108bb06` | **INT_RIGHT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 216 | `0x108bb0d` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x20, 1), (unique, 0x100000b8, 1)` | Integer subtraction |
| | | | | | |
| 217 | `0x108bb13` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 218 | `0x108bb13` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 219 | `0x108bb15` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 220 | `0x108bb17` | **COPY** | `(unique, 0x10000226, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 221 | `0x108bb17` | **COPY** | `(unique, 0x10000242, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x108bb24` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x108bb24` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x108bb24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001ac, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x108bb24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x108bb24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x108bb24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x108bb24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x108bb24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001ba, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x108bb24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x108bb24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x108bb24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x108bb27` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xffffffffffffffe...` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 234 | `0x108bb2a` | **CBRANCH** | `` | `(ram, 0x108be0a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x108bb33` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xfffffffffffffff...` | Integer subtraction |
| | | | | | |
| 236 | `0x108bb3c` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x108bb42` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x108bb4b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 239 | `0x108bb4f` | **CALL** | `` | `(ram, 0x108bf80, 8), (unique, 0x6600, 4), (stack, 0x14, 4...` | Direct function call |
| 240 | `0x108bb4f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x108bb4f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x108bb4f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x108bb4f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x4, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x108bb4f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x108bb4f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x108bb4f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x108bb4f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x108bb4f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x108bb4f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x108bb5a` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x108bb60` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x108bb6a` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x108bb89` | **BRANCHIND** | `` | `(stack, 0xfffffffffffffff4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 254 | `0x108bb93` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x108bb9c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 256 | `0x108bb9c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 257 | `0x108bb9f` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 258 | `0x108bba5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x108bba5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 260 | `0x108bba8` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x108bbb1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 262 | `0x108bbb1` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 263 | `0x108bbb4` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 264 | `0x108bbb7` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffcc, 4)` | Bitwise OR |
| | | | | | |
| 265 | `0x108bbbd` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x108bbbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 267 | `0x108bbc0` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x108bbc9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 269 | `0x108bbc9` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 270 | `0x108bbcc` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 271 | `0x108bbcf` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffcc, 4)` | Bitwise OR |
| | | | | | |
| 272 | `0x108bbd5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x108bbd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 274 | `0x108bbd8` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x108bbe1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 276 | `0x108bbe1` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 277 | `0x108bbe4` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffcc, 4)` | Bitwise OR |
| | | | | | |
| 278 | `0x108bbea` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x108bbea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x108bbed` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x108bbf6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 282 | `0x108bbf6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 283 | `0x108bbf9` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 284 | `0x108bbff` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x108bbff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x108bbff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x108bc02` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x108bc0b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 289 | `0x108bc0b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 290 | `0x108bc0e` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 291 | `0x108bc11` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffe8, 4)` | Bitwise OR |
| | | | | | |
| 292 | `0x108bc17` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x108bc17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x108bc17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 295 | `0x108bc1a` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x108bc23` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 297 | `0x108bc23` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 298 | `0x108bc26` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 299 | `0x108bc29` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffe8, 4)` | Bitwise OR |
| | | | | | |
| 300 | `0x108bc2f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x108bc2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x108bc2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 303 | `0x108bc32` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x108bc3b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 305 | `0x108bc3b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 306 | `0x108bc3e` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffe8, 4)` | Bitwise OR |
| | | | | | |
| 307 | `0x108bc44` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x108bc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x108bc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 310 | `0x108bc47` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x108bc4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 312 | `0x108bc51` | **CBRANCH** | `` | `(ram, 0x108bc64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x108bc56` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x108bc5c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x108bc5f` | **BRANCH** | `` | `(ram, 0x108bcee, 1)` | Unconditional jump to target address |
| | | | | | |
| 316 | `0x108bc64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40, 4)` | Integer equality comparison (==) |
| | | | | | |
| 317 | `0x108bc68` | **CBRANCH** | `` | `(ram, 0x108bc78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x108bc6d` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x108bc73` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x108bc76` | **BRANCH** | `` | `(ram, 0x108bcee, 1)` | Unconditional jump to target address |
| | | | | | |
| 321 | `0x108bc7c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21, 4)` | Signed integer less-than (<) |
| 322 | `0x108bc7c` | **CBRANCH** | `` | `(ram, 0x108bcba, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 323 | `0x108bc7c` | **SUBPIECE** | `(unique, 0x1000012c, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 324 | `0x108bc81` | **INT_SUB** | `(register, 0x4, 1)` | `(unique, 0x1000012c, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 325 | `0x108bc87` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 326 | `0x108bc87` | **INT_RIGHT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 327 | `0x108bc8e` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x40, 1), (unique, 0x1000012c, 1)` | Integer subtraction |
| | | | | | |
| 328 | `0x108bc94` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 329 | `0x108bc94` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 330 | `0x108bc96` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 331 | `0x108bc9e` | **INT_SUB** | `(register, 0x4, 1)` | `(unique, 0x1000012c, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 332 | `0x108bca4` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 333 | `0x108bca4` | **INT_RIGHT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 334 | `0x108bcab` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x40, 1), (unique, 0x1000012c, 1)` | Integer subtraction |
| | | | | | |
| 335 | `0x108bcb1` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 336 | `0x108bcb1` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 337 | `0x108bcb3` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 338 | `0x108bcb8` | **BRANCH** | `` | `(ram, 0x108bcee, 1)` | Unconditional jump to target address |
| | | | | | |
| 339 | `0x108bcc0` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x1000012c, 1), (const, 0x1f, 1)` | Bitwise AND |
| 340 | `0x108bcc0` | **INT_RIGHT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 341 | `0x108bcc7` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x20, 1), (unique, 0x1000012c, 1)` | Integer subtraction |
| | | | | | |
| 342 | `0x108bccd` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 343 | `0x108bccd` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 344 | `0x108bccf` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 345 | `0x108bcda` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x1000012c, 1), (const, 0x1f, 1)` | Bitwise AND |
| 346 | `0x108bcda` | **INT_RIGHT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 347 | `0x108bce1` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x20, 1), (unique, 0x1000012c, 1)` | Integer subtraction |
| | | | | | |
| 348 | `0x108bce7` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 349 | `0x108bce7` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 350 | `0x108bce9` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 351 | `0x108bcee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x108bcee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 353 | `0x108bcf1` | **INT_XOR** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffd...` | Bitwise exclusive OR |
| | | | | | |
| 354 | `0x108bcf4` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffdc, 4)` | Bitwise AND |
| | | | | | |
| 355 | `0x108bcfd` | **INT_XOR** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffd...` | Bitwise exclusive OR |
| | | | | | |
| 356 | `0x108bd00` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Bitwise AND |
| | | | | | |
| 357 | `0x108bd09` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 358 | `0x108bd2b` | **BRANCHIND** | `` | `(stack, 0xfffffffffffffff4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 359 | `0x108bd35` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 360 | `0x108bd4a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000016...` | Store value to memory address |
| 361 | `0x108bd4a` | **SUBPIECE** | `(unique, 0x10000160, 1)` | `(unique, 0x100001ea, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 362 | `0x108bd4a` | **INT_RIGHT** | `(unique, 0x100001ea, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 363 | `0x108bd4c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 364 | `0x108bd4f` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 365 | `0x108bd64` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000016...` | Store value to memory address |
| 366 | `0x108bd64` | **SUBPIECE** | `(unique, 0x10000166, 1)` | `(unique, 0x100001ee, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 367 | `0x108bd64` | **INT_RIGHT** | `(unique, 0x100001ee, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 368 | `0x108bd66` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 369 | `0x108bd69` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x108bd7e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000016...` | Store value to memory address |
| 371 | `0x108bd7e` | **SUBPIECE** | `(unique, 0x1000016c, 1)` | `(unique, 0x100001f2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 372 | `0x108bd7e` | **INT_RIGHT** | `(unique, 0x100001f2, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 373 | `0x108bd80` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 374 | `0x108bd83` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 375 | `0x108bd95` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000017...` | Store value to memory address |
| 376 | `0x108bd95` | **SUBPIECE** | `(unique, 0x10000172, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 377 | `0x108bd97` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 378 | `0x108bd9a` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x108bdaf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000017...` | Store value to memory address |
| 380 | `0x108bdaf` | **SUBPIECE** | `(unique, 0x10000178, 1)` | `(unique, 0x100001f6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 381 | `0x108bdaf` | **INT_RIGHT** | `(unique, 0x100001f6, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 382 | `0x108bdb1` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 383 | `0x108bdb4` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x108bdc9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000017...` | Store value to memory address |
| 385 | `0x108bdc9` | **SUBPIECE** | `(unique, 0x1000017e, 1)` | `(unique, 0x100001fa, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 386 | `0x108bdc9` | **INT_RIGHT** | `(unique, 0x100001fa, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 387 | `0x108bdcb` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 388 | `0x108bdce` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x108bde3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000018...` | Store value to memory address |
| 390 | `0x108bde3` | **SUBPIECE** | `(unique, 0x10000184, 1)` | `(unique, 0x100001fe, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 391 | `0x108bde3` | **INT_RIGHT** | `(unique, 0x100001fe, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 392 | `0x108bde5` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 393 | `0x108bde8` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 394 | `0x108bdfa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000018...` | Store value to memory address |
| 395 | `0x108bdfa` | **SUBPIECE** | `(unique, 0x1000018a, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 396 | `0x108bdfc` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 397 | `0x108bdff` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 398 | `0x108be05` | **BRANCH** | `` | `(ram, 0x108bb24, 1)` | Unconditional jump to target address |
| | | | | | |
| 399 | `0x108be0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x108be0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 401 | `0x108be1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000252, 4), (unique, 0x10...` | Store value to memory address |
| 402 | `0x108be1b` | **SUBPIECE** | `(unique, 0x1000018c, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 403 | `0x108be1b` | **CAST** | `(unique, 0x10000252, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x108be20` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(unique, 0x10000256, 4), (const, 0x1, 4)` | Integer addition |
| 405 | `0x108be20` | **CAST** | `(unique, 0x10000256, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 406 | `0x108be20` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x108be34` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000018...` | Store value to memory address |
| 408 | `0x108be34` | **SUBPIECE** | `(unique, 0x1000018e, 1)` | `(unique, 0x10000202, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 409 | `0x108be34` | **INT_RIGHT** | `(unique, 0x10000202, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 410 | `0x108be39` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(unique, 0x1000025e, 4), (const, 0x2, 4)` | Integer addition |
| 411 | `0x108be39` | **CAST** | `(unique, 0x1000025e, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 412 | `0x108be39` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x108be4d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000019...` | Store value to memory address |
| 414 | `0x108be4d` | **SUBPIECE** | `(unique, 0x10000190, 1)` | `(unique, 0x10000206, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 415 | `0x108be4d` | **INT_RIGHT** | `(unique, 0x10000206, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 416 | `0x108be52` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x10000266, 4), (const, 0x3, 4)` | Integer addition |
| 417 | `0x108be52` | **CAST** | `(unique, 0x10000266, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 418 | `0x108be52` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x108be66` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000019...` | Store value to memory address |
| 420 | `0x108be66` | **SUBPIECE** | `(unique, 0x10000192, 1)` | `(unique, 0x1000020a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 421 | `0x108be66` | **INT_RIGHT** | `(unique, 0x1000020a, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 422 | `0x108be6b` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 423 | `0x108be7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000026e, 4), (unique, 0x10...` | Store value to memory address |
| 424 | `0x108be7c` | **SUBPIECE** | `(unique, 0x10000194, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 425 | `0x108be7c` | **CAST** | `(unique, 0x1000026e, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x108be81` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(unique, 0x10000272, 4), (const, 0x5, 4)` | Integer addition |
| 427 | `0x108be81` | **CAST** | `(unique, 0x10000272, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 428 | `0x108be81` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x108be95` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000019...` | Store value to memory address |
| 430 | `0x108be95` | **SUBPIECE** | `(unique, 0x10000196, 1)` | `(unique, 0x1000020e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 431 | `0x108be95` | **INT_RIGHT** | `(unique, 0x1000020e, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 432 | `0x108be9a` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(unique, 0x1000027a, 4), (const, 0x6, 4)` | Integer addition |
| 433 | `0x108be9a` | **CAST** | `(unique, 0x1000027a, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 434 | `0x108be9a` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x108beae` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000019...` | Store value to memory address |
| 436 | `0x108beae` | **SUBPIECE** | `(unique, 0x10000198, 1)` | `(unique, 0x10000212, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 437 | `0x108beae` | **INT_RIGHT** | `(unique, 0x10000212, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 438 | `0x108beb3` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(unique, 0x10000282, 4), (const, 0x7, 4)` | Integer addition |
| 439 | `0x108beb3` | **CAST** | `(unique, 0x10000282, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 440 | `0x108beb3` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x108bec7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000019...` | Store value to memory address |
| 442 | `0x108bec7` | **SUBPIECE** | `(unique, 0x1000019a, 1)` | `(unique, 0x10000216, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 443 | `0x108bec7` | **INT_RIGHT** | `(unique, 0x10000216, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 444 | `0x108befa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT_LEFT** | Left bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |