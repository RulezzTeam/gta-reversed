_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007e9570`

> **Function:** `FUN_007e9570` | **Entry:** `0x7e9570` | **Total ops:** 1554

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007eb0f0` | `0x7eb0f0` | — | [method.md](../FUN_007eb0f0_0x7eb0f0/method.md) | No |
| `FUN_007ea2a0` | `0x7ea2a0` | — | [method.md](../FUN_007ea2a0_0x7ea2a0/method.md) | No |
| `FUN_007eb120` | `0x7eb120` | — | [method.md](../FUN_007eb120_0x7eb120/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007eaa00` | `0x7eaa00` | — | [method.md](../FUN_007eaa00_0x7eaa00/method.md) | No |
| `FUN_007eaf60` | `0x7eaf60` | — | [method.md](../FUN_007eaf60_0x7eaf60/method.md) | No |
| `FUN_007ea2e0` | `0x7ea2e0` | — | [method.md](../FUN_007ea2e0_0x7ea2e0/method.md) | No |
| `FUN_007ea9e0` | `0x7ea9e0` | — | [method.md](../FUN_007ea9e0_0x7ea9e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| byte * | byte | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e9570` | **COPY** | `(unique, 0x100007e7, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7e957d` | **LOAD** | `(unique, 0x100008c7, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 2 | `0x7e957d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100008c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7e957f` | **LOAD** | `(unique, 0x100008cb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7e957f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7e957f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100008cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7e9582` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7e9582` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x7e9585` | **LOAD** | `(unique, 0x100008cf, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7e9585` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7e9585` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100008cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7e958c` | **LOAD** | `(unique, 0x100008d3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x7e958c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7e958c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100008d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7e9593` | **LOAD** | `(unique, 0x100008d7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x7e9593` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7e9593` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100008d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7e9597` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 18 | `0x7e95a2` | **CBRANCH** | `` | `(ram, 0x7e95a9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7e95a6` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000452, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 20 | `0x7e95a6` | **INT_SUB** | `(unique, 0x10000452, 4)` | `(const, 0xffffffff, 4), (unique, 0x100008e7, 4)` | Integer subtraction |
| 21 | `0x7e95a6` | **CAST** | `(unique, 0x100008e7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7e95a7` | **BRANCH** | `` | `(ram, 0x7e95ae, 1)` | Unconditional jump to target address |
| 23 | `0x7e95a7` | **COPY** | `(unique, 0x10000867, 4)` | `(unique, 0x100008eb, 4)` | Direct copy/assignment of a value |
| 24 | `0x7e95a7` | **CAST** | `(unique, 0x100008eb, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7e95a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x7e95a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7e95ac` | **INT_SUB** | `(unique, 0x100008df, 4)` | `(unique, 0x17200, 4), (unique, 0x100008db, 4)` | Integer subtraction |
| 28 | `0x7e95ac` | **COPY** | `(unique, 0x1000086b, 4)` | `(unique, 0x100008e3, 4)` | Direct copy/assignment of a value |
| 29 | `0x7e95ac` | **CAST** | `(unique, 0x100008db, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 30 | `0x7e95ac` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008df, 4)` | Type cast without changing bit representation |
| 31 | `0x7e95ac` | **CAST** | `(unique, 0x100008e3, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7e95b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007e7, 4)` | Load value from memory address |
| 33 | `0x7e95b2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4), (register, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x7e95b2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000847, 4), (unique, 0x1000084b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7e95b2` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (uniqu...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7e95b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7e95b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7e95b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000088f, 4), (unique, 0x10000893, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7e95b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (register, 0x8, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7e95b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7e95b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7e95b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7e95b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7e95b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7e95b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7e95b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7e95b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7e95b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x7e95bd` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| 50 | `0x7e95bd` | **COPY** | `(unique, 0x100008bf, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7e95cc` | **INT_LESS** | `(unique, 0x100007cf, 1)` | `(unique, 0x100007d0, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 52 | `0x7e95cf` | **CBRANCH** | `` | `(ram, 0x7e9607, 1), (unique, 0x100007cf, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7e95cf` | **MULTIEQUAL** | `(unique, 0x100007d0, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7e95cf` | **MULTIEQUAL** | `(unique, 0x100007d4, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7e95cf` | **MULTIEQUAL** | `(unique, 0x100007d8, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7e95cf` | **MULTIEQUAL** | `(unique, 0x100007dc, 4)` | `(stack, 0xffffffffffffffd0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7e95cf` | **MULTIEQUAL** | `(unique, 0x100007e0, 4)` | `(unique, 0x100008b3, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7e95cf` | **COPY** | `(unique, 0x100008b3, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| 59 | `0x7e95cf` | **COPY** | `(unique, 0x100008c3, 4)` | `(unique, 0x100007e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x7e95d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100007dc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x7e95d7` | **CBRANCH** | `` | `(ram, 0x7e9cd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x7e95df` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100007dc, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x7e95e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100007d8, 4)` | Load value from memory address |
| 64 | `0x7e95e0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 65 | `0x7e95e2` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x7e95ee` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 67 | `0x7e95ee` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 68 | `0x7e95ee` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100007d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 69 | `0x7e95f0` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100007d0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x7e95f7` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0x100007e0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 71 | `0x7e95f9` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100007d8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x7e9609` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100007e0, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x7e960e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 74 | `0x7e9610` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100007e0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 75 | `0x7e9616` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 76 | `0x7e9616` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x7e961b` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| 78 | `0x7e961b` | **COPY** | `(unique, 0x10000857, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x7e9622` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100007d0, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x7e9625` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007e7, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 81 | `0x7e962d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000b63, 4), (const, 0x7, 4)` | Bitwise AND |
| 82 | `0x7e962d` | **CAST** | `(unique, 0x10000b63, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7e9630` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x100007e0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 84 | `0x7e9633` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x4, 1)` | Unsigned (logical) right bit shift |
| 85 | `0x7e9633` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 86 | `0x7e9635` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x100000b7, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 87 | `0x7e9635` | **INT_2COMP** | `(unique, 0x100000b7, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 88 | `0x7e963b` | **BRANCH** | `` | `(ram, 0x7e95b2, 1)` | Unconditional jump to target address |
| 89 | `0x7e963b` | **COPY** | `(unique, 0x10000863, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x7e9644` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x7e9649` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x7e964e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x7e9653` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x7e9659` | **CALL** | `` | `(ram, 0x7eb0f0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 95 | `0x7e9659` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100008c3, 4), (const, 0x1370, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7e9659` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1370, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7e9659` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1370, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7e9659` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1370, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7e9659` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1370, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7e9659` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1370, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7e9659` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1370, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7e9659` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1370, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7e9659` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1370, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7e9659` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1370, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7e9659` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1370, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x7e9677` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ea2a0, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| 107 | `0x7e9677` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7e9677` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7e9677` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7e9677` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7e9677` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7e9677` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7e9677` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7e9677` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7e9677` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7e9677` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7e9677` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x7e967f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 119 | `0x7e967f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x7e9682` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x7e9684` | **CBRANCH** | `` | `(ram, 0x7e9d17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x7e968a` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x100007e0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 123 | `0x7e9691` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100007d0, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x7e9694` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007e7, 4), (const, 0x6, 4)` | Store value to memory address |
| | | | | | |
| 125 | `0x7e969a` | **BRANCH** | `` | `(ram, 0x7e95b2, 1)` | Unconditional jump to target address |
| 126 | `0x7e969a` | **COPY** | `(unique, 0x1000085f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x7e969f` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x100007e0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 128 | `0x7e96a6` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100007d0, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x7e96a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007e7, 4), (const, 0x3, 4)` | Store value to memory address |
| | | | | | |
| 130 | `0x7e96af` | **BRANCH** | `` | `(ram, 0x7e95b2, 1)` | Unconditional jump to target address |
| 131 | `0x7e96af` | **COPY** | `(unique, 0x1000085b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x7e96c0` | **INT_LESS** | `(unique, 0x100003f5, 1)` | `(unique, 0x100003f6, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 133 | `0x7e96c3` | **CBRANCH** | `` | `(ram, 0x7e96f1, 1), (unique, 0x100003f5, 1)` | Conditional branch based on boolean condition |
| 134 | `0x7e96c3` | **MULTIEQUAL** | `(unique, 0x100003f6, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x7e96c3` | **MULTIEQUAL** | `(unique, 0x100003fa, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x7e96c3` | **MULTIEQUAL** | `(unique, 0x100003fe, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x7e96c3` | **MULTIEQUAL** | `(unique, 0x10000402, 4)` | `(stack, 0xffffffffffffffd0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x7e96c3` | **MULTIEQUAL** | `(unique, 0x10000406, 4)` | `(unique, 0x100008af, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x7e96c3` | **COPY** | `(unique, 0x100008af, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x7e96c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000402, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x7e96c9` | **CBRANCH** | `` | `(ram, 0x7e9d86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x7e96d1` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x7e96d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100003fe, 4)` | Load value from memory address |
| 144 | `0x7e96d5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 145 | `0x7e96d7` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000402, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x7e96dc` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 147 | `0x7e96dc` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 148 | `0x7e96dc` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100003f6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 149 | `0x7e96de` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100003f6, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x7e96e5` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0x10000406, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 151 | `0x7e96e7` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100003fe, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x7e96f5` | **INT_NEGATE** | `(register, 0x8, 4)` | `(unique, 0x10000406, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 153 | `0x7e96f7` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000406, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 154 | `0x7e96fd` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 155 | `0x7e9700` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x7e9702` | **CBRANCH** | `` | `(ram, 0x7e9dc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x7e9708` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x7e970c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x7e970e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 160 | `0x7e970e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x7e9711` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x7e9715` | **CBRANCH** | `` | `(ram, 0x7e9845, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x7e9720` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007e7, 4), (const, 0x2, 4)` | Store value to memory address |
| | | | | | |
| 164 | `0x7e9722` | **BRANCH** | `` | `(ram, 0x7e95b2, 1)` | Unconditional jump to target address |
| 165 | `0x7e9722` | **COPY** | `(unique, 0x10000853, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 166 | `0x7e9722` | **COPY** | `(unique, 0x1000089b, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x7e972b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 168 | `0x7e972d` | **CBRANCH** | `` | `(ram, 0x7e9e06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x7e9737` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x7e9739` | **CBRANCH** | `` | `(ram, 0x7e97e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 171 | `0x7e9739` | **COPY** | `(unique, 0x1000087f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x7e973f` | **LOAD** | `(unique, 0x10000a63, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x7e973f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 174 | `0x7e973f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000a63, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x7e9746` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x10000a67, 4)` | Integer equality comparison (==) |
| 176 | `0x7e9746` | **CAST** | `(unique, 0x10000a67, 4)` | `(unique, 0x10000a63, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x7e9748` | **CBRANCH** | `` | `(ram, 0x7e976f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 178 | `0x7e9748` | **COPY** | `(unique, 0x100007fb, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x7e974a` | **LOAD** | `(unique, 0x10000a6b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x7e974a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 181 | `0x7e974a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000a6b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x7e974d` | **LOAD** | `(unique, 0x10000a6f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x7e974d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 184 | `0x7e974d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000a6f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x7e9750` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x7e9752` | **CBRANCH** | `` | `(ram, 0x7e976f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 187 | `0x7e9752` | **COPY** | `(unique, 0x100007ff, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x7e9756` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 189 | `0x7e975c` | **CBRANCH** | `` | `(ram, 0x7e9765, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x7e9760` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000482, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 191 | `0x7e9760` | **INT_SUB** | `(unique, 0x10000482, 4)` | `(const, 0xffffffff, 4), (unique, 0x10000a77, 4)` | Integer subtraction |
| 192 | `0x7e9760` | **CAST** | `(unique, 0x10000a77, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x7e9763` | **BRANCH** | `` | `(ram, 0x7e9767, 1)` | Unconditional jump to target address |
| | | | | | |
| 194 | `0x7e9765` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000113, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 195 | `0x7e9765` | **INT_2COMP** | `(unique, 0x10000113, 4)` | `(unique, 0x10000a73, 4)` | Two's complement negation (unary minus) |
| 196 | `0x7e9765` | **CAST** | `(unique, 0x10000a73, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x7e9767` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 198 | `0x7e9767` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x7e976d` | **CBRANCH** | `` | `(ram, 0x7e97e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 200 | `0x7e976d` | **COPY** | `(unique, 0x10000803, 4)` | `(unique, 0x10000a7b, 4)` | Direct copy/assignment of a value |
| 201 | `0x7e976d` | **CAST** | `(unique, 0x10000a7b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x7e976f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100007fb, 4), (unique, 0x100007ff, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x7e976f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x7e977a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 205 | `0x7e977a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 206 | `0x7e977a` | **CAST** | `(unique, 0x10000a7f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x7e977d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7eb120, 8), (unique, 0x100007e7, 4), (stack, 0x8,...` | Direct function call |
| 208 | `0x7e977d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7e977d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7e977d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7e977d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7e977d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7e977d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7e977d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7e977d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7e977d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7e977d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7e977d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x7e9782` | **LOAD** | `(unique, 0x10000a83, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x7e9782` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 221 | `0x7e9782` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000a83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x7e9785` | **LOAD** | `(unique, 0x10000a87, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x7e9785` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 224 | `0x7e9785` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000a87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x7e978b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 226 | `0x7e9795` | **CBRANCH** | `` | `(ram, 0x7e979e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x7e979b` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000492, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 228 | `0x7e979b` | **INT_SUB** | `(unique, 0x10000492, 4)` | `(const, 0xffffffff, 4), (unique, 0x10000a93, 4)` | Integer subtraction |
| 229 | `0x7e979b` | **CAST** | `(unique, 0x10000a93, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x7e979c` | **BRANCH** | `` | `(ram, 0x7e97a3, 1)` | Unconditional jump to target address |
| | | | | | |
| 231 | `0x7e979e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x7e979e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x7e97a1` | **INT_SUB** | `(unique, 0x10000a8f, 4)` | `(unique, 0x17200, 4), (unique, 0x10000a8b, 4)` | Integer subtraction |
| 234 | `0x7e97a1` | **CAST** | `(unique, 0x10000a8b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 235 | `0x7e97a1` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000a8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x7e97a3` | **LOAD** | `(unique, 0x10000a97, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x7e97a3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x7e97a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 239 | `0x7e97a3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000a97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x7e97aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x10000a9b, 4)` | Integer equality comparison (==) |
| 241 | `0x7e97aa` | **CAST** | `(unique, 0x10000a9b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x7e97b0` | **CBRANCH** | `` | `(ram, 0x7e97d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 243 | `0x7e97b0` | **COPY** | `(unique, 0x1000086f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x7e97b2` | **LOAD** | `(unique, 0x10000a9f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x7e97b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 246 | `0x7e97b2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000a9f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x7e97b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 248 | `0x7e97b7` | **CBRANCH** | `` | `(ram, 0x7e97d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 249 | `0x7e97b7` | **COPY** | `(unique, 0x10000873, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x7e97bb` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 251 | `0x7e97c1` | **CBRANCH** | `` | `(ram, 0x7e97ca, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 252 | `0x7e97c1` | **COPY** | `(unique, 0x100008bb, 4)` | `(unique, 0x10000aa3, 4)` | Direct copy/assignment of a value |
| 253 | `0x7e97c1` | **CAST** | `(unique, 0x10000aa3, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x7e97c5` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x100004a2, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 255 | `0x7e97c5` | **INT_SUB** | `(unique, 0x100004a2, 4)` | `(const, 0xffffffff, 4), (unique, 0x10000aab, 4)` | Integer subtraction |
| 256 | `0x7e97c5` | **CAST** | `(unique, 0x10000aab, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x7e97c8` | **BRANCH** | `` | `(ram, 0x7e97d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 258 | `0x7e97ce` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000143, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 259 | `0x7e97ce` | **INT_2COMP** | `(unique, 0x10000143, 4)` | `(unique, 0x10000aa7, 4)` | Two's complement negation (unary minus) |
| 260 | `0x7e97ce` | **CAST** | `(unique, 0x10000aa7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x7e97d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 262 | `0x7e97d4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000086f, 4), (unique, 0x10000873, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x7e97d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x18, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 264 | `0x7e97d6` | **CBRANCH** | `` | `(ram, 0x7e9e36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x7e97e0` | **LOAD** | `(unique, 0x10000ac3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x7e97e0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000087f, 4), (unique, 0x10000803, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x7e97e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x7e97e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x4, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x7e97e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x7e97e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x7e97e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x7e97e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x7e97e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x7e97e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x7e97e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x7e97e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x7e97e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x7e97e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 279 | `0x7e97e0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000ac3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x7e97e3` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x7e97ed` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 282 | `0x7e97ed` | **CBRANCH** | `` | `(ram, 0x7e97f1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 283 | `0x7e97ed` | **COPY** | `(unique, 0x100007f3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x7e97ef` | **COPY** | `(unique, 0x100007f7, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x7e97f1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100007f3, 4), (unique, 0x100007f7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 286 | `0x7e97f3` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 287 | `0x7e97f3` | **CBRANCH** | `` | `(ram, 0x7e97f7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 288 | `0x7e97f3` | **COPY** | `(unique, 0x100007eb, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x7e97f5` | **COPY** | `(unique, 0x100007ef, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x7e97f7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100007eb, 4), (unique, 0x100007ef, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0x7e9803` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000ac7, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 292 | `0x7e9803` | **COPY** | `(unique, 0x10000817, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 293 | `0x7e9803` | **COPY** | `(unique, 0x10000827, 4)` | `(unique, 0x10000acb, 4)` | Direct copy/assignment of a value |
| 294 | `0x7e9803` | **CAST** | `(unique, 0x10000ac7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 295 | `0x7e9803` | **CAST** | `(unique, 0x10000acb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x7e9806` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 297 | `0x7e9806` | **CBRANCH** | `` | `(ram, 0x7e9808, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 298 | `0x7e9806` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 299 | `0x7e9806` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 300 | `0x7e9806` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 301 | `0x7e9806` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x10000acf, 4)` | Load value from memory address |
| 302 | `0x7e9806` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000ad3, 4), (unique, 0x14...` | Store value to memory address |
| 303 | `0x7e9806` | **BRANCH** | `` | `(ram, 0x7e9806, 1)` | Unconditional jump to target address |
| 304 | `0x7e9806` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x7e9806` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000817, 4), (unique, 0x1000081b, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x7e9806` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000827, 4), (unique, 0x1000082b, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x7e9806` | **COPY** | `(unique, 0x1000081b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 308 | `0x7e9806` | **COPY** | `(unique, 0x1000082b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 309 | `0x7e9806` | **CAST** | `(unique, 0x10000acf, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 310 | `0x7e9806` | **CAST** | `(unique, 0x10000ad3, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x7e980e` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000adb, 4), (const, 0x3, 4)` | Bitwise AND |
| 312 | `0x7e980e` | **CAST** | `(unique, 0x10000adb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x7e9811` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x1000015b, 4), ...` | Pointer arithmetic with element-size scaling |
| 314 | `0x7e9811` | **INT_2COMP** | `(unique, 0x1000015b, 4)` | `(unique, 0x10000ad7, 4)` | Two's complement negation (unary minus) |
| 315 | `0x7e9811` | **COPY** | `(unique, 0x1000080f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 316 | `0x7e9811` | **COPY** | `(unique, 0x1000081f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 317 | `0x7e9811` | **CAST** | `(unique, 0x10000ad7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x7e9813` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 319 | `0x7e9813` | **CBRANCH** | `` | `(ram, 0x7e9815, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 320 | `0x7e9813` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 321 | `0x7e9813` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 322 | `0x7e9813` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 323 | `0x7e9813` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 324 | `0x7e9813` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 325 | `0x7e9813` | **BRANCH** | `` | `(ram, 0x7e9813, 1)` | Unconditional jump to target address |
| 326 | `0x7e9813` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x7e9813` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000080f, 4), (unique, 0x10000813, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x7e9813` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000081f, 4), (unique, 0x10000823, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x7e9813` | **COPY** | `(unique, 0x10000813, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 330 | `0x7e9813` | **COPY** | `(unique, 0x10000823, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x7e9821` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000adf, 4), ...` | Pointer arithmetic with element-size scaling |
| 332 | `0x7e9821` | **CAST** | `(unique, 0x10000adf, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x7e9827` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x7e9827` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x7e982a` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x1000016b, 4), ...` | Pointer arithmetic with element-size scaling |
| 336 | `0x7e982a` | **INT_2COMP** | `(unique, 0x1000016b, 4)` | `(unique, 0x10000ae3, 4)` | Two's complement negation (unary minus) |
| 337 | `0x7e982a` | **CAST** | `(unique, 0x10000ae3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x7e982c` | **INT_ADD** | `(unique, 0x10000aef, 4)` | `(unique, 0x10000ae7, 4), (unique, 0x10000aeb, 4)` | Integer addition |
| 339 | `0x7e982c` | **CAST** | `(unique, 0x10000ae7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 340 | `0x7e982c` | **CAST** | `(unique, 0x10000aeb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 341 | `0x7e982c` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000aef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x7e982e` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000af3, 4)` | Integer subtraction |
| 343 | `0x7e982e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 344 | `0x7e982e` | **CAST** | `(unique, 0x10000af3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x7e983c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 346 | `0x7e983c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x7e983f` | **CBRANCH** | `` | `(ram, 0x7e95b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 348 | `0x7e983f` | **COPY** | `(unique, 0x1000084b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 349 | `0x7e983f` | **COPY** | `(unique, 0x10000893, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x7e9845` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x7e9845` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x7e9845` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x18, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x7e9845` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x100003fa, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x7e9845` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4, 4), (unique, 0x100003fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x7e9845` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x1c, 4), (unique, 0x10000402, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x7e9845` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x7e9845` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x7e9845` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x7e9845` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x7e9845` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x7e9845` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x7e9845` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x7e9845` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x7e9845` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x7e9845` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x7e9845` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x7e9845` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x7e9848` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 369 | `0x7e984a` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 370 | `0x7e984a` | **INT_2COMP** | `(unique, 0x10000177, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 371 | `0x7e984c` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000177, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 372 | `0x7e984f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007e7, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 373 | `0x7e9851` | **BRANCH** | `` | `(ram, 0x7e95b2, 1)` | Unconditional jump to target address |
| 374 | `0x7e9851` | **COPY** | `(unique, 0x1000084f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 375 | `0x7e9851` | **COPY** | `(unique, 0x10000897, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x7e985a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 4), (unique, 0x1000041a, 4)` | Unsigned integer less-than (<) |
| 377 | `0x7e985a` | **PTRSUB** | `(unique, 0x1000041a, 4)` | `(const, 0x0, 4), (const, 0xe, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 378 | `0x7e985d` | **CBRANCH** | `` | `(ram, 0x7e9895, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 379 | `0x7e985d` | **COPY** | `(unique, 0x10000833, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x7e9867` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 381 | `0x7e9867` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x7e9867` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x7e9867` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000837, 4), (unique, 0x10000833, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x7e9867` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x7e9867` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 386 | `0x7e9869` | **CBRANCH** | `` | `(ram, 0x7e9e75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x7e9871` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 388 | `0x7e9872` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffcc, 4)` | Load value from memory address |
| 389 | `0x7e9872` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 390 | `0x7e9874` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 391 | `0x7e9880` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 392 | `0x7e9880` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 393 | `0x7e9880` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 394 | `0x7e9882` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 395 | `0x7e9889` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 396 | `0x7e988b` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 397 | `0x7e988c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 4), (unique, 0x10000416, 4)` | Unsigned integer less-than (<) |
| 398 | `0x7e988c` | **PTRSUB** | `(unique, 0x10000416, 4)` | `(const, 0x0, 4), (const, 0xe, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 399 | `0x7e9893` | **CBRANCH** | `` | `(ram, 0x7e9867, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 400 | `0x7e9893` | **COPY** | `(unique, 0x10000837, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x7e9895` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x7e9895` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000833, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x7e9895` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x7e9895` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x7e9895` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 406 | `0x7e9897` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x3fff, 4)` | Bitwise AND |
| | | | | | |
| 407 | `0x7e989e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 408 | `0x7e989e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 409 | `0x7e98a1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 410 | `0x7e98a7` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x4, 4), (const, 0x1e, 4)` | Unsigned integer less-than (<) |
| 411 | `0x7e98a7` | **CBRANCH** | `` | `(ram, 0x7e9edd, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x7e98ad` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 413 | `0x7e98b0` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 414 | `0x7e98b6` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Unsigned integer less-than (<) |
| 415 | `0x7e98b6` | **CBRANCH** | `` | `(ram, 0x7e9edd, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x7e98c0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x102, 4)` | Integer addition |
| 417 | `0x7e98c0` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 418 | `0x7e98ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 419 | `0x7e98ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 420 | `0x7e98ce` | **LOAD** | `(unique, 0x100008ff, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x7e98ce` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x7d...` | Indirect (virtual/computed) function call |
| 422 | `0x7e98ce` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x7e98ce` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x7e98ce` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x7e98ce` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x7e98ce` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x7e98ce` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x7e98ce` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x7e98ce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7e98ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7e98ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x7e98ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x7e98ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 434 | `0x7e98ce` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100008ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x7e98d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 436 | `0x7e98d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 437 | `0x7e98d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 438 | `0x7e98d9` | **CBRANCH** | `` | `(ram, 0x7e9ea1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x7e98df` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 440 | `0x7e98e2` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xfffffff2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 441 | `0x7e98e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 442 | `0x7e98e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 443 | `0x7e98ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007e7, 4), (const, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 444 | `0x7e98f2` | **BRANCH** | `` | `(ram, 0x7e98fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 445 | `0x7e98fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x7e98fc` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x7e98fc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008bf, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x7e98fc` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x7e98fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x7e98fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x7e98fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x7e98fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x7e98fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x7e98fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x7e98fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x7e98fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x7e98fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x7e98fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x7e98fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x7e98fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x7e98fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x7e98fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 463 | `0x7e98ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 464 | `0x7e98ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 465 | `0x7e9902` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 466 | `0x7e9905` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 467 | `0x7e9908` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 468 | `0x7e990a` | **CBRANCH** | `` | `(ram, 0x7e997a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x7e990c` | **INT_LESS** | `(unique, 0x100007ba, 1)` | `(unique, 0x100007bb, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 470 | `0x7e990f` | **CBRANCH** | `` | `(ram, 0x7e9949, 1), (unique, 0x100007ba, 1)` | Conditional branch based on boolean condition |
| 471 | `0x7e990f` | **MULTIEQUAL** | `(unique, 0x100007bb, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x7e990f` | **MULTIEQUAL** | `(unique, 0x100007bf, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x7e990f` | **MULTIEQUAL** | `(unique, 0x100007c3, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (unique, 0x100007c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x7e990f` | **MULTIEQUAL** | `(unique, 0x100007c7, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffcc, 4), (uniq...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x7e990f` | **MULTIEQUAL** | `(unique, 0x100007cb, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffd0, 4), (uniq...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 476 | `0x7e9919` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100007cb, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 477 | `0x7e991b` | **CBRANCH** | `` | `(ram, 0x7e9ef8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 478 | `0x7e9925` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100007c7, 4)` | Load value from memory address |
| 479 | `0x7e9925` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 480 | `0x7e9927` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x100007cb, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 481 | `0x7e9930` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100007bb, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 482 | `0x7e9933` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 483 | `0x7e9933` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 484 | `0x7e9933` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100007bb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 485 | `0x7e9935` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x7e993d` | **INT_OR** | `(register, 0x1c, 4)` | `(unique, 0x100007bf, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 487 | `0x7e993f` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100007c7, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 488 | `0x7e9949` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 489 | `0x7e9949` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 490 | `0x7e994e` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100007bf, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 491 | `0x7e9951` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100007bb, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 492 | `0x7e9954` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 493 | `0x7e9954` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000041e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 494 | `0x7e9954` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000927, 4)` | Load value from memory address |
| 495 | `0x7e9954` | **PTRSUB** | `(unique, 0x1000041e, 4)` | `(const, 0x0, 4), (const, 0x884160, 4)` | Pointer subtraction or struct field offset access |
| 496 | `0x7e9954` | **CAST** | `(unique, 0x10000927, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x7e995b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 498 | `0x7e995b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 499 | `0x7e995e` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x100007bf, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 500 | `0x7e9961` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 501 | `0x7e9961` | **INT_ADD** | `(unique, 0x1000092b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 502 | `0x7e9961` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 503 | `0x7e9961` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000092b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x7e9964` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 505 | `0x7e9964` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 506 | `0x7e9967` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 507 | `0x7e9968` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 508 | `0x7e9968` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 509 | `0x7e996d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 510 | `0x7e996d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 511 | `0x7e9970` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 512 | `0x7e9973` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 513 | `0x7e9976` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 514 | `0x7e9978` | **CBRANCH** | `` | `(ram, 0x7e990c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x7e997a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 516 | `0x7e997a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x7e997a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x7e997a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x100007c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x7e997a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x100007c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x7e997a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x100007cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x7e997a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 522 | `0x7e9982` | **INT_LESS** | `(unique, 0x100003df, 1)` | `(unique, 0x10000412, 4), (const, 0x13, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 523 | `0x7e9984` | **CBRANCH** | `` | `(ram, 0x7e99a7, 1), (unique, 0x100003df, 1)` | Conditional branch based on boolean condition |
| 524 | `0x7e9984` | **MULTIEQUAL** | `(unique, 0x10000412, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 525 | `0x7e9986` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x7e9986` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 527 | `0x7e9989` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 528 | `0x7e9989` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000422, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 529 | `0x7e9989` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000092f, 4)` | Load value from memory address |
| 530 | `0x7e9989` | **PTRSUB** | `(unique, 0x10000422, 4)` | `(const, 0x0, 4), (const, 0x884160, 4)` | Pointer subtraction or struct field offset access |
| 531 | `0x7e9989` | **CAST** | `(unique, 0x1000092f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x7e9990` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 533 | `0x7e9990` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 534 | `0x7e9993` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 535 | `0x7e9993` | **INT_ADD** | `(unique, 0x10000933, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 536 | `0x7e9993` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 537 | `0x7e9993` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000933, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x7e999a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 539 | `0x7e999a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 540 | `0x7e999d` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 541 | `0x7e99a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 542 | `0x7e99a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 543 | `0x7e99a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 544 | `0x7e99a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 545 | `0x7e99ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 546 | `0x7e99ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 547 | `0x7e99b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 548 | `0x7e99b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 549 | `0x7e99b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7, 4)` | Store value to memory address |
| | | | | | |
| 550 | `0x7e99be` | **CALL** | `(unique, 0x10000937, 4)` | `(ram, 0x7eaa00, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 551 | `0x7e99be` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7e99be` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7e99be` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7e99be` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7e99be` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x7e99be` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7e99be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x7e99be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x7e99be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x7e99be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x7e99be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaae, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x7e99be` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000937, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x7e99ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 564 | `0x7e99cc` | **CBRANCH** | `` | `(ram, 0x7e9f37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 565 | `0x7e99d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 566 | `0x7e99d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 567 | `0x7e99d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007e7, 4), (const, 0x5, 4)` | Store value to memory address |
| | | | | | |
| 568 | `0x7e99db` | **BRANCH** | `` | `(ram, 0x7e99e5, 1)` | Unconditional jump to target address |
| 569 | `0x7e99db` | **COPY** | `(unique, 0x1000040a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 570 | `0x7e99e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 571 | `0x7e99e5` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x7e99e5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008bf, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x7e99e5` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x7e99e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x7e99e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x7e99e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x7e99e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x1000040a, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x7e99e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x7e99e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x7e99e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x7e99e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x7e99e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x7e99e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x7e99e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x7e99e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x7e99e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x7e99e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 588 | `0x7e99ee` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 589 | `0x7e99f1` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 590 | `0x7e99f4` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 591 | `0x7e99f7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x102, 4)` | Integer addition |
| 592 | `0x7e99f7` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 593 | `0x7e99fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 594 | `0x7e99fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 595 | `0x7e9a01` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x7d00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 596 | `0x7e9a03` | **CBRANCH** | `` | `(ram, 0x7e9b95, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 597 | `0x7e9a0f` | **LOAD** | `(unique, 0x1000093f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 598 | `0x7e9a0f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x7e9a0f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x7e9a0f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x7e9a0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x7e9a0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x7e9a0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x7e9a0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x7e9a0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x7e9a0f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x7e9a0f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x7e9a0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 609 | `0x7e9a0f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000093f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x7e9a12` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 611 | `0x7e9a14` | **CBRANCH** | `` | `(ram, 0x7e9a4a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 612 | `0x7e9a14` | **COPY** | `(unique, 0x10000807, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 613 | `0x7e9a16` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000807, 4), (unique, 0x1000080b, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x7e9a16` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x7e9a16` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x7e9a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x7e9a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 618 | `0x7e9a1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 619 | `0x7e9a1c` | **CBRANCH** | `` | `(ram, 0x7e9f51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 620 | `0x7e9a26` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 621 | `0x7e9a27` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 622 | `0x7e9a30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffcc, 4)` | Load value from memory address |
| 623 | `0x7e9a30` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 624 | `0x7e9a32` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 625 | `0x7e9a3a` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 626 | `0x7e9a3a` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 627 | `0x7e9a3a` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 628 | `0x7e9a3c` | **LOAD** | `(unique, 0x10000943, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 629 | `0x7e9a3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 630 | `0x7e9a3c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000943, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x7e9a3f` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 632 | `0x7e9a41` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 633 | `0x7e9a42` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 634 | `0x7e9a48` | **CBRANCH** | `` | `(ram, 0x7e9a16, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 635 | `0x7e9a48` | **COPY** | `(unique, 0x1000080b, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 636 | `0x7e9a4a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000947, 4), (const, 0x4, 4)` | Integer multiplication |
| 637 | `0x7e9a4a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000436, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 638 | `0x7e9a4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000094b, 4)` | Load value from memory address |
| 639 | `0x7e9a4a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x7e9a4a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x7e9a4a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x7e9a4a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x7e9a4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x7e9a4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x7e9a4a` | **PTRSUB** | `(unique, 0x10000436, 4)` | `(const, 0x0, 4), (const, 0x8e21b8, 4)` | Pointer subtraction or struct field offset access |
| 646 | `0x7e9a4a` | **CAST** | `(unique, 0x10000947, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 647 | `0x7e9a4a` | **CAST** | `(unique, 0x1000094b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 648 | `0x7e9a51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 649 | `0x7e9a51` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 650 | `0x7e9a54` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Bitwise AND |
| | | | | | |
| 651 | `0x7e9a56` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 652 | `0x7e9a56` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 653 | `0x7e9a5b` | **INT_ADD** | `(unique, 0x1000094f, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4)` | Integer addition |
| 654 | `0x7e9a5b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 655 | `0x7e9a5b` | **INT_ZEXT** | `(unique, 0x10000953, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 656 | `0x7e9a5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094f, 4)` | Type cast without changing bit representation |
| 657 | `0x7e9a5b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000953, 4)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x7e9a5e` | **INT_ADD** | `(unique, 0x10000957, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 659 | `0x7e9a5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 660 | `0x7e9a5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000957, 4)` | Type cast without changing bit representation |
| | | | | | |
| 661 | `0x7e9a61` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 662 | `0x7e9a6c` | **CBRANCH** | `` | `(ram, 0x7e9a87, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 663 | `0x7e9a6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 664 | `0x7e9a6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 665 | `0x7e9a71` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x100001bf, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 666 | `0x7e9a71` | **INT_2COMP** | `(unique, 0x100001bf, 4)` | `(unique, 0x100009a7, 4)` | Two's complement negation (unary minus) |
| 667 | `0x7e9a71` | **CAST** | `(unique, 0x100009a7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x7e9a73` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x17000, 1), (const, 0x1f, 1)` | Bitwise AND |
| 669 | `0x7e9a73` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 670 | `0x7e9a75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 671 | `0x7e9a75` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 672 | `0x7e9a78` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 673 | `0x7e9a78` | **INT_ADD** | `(unique, 0x100009ab, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 674 | `0x7e9a78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 675 | `0x7e9a78` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x7e9a7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 677 | `0x7e9a7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 678 | `0x7e9a7e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 679 | `0x7e9a7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 680 | `0x7e9a7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 681 | `0x7e9a82` | **BRANCH** | `` | `(ram, 0x7e9b75, 1)` | Unconditional jump to target address |
| | | | | | |
| 682 | `0x7e9a87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| | | | | | |
| 683 | `0x7e9a8a` | **CBRANCH** | `` | `(ram, 0x7e9a96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 684 | `0x7e9a8c` | **PTRSUB** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4), (const, 0x7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 685 | `0x7e9a94` | **BRANCH** | `` | `(ram, 0x7e9a9d, 1)` | Unconditional jump to target address |

---

[Next part →](pcode_2.md)