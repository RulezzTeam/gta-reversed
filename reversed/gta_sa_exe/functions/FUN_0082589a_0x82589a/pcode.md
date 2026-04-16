# P-code Listing: `FUN_0082589a`

> **Function:** `FUN_0082589a` | **Entry:** `0x82589a` | **Total ops:** 286

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082567c` | `0x82567c` | — | [method.md](../FUN_0082567c_0x82567c/method.md) | No |
| `_strpbrk` | `0x831180` | — | [method.md](../strpbrk_0x831180/method.md) | No |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |
| `_strlen` | `0x826330` | — | [method.md](../strlen_0x826330/method.md) | No |
| `_strcspn` | `0x8305a0` | — | [method.md](../strcspn_0x8305a0/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `FUN_00825491` | `0x825491` | — | [method.md](../FUN_00825491_0x825491/method.md) | No |
| `FUN_00825550` | `0x825550` | — | [method.md](../FUN_00825550_0x825550/method.md) | No |
| `_strcmp` | `0x8263c0` | — | [method.md](../strcmp_0x8263c0/method.md) | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined * * | undefined | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8258aa` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1 | `0x8258b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x8258bb` | **CBRANCH** | `` | `(ram, 0x8258dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x8258bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x8258bf` | **CBRANCH** | `` | `(ram, 0x8258cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x8258c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82567c, 8)` | Direct function call |
| 6 | `0x8258c2` | **INDIRECT** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x8258c2` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x8258c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x8258d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 10 | `0x8258d0` | **PTRSUB** | `(unique, 0x1000018f, 4)` | `(const, 0x0, 4), (const, 0x8e3054, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x8258d0` | **INT_MULT** | `(unique, 0x10000197, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| 12 | `0x8258d0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000018f, 4), (unique, 0x10000197, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x8258dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x8258de` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x8258e5` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x8258e8` | **CBRANCH** | `` | `(ram, 0x8259ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x8258ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 18 | `0x8258ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x8258f1` | **CBRANCH** | `` | `(ram, 0x8259ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x8258f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x8258f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x8258f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x43, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x8258fb` | **CBRANCH** | `` | `(ram, 0x8259ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x825901` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x825901` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x825901` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x825905` | **CBRANCH** | `` | `(ram, 0x8259ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x82590b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x82590b` | **MULTIEQUAL** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (ram, 0x8e3054, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x82590b` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x82590b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x82590b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x82590b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x82590b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x825911` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x831180, 8), (register, 0x1c, 4), (unique, 0x10000...` | Direct function call |
| 36 | `0x825911` | **INDIRECT** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x825911` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x825911` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x825911` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x825911` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x825911` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x825911` | **COPY** | `(unique, 0x1000018b, 4)` | `(const, 0x888268, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x825918` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x82591c` | **CBRANCH** | `` | `(ram, 0x8259ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x825922` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100001e1, 4), (unique, 0x100001e5, 4)` | Integer subtraction |
| 46 | `0x825922` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x825922` | **CAST** | `(unique, 0x100001e1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 48 | `0x825922` | **CAST** | `(unique, 0x100001e5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x825927` | **CBRANCH** | `` | `(ram, 0x8259ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x82592d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 51 | `0x82592d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x825930` | **CBRANCH** | `` | `(ram, 0x8259ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x825936` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x82593d` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8e305c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x825942` | **BRANCH** | `` | `(ram, 0x825947, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x825947` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x825947` | **MULTIEQUAL** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (ram, 0x8e3054, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x825947` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x825947` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x825947` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x825947` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x825947` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x825949` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x82594b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x17200, 4), (register, 0x1c...` | Direct function call |
| 65 | `0x82594b` | **INDIRECT** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x82594b` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x82594b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x82594b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x82594b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x82594b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x825953` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x825955` | **CBRANCH** | `` | `(ram, 0x825964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x825957` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x825959` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x17200, 4)` | Direct function call |
| 75 | `0x825959` | **INDIRECT** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x825959` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x825959` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x825959` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x825959` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x825959` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x82595e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x825962` | **CBRANCH** | `` | `(ram, 0x825972, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x825964` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| 84 | `0x825964` | **MULTIEQUAL** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (ram, 0x8e3054, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x825964` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x825964` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x825964` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x825964` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x825964` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x825967` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x825970` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100001e9, 4), (const, 0x8e308d, 4)` | Signed integer less-than (<) |
| 92 | `0x825970` | **CBRANCH** | `` | `(ram, 0x825944, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x825970` | **CAST** | `(unique, 0x100001e9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x825972` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x825972` | **MULTIEQUAL** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (ram, 0x8e3054, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x825972` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x825972` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x825972` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x825972` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x825972` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x825979` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8305a0, 8), (register, 0xc, 4), (unique, 0x100001...` | Direct function call |
| 102 | `0x825979` | **INDIRECT** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x825979` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x825979` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x825979` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x825979` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x825979` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x825979` | **COPY** | `(unique, 0x10000187, 4)` | `(const, 0x87792c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x825980` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x825984` | **CBRANCH** | `` | `(ram, 0x82598b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x825986` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 112 | `0x825986` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3b, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x825989` | **CBRANCH** | `` | `(ram, 0x8259ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x825991` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 115 | `0x825991` | **CBRANCH** | `` | `(ram, 0x8259b6, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x825994` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x825999` | **CALL** | `` | `(ram, 0x821f40, 8), (unique, 0x6600, 4), (register, 0xc, ...` | Direct function call |
| 118 | `0x825999` | **INDIRECT** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x825999` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x825999` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x825999` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x825999` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x825999` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x82599e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 125 | `0x82599e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x82599e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x82599e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x82599e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x82599e` | **PTRSUB** | `(unique, 0x100001af, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x82599e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001af, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x8259a3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x8259a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82567c, 8), (unique, 0x6600, 4)` | Direct function call |
| 133 | `0x8259a7` | **INDIRECT** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x8259a7` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x8259a7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x8259a7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x8259a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x8259a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x8259af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x8259b1` | **CBRANCH** | `` | `(ram, 0x8259b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x8259b3` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 142 | `0x8259b6` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0xc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x8259b6` | **MULTIEQUAL** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (ram, 0x8e3054, 4), (ram, 0x8e3054, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x8259b6` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x8259b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x8259b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x8259b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x8259b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x8259b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 150 | `0x8259b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 151 | `0x8259bb` | **CBRANCH** | `` | `(ram, 0x8259c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x8259bd` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x8259be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 154 | `0x8259be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x8259c1` | **CBRANCH** | `` | `(ram, 0x82590b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x8259c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x8259cc` | **CBRANCH** | `` | `(ram, 0x8259d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x8259ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825491, 8)` | Direct function call |
| 159 | `0x8259ce` | **INDIRECT** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x8259ce` | **MULTIEQUAL** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (ram, 0x8e3054, 4), (ram, 0x8e3054, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x8259ce` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x8259ce` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x8259ce` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x8259ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x8259ce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x8259ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x8259ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x8259ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x8259ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x8259ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x8259d7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 172 | `0x8259d7` | **COPY** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4)` | Direct copy/assignment of a value |
| 173 | `0x8259d7` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 174 | `0x8259d7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 175 | `0x8259d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 176 | `0x8259d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 177 | `0x8259d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 178 | `0x8259d7` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 179 | `0x8259d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 180 | `0x8259d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x8259e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 182 | `0x8259e9` | **COPY** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4)` | Direct copy/assignment of a value |
| 183 | `0x8259e9` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 184 | `0x8259e9` | **COPY** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4)` | Direct copy/assignment of a value |
| 185 | `0x8259e9` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 186 | `0x8259e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 187 | `0x8259e9` | **COPY** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4)` | Direct copy/assignment of a value |
| 188 | `0x8259e9` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 189 | `0x8259e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 190 | `0x8259e9` | **COPY** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4)` | Direct copy/assignment of a value |
| 191 | `0x8259e9` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 192 | `0x8259e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 193 | `0x8259e9` | **COPY** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4)` | Direct copy/assignment of a value |
| 194 | `0x8259e9` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 195 | `0x8259e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 196 | `0x8259e9` | **COPY** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4)` | Direct copy/assignment of a value |
| 197 | `0x8259e9` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 198 | `0x8259e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 199 | `0x8259e9` | **COPY** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4)` | Direct copy/assignment of a value |
| 200 | `0x8259e9` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 201 | `0x8259e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 202 | `0x8259e9` | **COPY** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4)` | Direct copy/assignment of a value |
| 203 | `0x8259e9` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 204 | `0x8259e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 205 | `0x8259f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825550, 8)` | Direct function call |
| 206 | `0x8259f6` | **INDIRECT** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x8259f6` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x8259f6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x8259f6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x8259f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x8259f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x825a00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 213 | `0x825a02` | **CBRANCH** | `` | `(ram, 0x8259d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x825a0b` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0x8e3054, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x825a0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001d5, 4), (unique, 0x10000193, 4)` | Integer inequality comparison (!=) |
| 216 | `0x825a0d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x825a0d` | **MULTIEQUAL** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (ram, 0x8e3054, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x825a0d` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x825a0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x825a0d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x825a0d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x825a0d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x825a0d` | **PTRSUB** | `(unique, 0x10000193, 4)` | `(const, 0x0, 4), (const, 0x8e3054, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x825a0d` | **CAST** | `(unique, 0x100001d5, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x825a0f` | **CBRANCH** | `` | `(ram, 0x825a38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x825a11` | **LOAD** | `(unique, 0x100001d9, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 227 | `0x825a11` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x825a13` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 229 | `0x825a17` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8263c0, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 230 | `0x825a17` | **INDIRECT** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x825a17` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x825a17` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x825a17` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x825a17` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x825a17` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x825a1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 237 | `0x825a20` | **CBRANCH** | `` | `(ram, 0x825a35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x825a22` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 239 | `0x825a26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82567c, 8), (unique, 0x6600, 4)` | Direct function call |
| 240 | `0x825a26` | **INDIRECT** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x825a26` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x825a26` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x825a26` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x825a26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x825a26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x825a2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 247 | `0x825a2e` | **CBRANCH** | `` | `(ram, 0x825a35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x825a30` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x825a33` | **BRANCH** | `` | `(ram, 0x825a38, 1)` | Unconditional jump to target address |
| | | | | | |
| 250 | `0x825a35` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| 251 | `0x825a35` | **MULTIEQUAL** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (ram, 0x8e3054, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x825a35` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x825a35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x825a35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x825a35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x825a35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 257 | `0x825a38` | **MULTIEQUAL** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (ram, 0x8e3054, 4), (ram, 0x8e3054, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x825a38` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x825a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x825a38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x825a38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x825a38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x825a38` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x825a42` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100001dd, 4), (const, 0x8e3091, 4)` | Signed integer less-than (<) |
| 265 | `0x825a42` | **CBRANCH** | `` | `(ram, 0x825a0d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 266 | `0x825a42` | **CAST** | `(unique, 0x100001dd, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x825a46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 268 | `0x825a49` | **CBRANCH** | `` | `(ram, 0x825a69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x825a4b` | **CALL** | `` | `(ram, 0x825491, 8)` | Direct function call |
| 270 | `0x825a4b` | **INDIRECT** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x825a4b` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x825a4b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x825a4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x825a4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x825a58` | **CALL** | `` | `(ram, 0x82413f, 8), (ram, 0x8e3054, 4)` | Direct function call |
| 276 | `0x825a58` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 277 | `0x825a58` | **INDIRECT** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x825a58` | **COPY** | `(ram, 0x8e3054, 4)` | `(ram, 0x8e3054, 4)` | Direct copy/assignment of a value |
| 279 | `0x825a58` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x825a58` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 281 | `0x825a58` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x825a58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x825a58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x825a69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 285 | `0x825a6c` | **CBRANCH** | `` | `(ram, 0x8259ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |