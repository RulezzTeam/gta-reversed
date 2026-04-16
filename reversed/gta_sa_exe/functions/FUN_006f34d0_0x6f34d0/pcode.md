_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006f34d0`

> **Function:** `FUN_006f34d0` | **Entry:** `0x6f34d0` | **Total ops:** 2566

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_00572400` | `0x572400` | — | [method.md](../FUN_00572400_0x572400/method.md) | No |
| `FUN_00611c50` | `0x611c50` | — | [method.md](../FUN_00611c50_0x611c50/method.md) | No |
| `FUN_006f32e0` | `0x6f32e0` | — | [method.md](../FUN_006f32e0_0x6f32e0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_004c5a70` | `0x4c5a70` | — | [method.md](../FUN_004c5a70_0x4c5a70/method.md) | No |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |
| `FUN_006f2d30` | `0x6f2d30` | — | [method.md](../FUN_006f2d30_0x6f2d30/method.md) | No |
| `FUN_004c8980` | `0x4c8980` | — | [method.md](../FUN_004c8980_0x4c8980/method.md) | No |
| `FUN_006e2d50` | `0x6e2d50` | — | [method.md](../FUN_006e2d50_0x6e2d50/method.md) | No |
| `FUN_006c8d60` | `0x6c8d60` | — | [method.md](../FUN_006c8d60_0x6c8d60/method.md) | No |
| `FUN_006ce370` | `0x6ce370` | — | [method.md](../FUN_006ce370_0x6ce370/method.md) | No |
| `FUN_006c4190` | `0x6c4190` | — | [method.md](../FUN_006c4190_0x6c4190/method.md) | No |
| `FUN_006c8e20` | `0x6c8e20` | — | [method.md](../FUN_006c8e20_0x6c8e20/method.md) | No |
| `FUN_006bf430` | `0x6bf430` | — | [method.md](../FUN_006bf430_0x6bf430/method.md) | No |
| `FUN_006bf820` | `0x6bf820` | — | [method.md](../FUN_006bf820_0x6bf820/method.md) | No |
| `FUN_006d03a0` | `0x6d03a0` | — | [method.md](../FUN_006d03a0_0x6d03a0/method.md) | No |
| `FUN_006f6030` | `0x6f6030` | — | [method.md](../FUN_006f6030_0x6f6030/method.md) | No |
| `FUN_006b0a90` | `0x6b0a90` | — | [method.md](../FUN_006b0a90_0x6b0a90/method.md) | No |
| `FUN_00536be0` | `0x536be0` | — | [method.md](../FUN_00536be0_0x536be0/method.md) | No |
| `FUN_006d0ca0` | `0x6d0ca0` | — | [method.md](../FUN_006d0ca0_0x6d0ca0/method.md) | No |
| `FUN_006f2940` | `0x6f2940` | — | [method.md](../FUN_006f2940_0x6f2940/method.md) | No |
| `FUN_00569660` | `0x569660` | — | [method.md](../FUN_00569660_0x569660/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `thunk_FUN_01566e30` | `0x420b80` | — | [method.md](../thunk_FUN_01566e30_0x420b80/method.md) | No |
| `FUN_00439a80` | `0x439a80` | — | [method.md](../FUN_00439a80_0x439a80/method.md) | No |
| `FUN_0044f460` | `0x44f460` | — | [method.md](../FUN_0044f460_0x44f460/method.md) | No |
| `FUN_006d5d70` | `0x6d5d70` | — | [method.md](../FUN_006d5d70_0x6d5d70/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_004217c0` | `0x4217c0` | — | [method.md](../FUN_004217c0_0x4217c0/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `thunk_FUN_004018c3` | `0x612710` | — | [method.md](../thunk_FUN_004018c3_0x612710/method.md) | No |
| `FUN_005e7cb0` | `0x5e7cb0` | — | [method.md](../FUN_005e7cb0_0x5e7cb0/method.md) | No |
| `FUN_0046ff20` | `0x46ff20` | — | [method.md](../FUN_0046ff20_0x46ff20/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_00732b00` | `0x732b00` | — | [method.md](../FUN_00732b00_0x732b00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char[12] | char[12 | — |
| float | float | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| float[3] | float[3 | — |
| short | short | — |
| uint | uint | — |
| uint3 | uint3 | — |
| char | char | — |
| bool | bool | — |
| float10 | float10 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74494` | `DAT_00b74494` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74494/code.c) | [references.md](../../data/globals/DAT_00b74494/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f34d0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x6f34d0` | **COPY** | `(unique, 0x1000066f, 3)` | `(stack, 0xffffffffffffff84, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6f34d2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848a14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x6f34dd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x6f34dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f34dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f34dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x6f34f5` | **INT_ZEXT** | `(unique, 0x100006ba, 4)` | `(stack, 0xffffffffffffff84, 3)` | Zero-extend integer to a larger bit-width |
| 8 | `0x6f34f5` | **CAST** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100006ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6f34fa` | **INT_LESS** | `(unique, 0x18100, 1)` | `(const, 0x15, 1), (ram, 0xb70153, 1)` | Unsigned integer less-than (<) |
| 10 | `0x6f34fa` | **CBRANCH** | `` | `(ram, 0x6f3500, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6f34fc` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb70153, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 12 | `0x6f34fe` | **CBRANCH** | `` | `(ram, 0x6f3505, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x6f3500` | **PIECE** | `(unique, 0x100006be, 4)` | `(const, 0x1, 1), (unique, 0x1000066f, 3)` | Concatenate two values into a larger one |
| 14 | `0x6f3500` | **CAST** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100006be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6f3505` | **INT_ADD** | `(unique, 0x100006c6, 4)` | `(unique, 0x100006c2, 4), (const, 0xd, 4)` | Integer addition |
| 16 | `0x6f3505` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x6f3505` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 18 | `0x6f3505` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x6f3505` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x6f3505` | **CAST** | `(unique, 0x100006c2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 21 | `0x6f3505` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6f3513` | **CBRANCH** | `` | `(ram, 0x6f352e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x6f3515` | **SUBPIECE** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 24 | `0x6f3519` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x6f3520` | **CBRANCH** | `` | `(ram, 0x6f3526, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x6f3522` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(ram, 0x9690a0, 4), (const, 0xa, 4)` | Produce signed borrow flag from subtraction |
| 27 | `0x6f3522` | **INT_ADD** | `(unique, 0x67500, 4)` | `(ram, 0x9690a0, 4), (unique, 0x10000139, 4)` | Integer addition |
| 28 | `0x6f3522` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x67500, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 29 | `0x6f3522` | **COPY** | `(unique, 0x10000131, 4)` | `(const, 0xfffffff6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6f3524` | **BRANCH** | `` | `(ram, 0x6f3528, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x6f3526` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(ram, 0x9690a0, 4), (const, 0x5, 4)` | Produce signed borrow flag from subtraction |
| 32 | `0x6f3526` | **COPY** | `(unique, 0x10000135, 4)` | `(const, 0xfffffffb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x6f3528` | **INT_EQUAL** | `(unique, 0x18900, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer equality comparison (==) |
| 34 | `0x6f3528` | **CBRANCH** | `` | `(ram, 0x6f3e45, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6f3528` | **MULTIEQUAL** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (register, 0x20b, 1)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x6f3528` | **MULTIEQUAL** | `(unique, 0x10000139, 4)` | `(unique, 0x10000131, 4), (unique, 0x10000135, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x6f352e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x6f3531` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 39 | `0x6f3534` | **CBRANCH** | `` | `(ram, 0x6f35f9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x6f353a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x6f353e` | **CBRANCH** | `` | `(ram, 0x6f355f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x6f3540` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 43 | `0x6f354e` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x1000054c, 4), (unique, 0x10000143, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 44 | `0x6f354e` | **INT_MULT** | `(unique, 0x10000143, 4)` | `(register, 0x0, 4), (const, 0xffffffec, 4)` | Integer multiplication |
| 45 | `0x6f354e` | **PTRSUB** | `(unique, 0x1000054c, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x6f3550` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 47 | `0x6f3550` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x6f3553` | **CBRANCH** | `` | `(ram, 0x6f355f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x6f3555` | **INT_2COMP** | `(unique, 0x100006f6, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| 50 | `0x6f3555` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6f355d` | **BRANCH** | `` | `(ram, 0x6f35d3, 1)` | Unconditional jump to target address |
| 52 | `0x6f355d` | **COPY** | `(unique, 0x100006a6, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x6f355f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x6f3566` | **CALL** | `` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 55 | `0x6f3566` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6f3566` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6f3566` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6f3566` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6f3566` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6f3566` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6f3566` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6f3566` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6f3566` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6f3566` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6f3566` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006a2, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6f3566` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6f3566` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6f3566` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6f3566` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6f3566` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6f3566` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6f3566` | **INDIRECT** | `(stack, 0xffffffffffffffed, 4)` | `(stack, 0xffffffffffffffed, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6f3566` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6f3566` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6f3566` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6f3566` | **COPY** | `(unique, 0x100006a2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x6f356b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x6f3572` | **CALL** | `` | `(ram, 0x572400, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 79 | `0x6f3572` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6f3572` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6f3572` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6f3572` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6f3572` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6f3572` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6f3572` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6f3572` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6f3572` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6f3572` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6f3572` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6f3572` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6f3572` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6f3572` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6f3572` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6f3572` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6f3572` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6f3572` | **INDIRECT** | `(stack, 0xffffffffffffffed, 4)` | `(stack, 0xffffffffffffffed, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6f3572` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6f3572` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6f3572` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x6f3583` | **CALL** | `(unique, 0x100006ce, 4)` | `(ram, 0x611c50, 8), (const, 0x1, 4), (const, 0x1, 4)` | Direct function call |
| 101 | `0x6f3583` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6f3583` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6f3583` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6f3583` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6f3583` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6f3583` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6f3583` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6f3583` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6f3583` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6f3583` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6f3583` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6f3583` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6f3583` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6f3583` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6f3583` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6f3583` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6f3583` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6f3583` | **INDIRECT** | `(stack, 0xffffffffffffffed, 4)` | `(stack, 0xffffffffffffffed, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6f3583` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6f3583` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6f3583` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6f3583` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x6f358a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100006d2, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 124 | `0x6f358a` | **CAST** | `(unique, 0x100006d2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x6f3590` | **CBRANCH** | `` | `(ram, 0x6f3e45, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x6f3596` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 127 | `0x6f3596` | **PTRSUB** | `(unique, 0x10000568, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x6f3596` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000568, 4), (unique, 0x100006d6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 129 | `0x6f3596` | **CAST** | `(unique, 0x100006d6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x6f359d` | **INT_ADD** | `(unique, 0x100006da, 4)` | `(unique, 0x17200, 4), (const, 0x4d, 4)` | Integer addition |
| 131 | `0x6f359d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x6f359d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 133 | `0x6f359d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x6f35a0` | **CBRANCH** | `` | `(ram, 0x6f3e45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x6f35a6` | **INT_ADD** | `(unique, 0x100006de, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 136 | `0x6f35a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x6f35a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x6f35a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x6f35ab` | **CBRANCH** | `` | `(ram, 0x6f35c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x6f35ad` | **INT_ADD** | `(unique, 0x100006e2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 141 | `0x6f35ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x6f35ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x6f35b0` | **INT_ADD** | `(unique, 0x100006e6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 144 | `0x6f35b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x6f35b0` | **FLOAT_SUB** | `(unique, 0x10000171, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 146 | `0x6f35b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x6f35bb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41000000, 4), (unique, 0x10000171, 4)` | Floating-point less-than |
| | | | | | |
| 148 | `0x6f35be` | **CBRANCH** | `` | `(ram, 0x6f3e45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x6f35c6` | **INT_2COMP** | `(register, 0x8, 2)` | `(unique, 0x10000181, 2)` | Two's complement negation (unary minus) |
| | | | | | |
| 150 | `0x6f35c8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x8, 2)` | Store value to memory address |
| 151 | `0x6f35c8` | **SUBPIECE** | `(unique, 0x10000181, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 152 | `0x6f35c8` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6f35c8` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6f35c8` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6f35c8` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6f35c8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6f35c8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6f35c8` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6f35c8` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6f35c8` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6f35c8` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6f35c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x6f35cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006ea, 4), (const, 0xff, 1)` | Store value to memory address |
| 164 | `0x6f35cb` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6f35cb` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6f35cb` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6f35cb` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6f35cb` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6f35cb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6f35cb` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6f35cb` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6f35cb` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6f35cb` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6f35cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6f35cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 176 | `0x6f35cb` | **CAST** | `(unique, 0x100006ea, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x6f35cf` | **INT_ADD** | `(unique, 0x100006f2, 4)` | `(unique, 0x100006ee, 4), (const, 0x3, 4)` | Integer addition |
| 178 | `0x6f35cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 179 | `0x6f35cf` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0xa31, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6f35cf` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0xa31, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6f35cf` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6f35cf` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xa31, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6f35cf` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6f35cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6f35cf` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6f35cf` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6f35cf` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6f35cf` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6f35cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6f35cf` | **CAST** | `(unique, 0x100006ee, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 191 | `0x6f35cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x6f35d3` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x6f35d3` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x6f35d3` | **MULTIEQUAL** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (ram, 0x8e59f0, 1)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x6f35d3` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x6f35d3` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x6f35d3` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x6f35d3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x6f35d3` | **MULTIEQUAL** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (ram, 0xc2b968, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x6f35d3` | **MULTIEQUAL** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (ram, 0xc2b96c, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x6f35d3` | **MULTIEQUAL** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (ram, 0xc2b970, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x6f35d3` | **MULTIEQUAL** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (ram, 0xc2b974, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x6f35d3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006a6, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x6f35d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x6f35d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x6f35d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x6f35d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x6f35d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x6f35d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x6f35d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 4)` | `(stack, 0xffffffffffffffed, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x6f35d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x6f35d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x6f35d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x6f35d6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6f32e0, 8), (register, 0x14, 4)` | Direct function call |
| 215 | `0x6f35d6` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6f35d6` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6f35d6` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6f35d6` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6f35d6` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6f35d6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6f35d6` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6f35d6` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6f35d6` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6f35d6` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6f35d6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6f35d6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100006ae, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6f35d6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6f35d6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6f35d6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6f35d6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6f35d6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6f35d6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6f35d6` | **INDIRECT** | `(stack, 0xffffffffffffffed, 4)` | `(stack, 0xffffffffffffffed, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6f35d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6f35d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6f35d6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6f35d6` | **COPY** | `(unique, 0x100006ae, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x6f35db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 239 | `0x6f35dd` | **CBRANCH** | `` | `(ram, 0x6f3635, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 240 | `0x6f35dd` | **COPY** | `(unique, 0x100006b2, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x6f35df` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100006fa, 4)` | Load value from memory address |
| 242 | `0x6f35df` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Integer addition |
| 243 | `0x6f35df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006fe, 4), (unique, 0xa3...` | Store value to memory address |
| 244 | `0x6f35df` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6f35df` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x6f35df` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6f35df` | **MULTIEQUAL** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (ram, 0x8e59f0, 1)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x6f35df` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6f35df` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x6f35df` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6f35df` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x6f35df` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6f35df` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x6f35df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6f35df` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x6f35df` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6f35df` | **MULTIEQUAL** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (ram, 0xc2b968, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x6f35df` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6f35df` | **MULTIEQUAL** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (ram, 0xc2b96c, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x6f35df` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6f35df` | **MULTIEQUAL** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (ram, 0xc2b970, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6f35df` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6f35df` | **MULTIEQUAL** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (ram, 0xc2b974, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x6f35df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x6f35df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 266 | `0x6f35df` | **CAST** | `(unique, 0x100006fa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 267 | `0x6f35df` | **CAST** | `(unique, 0x100006fe, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x6f35ea` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x6f35f8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 270 | `0x6f35f8` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 271 | `0x6f35f8` | **COPY** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1)` | Direct copy/assignment of a value |
| 272 | `0x6f35f8` | **COPY** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4)` | Direct copy/assignment of a value |
| 273 | `0x6f35f8` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 274 | `0x6f35f8` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 275 | `0x6f35f8` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 276 | `0x6f35f8` | **COPY** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4)` | Direct copy/assignment of a value |
| 277 | `0x6f35f8` | **COPY** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4)` | Direct copy/assignment of a value |
| 278 | `0x6f35f8` | **COPY** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4)` | Direct copy/assignment of a value |
| 279 | `0x6f35f8` | **COPY** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4)` | Direct copy/assignment of a value |
| 280 | `0x6f35f8` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x6f35f9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 282 | `0x6f35ff` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6f32e0, 8), (register, 0x0, 4)` | Direct function call |
| 283 | `0x6f35ff` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6f35ff` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6f35ff` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6f35ff` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6f35ff` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6f35ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6f35ff` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6f35ff` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6f35ff` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6f35ff` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6f35ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000069e, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6f35ff` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6f35ff` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6f35ff` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6f35ff` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6f35ff` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6f35ff` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6f35ff` | **INDIRECT** | `(stack, 0xffffffffffffffed, 4)` | `(stack, 0xffffffffffffffed, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6f35ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6f35ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6f35ff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6f35ff` | **COPY** | `(unique, 0x1000069e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x6f3604` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 306 | `0x6f3606` | **CBRANCH** | `` | `(ram, 0x6f35df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x6f3608` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 308 | `0x6f3608` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 309 | `0x6f360e` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x4, 4), (const, 0x8, 4)` | Direct function call |
| 310 | `0x6f360e` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6f360e` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6f360e` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6f360e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6f360e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6f360e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6f360e` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6f360e` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6f360e` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6f360e` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6f360e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6f360e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6f360e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6f360e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6f360e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6f360e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6f360e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6f360e` | **INDIRECT** | `(stack, 0xffffffffffffffed, 4)` | `(stack, 0xffffffffffffffed, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6f360e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6f360e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6f360e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x6f3613` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 332 | `0x6f3616` | **INT_SEXT** | `(unique, 0x100006ca, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 333 | `0x6f3616` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x100006ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x6f361c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x24c, 2)` | Integer equality comparison (==) |
| | | | | | |
| 335 | `0x6f3624` | **CBRANCH** | `` | `(ram, 0x6f3635, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 336 | `0x6f3624` | **COPY** | `(unique, 0x100006b6, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x6f362d` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0xa8, 4), (const, 0x8, 4)` | Direct function call |
| 338 | `0x6f362d` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6f362d` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6f362d` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6f362d` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6f362d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6f362d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6f362d` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6f362d` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6f362d` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6f362d` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6f362d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6f362d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100006b6, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6f362d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6f362d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6f362d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6f362d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6f362d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6f362d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6f362d` | **INDIRECT** | `(stack, 0xffffffffffffffed, 4)` | `(stack, 0xffffffffffffffed, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6f362d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6f362d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6f362d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x6f3635` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x6f3635` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x6f3635` | **MULTIEQUAL** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (ram, 0x8e59f0, 1), (ram, 0x8e59f0, 1)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x6f3635` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4), (ram, 0x9690a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x6f3635` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x6f3635` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x6f3635` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x6f3635` | **MULTIEQUAL** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (ram, 0xc2b968, 4), (ram, 0xc2b968, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x6f3635` | **MULTIEQUAL** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (ram, 0xc2b96c, 4), (ram, 0xc2b96c, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x6f3635` | **MULTIEQUAL** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (ram, 0xc2b970, 4), (ram, 0xc2b970, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x6f3635` | **MULTIEQUAL** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (ram, 0xc2b974, 4), (ram, 0xc2b974, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x6f3635` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x6f3635` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100006b2, 4), (unique, 0x100006b6, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x6f3635` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x6f3635` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x6f3635` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x6f3635` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x6f3635` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x6f3635` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x6f3635` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 4)` | `(stack, 0xffffffffffffffed, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x6f3635` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x6f3635` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x6f3635` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 383 | `0x6f3639` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000702, 4), (const, 0x14, 4)` | Integer multiplication |
| 384 | `0x6f3639` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000548, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 385 | `0x6f3639` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 386 | `0x6f3639` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 387 | `0x6f3639` | **PTRSUB** | `(unique, 0x10000548, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| 388 | `0x6f3639` | **CAST** | `(unique, 0x10000702, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x6f3641` | **CBRANCH** | `` | `(ram, 0x6f3e45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x6f3647` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x24c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 391 | `0x6f364d` | **CBRANCH** | `` | `(ram, 0x6f3661, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x6f364f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 393 | `0x6f364f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x24c, 2)` | Integer equality comparison (==) |
| | | | | | |
| 394 | `0x6f3652` | **CBRANCH** | `` | `(ram, 0x6f3661, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x6f3654` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e59f0, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 396 | `0x6f365b` | **CBRANCH** | `` | `(ram, 0x6f3e45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x6f3662` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4c5a70, 8), (register, 0x14, 4)` | Direct function call |
| 398 | `0x6f3662` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6f3662` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6f3662` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6f3662` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6f3662` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6f3662` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6f3662` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6f3662` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6f3662` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6f3662` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6f3662` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6f3662` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6f3662` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6f3662` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6f3662` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6f3662` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6f3662` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6f3662` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6f3662` | **INDIRECT** | `(stack, 0xffffffffffffffed, 4)` | `(stack, 0xffffffffffffffed, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6f3662` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6f3662` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6f3662` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 420 | `0x6f366a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 421 | `0x6f366c` | **CBRANCH** | `` | `(ram, 0x6f3990, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x6f3672` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x1cc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 423 | `0x6f3678` | **CBRANCH** | `` | `(ram, 0x6f3990, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x6f367e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x1bf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 425 | `0x6f3684` | **CBRANCH** | `` | `(ram, 0x6f3990, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x6f368a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x1a1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 427 | `0x6f3690` | **CBRANCH** | `` | `(ram, 0x6f3990, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x6f3696` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 429 | `0x6f3696` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 430 | `0x6f3696` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 431 | `0x6f369a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 432 | `0x6f369a` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 433 | `0x6f369a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 434 | `0x6f369e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x6f369e` | **INT_SEXT** | `(unique, 0x10000740, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 436 | `0x6f369e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 437 | `0x6f369e` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000740, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x6f36a6` | **INT2FLOAT** | `(unique, 0x100001f3, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 439 | `0x6f36ae` | **FLOAT_MULT** | `(unique, 0x100001d3, 4)` | `(unique, 0x100001f3, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 440 | `0x6f36b4` | **INT2FLOAT** | `(unique, 0x100001ff, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 441 | `0x6f36bc` | **FLOAT_MULT** | `(unique, 0x100001fb, 4)` | `(unique, 0x100001ff, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 442 | `0x6f36c6` | **INT2FLOAT** | `(unique, 0x1000020b, 4)` | `(unique, 0x10000744, 4)` | P-code operation |
| 443 | `0x6f36c6` | **CAST** | `(unique, 0x10000744, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x6f36ca` | **FLOAT_MULT** | `(unique, 0x10000207, 4)` | `(unique, 0x1000020b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 445 | `0x6f36d4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001d3, 4), (const, 0xc2c80000, 4)` | Floating-point less-than |
| 446 | `0x6f36d4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001d3, 4), (const, 0xc2c80000, 4)` | Floating-point equality comparison |
| | | | | | |
| 447 | `0x6f36dc` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 448 | `0x6f36df` | **CBRANCH** | `` | `(ram, 0x6f36ed, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x6f36e3` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 450 | `0x6f36eb` | **BRANCH** | `` | `(ram, 0x6f36f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 451 | `0x6f36ed` | **FLOAT_ADD** | `(unique, 0x100001e7, 4)` | `(unique, 0x100001d3, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 452 | `0x6f36f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x100001e7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 453 | `0x6f3705` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 454 | `0x6f370a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 455 | `0x6f370f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 456 | `0x6f3719` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (const, 0xc47a00...` | Direct function call |
| 457 | `0x6f3719` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6f3719` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6f3719` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6f3719` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6f3719` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6f3719` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6f3719` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6f3719` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6f3719` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6f3719` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6f3719` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6f3719` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6f3719` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6f3719` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6f3719` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100001fb, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6f3719` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000207, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6f3719` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6f3719` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6f3719` | **INDIRECT** | `(stack, 0xffffffffffffffed, 4)` | `(stack, 0xffffffffffffffed, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6f3719` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6f3719` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6f3719` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 479 | `0x6f3721` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 480 | `0x6f3723` | **CBRANCH** | `` | `(ram, 0x6f3e45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x6f372d` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 482 | `0x6f3733` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xff9ec298, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 483 | `0x6f3738` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 484 | `0x6f373d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000748, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 485 | `0x6f373d` | **CAST** | `(unique, 0x10000748, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x6f3746` | **CALL** | `` | `(ram, 0x6f2d30, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 487 | `0x6f3746` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6f3746` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6f3746` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6f3746` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6f3746` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6f3746` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6f3746` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6f3746` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6f3746` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6f3746` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6f3746` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6f3746` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6f3746` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6f3746` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6f3746` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6f3746` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6f3746` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6f3746` | **INDIRECT** | `(stack, 0xffffffffffffffed, 4)` | `(stack, 0xffffffffffffffed, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6f3746` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6f3746` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6f3746` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 508 | `0x6f374f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 509 | `0x6f3751` | **CBRANCH** | `` | `(ram, 0x6f376b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 510 | `0x6f3753` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 511 | `0x6f3753` | **PTRSUB** | `(unique, 0x1000055c, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 512 | `0x6f3753` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000055c, 4), (unique, 0x1000074c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 513 | `0x6f3753` | **CAST** | `(unique, 0x1000074c, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x6f375a` | **INT_ADD** | `(unique, 0x10000750, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 515 | `0x6f375a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 516 | `0x6f375a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000750, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x6f375d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 518 | `0x6f375f` | **CBRANCH** | `` | `(ram, 0x6f376b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x6f3761` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 520 | `0x6f3766` | **CALL** | `` | `(ram, 0x4c8980, 8), (unique, 0x7600, 4)` | Direct function call |
| 521 | `0x6f3766` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6f3766` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6f3766` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6f3766` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6f3766` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6f3766` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6f3766` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6f3766` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6f3766` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6f3766` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6f3766` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6f3766` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6f3766` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6f3766` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6f3766` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6f3766` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6f3766` | **INDIRECT** | `(stack, 0xffffffffffffffed, 4)` | `(stack, 0xffffffffffffffed, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6f3766` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6f3766` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6f3766` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 541 | `0x6f376b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 542 | `0x6f376b` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x6f376b` | **MULTIEQUAL** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (ram, 0x8e59f0, 1), (ram, 0x8e59f0, 1)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x6f376b` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4), (ram, 0x9690a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x6f376b` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x6f376b` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x6f376b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x6f376b` | **MULTIEQUAL** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (ram, 0xc2b968, 4), (ram, 0xc2b968, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x6f376b` | **MULTIEQUAL** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (ram, 0xc2b96c, 4), (ram, 0xc2b96c, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x6f376b` | **MULTIEQUAL** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (ram, 0xc2b970, 4), (ram, 0xc2b970, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x6f376b` | **MULTIEQUAL** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (ram, 0xc2b974, 4), (ram, 0xc2b974, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x6f376b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x6f376b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x6f376b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x6f376b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x6f376b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x6f376b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x6f376b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 4)` | `(stack, 0xffffffffffffffed, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x6f376b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x6f376b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x6f376b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x6f376b` | **PTRSUB** | `(unique, 0x10000560, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 563 | `0x6f376b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000560, 4), (unique, 0x10000754, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 564 | `0x6f376b` | **CAST** | `(unique, 0x10000754, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x6f3772` | **INT_ADD** | `(unique, 0x10000758, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 566 | `0x6f3772` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 567 | `0x6f3772` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000758, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x6f377e` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 569 | `0x6f378a` | **CALL** | `(unique, 0x100007ac, 4)` | `(ram, 0x6e2d50, 8), (const, 0x99c, 4)` | Direct function call |
| 570 | `0x6f378a` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6f378a` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6f378a` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6f378a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6f378a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6f378a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6f378a` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6f378a` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6f378a` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6f378a` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6f378a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6f378a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6f378a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6f378a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6f378a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6f378a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6f378a` | **INDIRECT** | `(stack, 0xffffffffffffffed, 4)` | `(stack, 0xffffffffffffffed, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6f378a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6f378a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x6f378a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbe8, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6f378a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 591 | `0x6f3796` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 592 | `0x6f3798` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 593 | `0x6f37a3` | **CBRANCH** | `` | `(ram, 0x6f3949, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 594 | `0x6f37ae` | **CALL** | `(unique, 0x100007b0, 4)` | `(ram, 0x6c8d60, 8), (register, 0x14, 4), (const, 0x3, 4)` | Direct function call |
| 595 | `0x6f37ae` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6f37ae` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6f37ae` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6f37ae` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6f37ae` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6f37ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6f37ae` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6f37ae` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6f37ae` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6f37ae` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6f37ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6f37ae` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6f37ae` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6f37ae` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x0, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6f37ae` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6f37ae` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6f37ae` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6f37ae` | **INDIRECT** | `(stack, 0xffffffffffffffed, 4)` | `(stack, 0xffffffffffffffed, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6f37ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6f37ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6f37ae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6f37ae` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 617 | `0x6f37b3` | **BRANCH** | `` | `(ram, 0x6f394b, 1)` | Unconditional jump to target address |
| | | | | | |
| 618 | `0x6f37bd` | **CALL** | `(unique, 0x100007a4, 4)` | `(ram, 0x6e2d50, 8), (const, 0x9bc, 4)` | Direct function call |
| 619 | `0x6f37bd` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6f37bd` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6f37bd` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6f37bd` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6f37bd` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6f37bd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6f37bd` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6f37bd` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6f37bd` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6f37bd` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6f37bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6f37bd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6f37bd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6f37bd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6f37bd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6f37bd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6f37bd` | **INDIRECT** | `(stack, 0xffffffffffffffed, 4)` | `(stack, 0xffffffffffffffed, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6f37bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6f37bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6f37bd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6f37bd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x6f37c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 641 | `0x6f37cb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 642 | `0x6f37d6` | **CBRANCH** | `` | `(ram, 0x6f3949, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 643 | `0x6f37e1` | **CALL** | `(unique, 0x100007a8, 4)` | `(ram, 0x6ce370, 8), (register, 0x14, 4), (const, 0x3, 4)` | Direct function call |
| 644 | `0x6f37e1` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6f37e1` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6f37e1` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6f37e1` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6f37e1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6f37e1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6f37e1` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6f37e1` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6f37e1` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6f37e1` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6f37e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6f37e1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6f37e1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6f37e1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x0, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6f37e1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6f37e1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6f37e1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6f37e1` | **INDIRECT** | `(stack, 0xffffffffffffffed, 4)` | `(stack, 0xffffffffffffffed, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6f37e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6f37e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6f37e1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x6f37e1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x6f37e6` | **BRANCH** | `` | `(ram, 0x6f394b, 1)` | Unconditional jump to target address |
| | | | | | |
| 667 | `0x6f37f0` | **CALL** | `(unique, 0x1000079c, 4)` | `(ram, 0x6e2d50, 8), (const, 0xa18, 4)` | Direct function call |
| 668 | `0x6f37f0` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6f37f0` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6f37f0` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6f37f0` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6f37f0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6f37f0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6f37f0` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6f37f0` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6f37f0` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6f37f0` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6f37f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6f37f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6f37f0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6f37f0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6f37f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6f37f0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6f37f0` | **INDIRECT** | `(stack, 0xffffffffffffffed, 4)` | `(stack, 0xffffffffffffffed, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6f37f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6f37f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6f37f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6f37f0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000079c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 689 | `0x6f37fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 690 | `0x6f37fe` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 691 | `0x6f3805` | **CBRANCH** | `` | `(ram, 0x6f3949, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 692 | `0x6f3810` | **CALL** | `(unique, 0x100007a0, 4)` | `(ram, 0x6c4190, 8), (register, 0x14, 4), (const, 0x3, 4)` | Direct function call |
| 693 | `0x6f3810` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6f3810` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6f3810` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6f3810` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6f3810` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6f3810` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6f3810` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6f3810` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6f3810` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6f3810` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6f3810` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6f3810` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6f3810` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6f3810` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x0, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6f3810` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6f3810` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6f3810` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6f3810` | **INDIRECT** | `(stack, 0xffffffffffffffed, 4)` | `(stack, 0xffffffffffffffed, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6f3810` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6f3810` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6f3810` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6f3810` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x6f3815` | **BRANCH** | `` | `(ram, 0x6f394b, 1)` | Unconditional jump to target address |
| | | | | | |
| 716 | `0x6f381f` | **CALL** | `(unique, 0x10000794, 4)` | `(ram, 0x6e2d50, 8), (const, 0xa04, 4)` | Direct function call |
| 717 | `0x6f381f` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6f381f` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6f381f` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6f381f` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6f381f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6f381f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6f381f` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6f381f` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6f381f` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6f381f` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6f381f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6f381f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6f381f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6f381f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6f381f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6f381f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6f381f` | **INDIRECT** | `(stack, 0xffffffffffffffed, 4)` | `(stack, 0xffffffffffffffed, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6f381f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6f381f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6f381f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6f381f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000794, 4)` | Type cast without changing bit representation |
| | | | | | |
| 738 | `0x6f382b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 739 | `0x6f382d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 740 | `0x6f3838` | **CBRANCH** | `` | `(ram, 0x6f3949, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 741 | `0x6f3843` | **CALL** | `(unique, 0x10000798, 4)` | `(ram, 0x6c8e20, 8), (register, 0x14, 4), (const, 0x3, 4)` | Direct function call |
| 742 | `0x6f3843` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6f3843` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6f3843` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6f3843` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6f3843` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6f3843` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x6f3843` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6f3843` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x6f3843` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6f3843` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6f3843` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6f3843` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6f3843` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6f3843` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x0, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x6f3843` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x6f3843` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x6f3843` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x6f3843` | **INDIRECT** | `(stack, 0xffffffffffffffed, 4)` | `(stack, 0xffffffffffffffed, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x6f3843` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x6f3843` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6f3843` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6f3843` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000798, 4)` | Type cast without changing bit representation |
| | | | | | |
| 764 | `0x6f3848` | **BRANCH** | `` | `(ram, 0x6f394b, 1)` | Unconditional jump to target address |
| | | | | | |
| 765 | `0x6f3852` | **CALL** | `(unique, 0x10000774, 4)` | `(ram, 0x6e2d50, 8), (const, 0x814, 4)` | Direct function call |

---

[Next part →](pcode_2.md)