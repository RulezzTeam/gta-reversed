_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004bf2b0`

> **Function:** `FUN_004bf2b0` | **Entry:** `0x4bf2b0` | **Total ops:** 1057

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ad1e0` | `0x4ad1e0` | — | [method.md](../FUN_004ad1e0_0x4ad1e0/method.md) | No |
| `FUN_00600ee0` | `0x600ee0` | — | [method.md](../FUN_00600ee0_0x600ee0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00698680` | `0x698680` | — | [method.md](../FUN_00698680_0x698680/method.md) | No |
| `FUN_004b3120` | `0x4b3120` | — | [method.md](../FUN_004b3120_0x4b3120/method.md) | No |
| `FUN_0061a360` | `0x61a360` | — | [method.md](../FUN_0061a360_0x61a360/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00655020` | `0x655020` | — | [method.md](../FUN_00655020_0x655020/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_005f32d0` | `0x5f32d0` | — | [method.md](../FUN_005f32d0_0x5f32d0/method.md) | No |
| `FUN_00653060` | `0x653060` | — | [method.md](../FUN_00653060_0x653060/method.md) | No |
| `FUN_00654740` | `0x654740` | — | [method.md](../FUN_00654740_0x654740/method.md) | No |
| `FUN_00655340` | `0x655340` | — | [method.md](../FUN_00655340_0x655340/method.md) | No |
| `FUN_0067a030` | `0x67a030` | — | [method.md](../FUN_0067a030_0x67a030/method.md) | No |
| `FUN_005f1c40` | `0x5f1c40` | — | [method.md](../FUN_005f1c40_0x5f1c40/method.md) | No |
| `FUN_00654840` | `0x654840` | — | [method.md](../FUN_00654840_0x654840/method.md) | No |
| `FUN_005f7f10` | `0x5f7f10` | — | [method.md](../FUN_005f7f10_0x5f7f10/method.md) | No |
| `FUN_006803a0` | `0x6803a0` | — | [method.md](../FUN_006803a0_0x6803a0/method.md) | No |
| `FUN_0067a110` | `0x67a110` | — | [method.md](../FUN_0067a110_0x67a110/method.md) | No |
| `FUN_006181a0` | `0x6181a0` | — | [method.md](../FUN_006181a0_0x6181a0/method.md) | No |
| `FUN_00618970` | `0x618970` | — | [method.md](../FUN_00618970_0x618970/method.md) | No |
| `FUN_00681810` | `0x681810` | — | [method.md](../FUN_00681810_0x681810/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| byte | byte | — |
| uint | uint | — |
| float | float | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bf2b0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x4bf2b0` | **COPY** | `(unique, 0x10000489, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4bf2b2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83b4fa, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4bf2bd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x4bf2bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x4bf2cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x4bf2d3` | **CBRANCH** | `` | `(ram, 0x4bf99d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4bf2e0` | **INT_ADD** | `(unique, 0x1000049d, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 8 | `0x4bf2e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4bf2e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4bf2e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4bf2e9` | **CBRANCH** | `` | `(ram, 0x4bf99a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4bf2ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x4bf2f1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| | | | | | |
| 14 | `0x4bf2f7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 15 | `0x4bf2fe` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4ad1e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 16 | `0x4bf2fe` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4bf2fe` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4bf2fe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000499, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4bf2fe` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4bf2fe` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4bf2fe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4bf2fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4bf2fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4bf2fe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4bf2fe` | **COPY** | `(unique, 0x10000499, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x4bf307` | **INT_ADD** | `(unique, 0x100004a1, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 27 | `0x4bf307` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x4bf307` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 29 | `0x4bf307` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4bf30b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x4bf312` | **CBRANCH** | `` | `(ram, 0x4bf99a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4bf329` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x3e8, 4)` | Direct function call |
| 33 | `0x4bf329` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4bf329` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4bf329` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4bf329` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4bf329` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4bf329` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4bf329` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4bf329` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4bf329` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x4bf33d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x38b, 4)` | Direct function call |
| 43 | `0x4bf33d` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4bf33d` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4bf33d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4bf33d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4bf33d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4bf33d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4bf33d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4bf33d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4bf33d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x4bf353` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x2ce, 4)` | Direct function call |
| 53 | `0x4bf353` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4bf353` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4bf353` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4bf353` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4bf353` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4bf353` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4bf353` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4bf353` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4bf353` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4bf353` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x4bf358` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000489, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x4bf360` | **INT_ADD** | `(unique, 0x100004a5, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 65 | `0x4bf360` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x4bf360` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 67 | `0x4bf360` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4bf360` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4bf360` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4bf360` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4bf360` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4bf360` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4bf360` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4bf360` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4bf360` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4bf360` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4bf360` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x4bf364` | **CALL** | `` | `(ram, 0x698680, 8), (unique, 0x10000489, 4)` | Direct function call |
| 79 | `0x4bf364` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4bf364` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4bf364` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4bf364` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4bf364` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4bf364` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4bf364` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4bf364` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4bf364` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4bf364` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x4bf36e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4b3120, 8), (unique, 0x17200, 4)` | Direct function call |
| 90 | `0x4bf36e` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4bf36e` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4bf36e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4bf36e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4bf36e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4bf36e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4bf36e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4bf36e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4bf36e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4bf36e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4bf36e` | **COPY** | `(unique, 0x1000048d, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x4bf376` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x4bf378` | **CBRANCH** | `` | `(ram, 0x4bf3c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x4bf37f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61a360, 8), (stack, 0xc, 4)` | Direct function call |
| 104 | `0x4bf37f` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4bf37f` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4bf37f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4bf37f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4bf37f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4bf37f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4bf37f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4bf37f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4bf37f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x4bf387` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x4bf389` | **CBRANCH** | `` | `(ram, 0x4bf99a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x4bf391` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x1000048d, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 116 | `0x4bf394` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x54, 4)` | Direct function call |
| 117 | `0x4bf394` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4bf394` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4bf394` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4bf394` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4bf394` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4bf394` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4bf394` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4bf394` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4bf394` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x4bf3a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x4bf3a2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x4bf3aa` | **CBRANCH** | `` | `(ram, 0x4bf995, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x4bf3b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x655020, 8), (register, 0x0, 4), (register, 0xc, 4...` | Direct function call |
| 130 | `0x4bf3b9` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4bf3b9` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4bf3b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4bf3b9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4bf3b9` | **INDIRECT** | `(stack, 0xc, 4)` | `(register, 0x0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4bf3b9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4bf3b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4bf3b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4bf3b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x4bf3be` | **BRANCH** | `` | `(ram, 0x4bf997, 1)` | Unconditional jump to target address |
| | | | | | |
| 140 | `0x4bf3cb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x400, 4)` | Direct function call |
| 141 | `0x4bf3cb` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4bf3cb` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4bf3cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4bf3cb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4bf3cb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4bf3cb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4bf3cb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4bf3cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4bf3cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4bf3cb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4bf3cb` | **COPY** | `(unique, 0x10000491, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x4bf3d4` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 153 | `0x4bf3d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0xf, 1)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x4bf3da` | **SUBPIECE** | `(stack, 0x9, 3)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 155 | `0x4bf3da` | **PIECE** | `(unique, 0x100004a9, 4)` | `(stack, 0x9, 3), (register, 0x206, 1)` | Concatenate two values into a larger one |
| 156 | `0x4bf3da` | **CAST** | `(stack, 0x8, 4)` | `(unique, 0x100004a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x4bf3df` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61a360, 8), (stack, 0xc, 4)` | Direct function call |
| 158 | `0x4bf3df` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4bf3df` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4bf3df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4bf3df` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4bf3df` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4bf3df` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4bf3df` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4bf3df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4bf3df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4bf3df` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4bf3df` | **COPY** | `(unique, 0x10000495, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x4bf3e7` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 170 | `0x4bf3e9` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 171 | `0x4bf3e9` | **INT_2COMP** | `(unique, 0x10000174, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 172 | `0x4bf3eb` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000174, 4), (unique, 0x10000491, 4)` | Bitwise AND |
| | | | | | |
| 173 | `0x4bf3f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 174 | `0x4bf3f5` | **INT_ADD** | `(unique, 0x100004ad, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 175 | `0x4bf3f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x4bf3f5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 177 | `0x4bf3f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 178 | `0x4bf3f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x4bf3fc` | **CBRANCH** | `` | `(ram, 0x4bf416, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x4bf3fe` | **INT_ADD** | `(unique, 0x100004b1, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 181 | `0x4bf3fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x4bf3fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x4bf409` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f34fdf4, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 184 | `0x4bf40c` | **CBRANCH** | `` | `(ram, 0x4bf416, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x4bf40e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 186 | `0x4bf40e` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4bf40e` | **MULTIEQUAL** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (ram, 0x8d2edc, 4), (ram, 0x8d2edc, 4...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x4bf40e` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4bf40e` | **MULTIEQUAL** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (ram, 0x8d2f34, 4), (ram, 0x8d2f34, 4...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x4bf40e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x4bf40e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x4bf416` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x4bf418` | **CBRANCH** | `` | `(ram, 0x4bf474, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x4bf41a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x4bf41c` | **CBRANCH** | `` | `(ram, 0x4bf423, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x4bf41e` | **INT_ADD** | `(unique, 0x100004b5, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 197 | `0x4bf41e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x4bf41e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 199 | `0x4bf41e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x4bf421` | **CBRANCH** | `` | `(ram, 0x4bf474, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x4bf427` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x4bf429` | **CBRANCH** | `` | `(ram, 0x4bf40e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x4bf437` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f32d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 204 | `0x4bf437` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4bf437` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4bf437` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4bf437` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4bf437` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4bf437` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4bf437` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4bf437` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4bf437` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x4bf43f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 214 | `0x4bf441` | **CBRANCH** | `` | `(ram, 0x4bf40e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x4bf448` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 216 | `0x4bf448` | **CBRANCH** | `` | `(ram, 0x4bf40e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x4bf44c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 218 | `0x4bf44c` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4bf44c` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4bf44c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4bf44c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4bf44c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4bf44c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4bf44c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4bf44c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4bf44c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x4bf458` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 228 | `0x4bf45a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x4bf462` | **CBRANCH** | `` | `(ram, 0x4bf995, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x4bf46a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x653060, 8)` | Direct function call |
| 231 | `0x4bf46a` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4bf46a` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4bf46a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4bf46a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4bf46a` | **INDIRECT** | `(stack, 0xc, 4)` | `(register, 0x0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4bf46a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4bf46a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4bf46a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4bf46a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x4bf46f` | **BRANCH** | `` | `(ram, 0x4bf997, 1)` | Unconditional jump to target address |
| | | | | | |
| 241 | `0x4bf474` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 242 | `0x4bf476` | **CBRANCH** | `` | `(ram, 0x4bf4a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x4bf478` | **INT_ADD** | `(unique, 0x100004b9, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 244 | `0x4bf478` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x4bf478` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x4bf47b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 247 | `0x4bf47d` | **CBRANCH** | `` | `(ram, 0x4bf4a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x4bf47f` | **INT_ADD** | `(unique, 0x100004c9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 249 | `0x4bf47f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x4bf47f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x4bf482` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 252 | `0x4bf484` | **CBRANCH** | `` | `(ram, 0x4bf48b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x4bf486` | **INT_ADD** | `(unique, 0x100004d1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 254 | `0x4bf486` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x4bf489` | **BRANCH** | `` | `(ram, 0x4bf48e, 1)` | Unconditional jump to target address |
| | | | | | |
| 256 | `0x4bf48b` | **INT_ADD** | `(unique, 0x100004cd, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 257 | `0x4bf48b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x4bf48e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 259 | `0x4bf48e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 260 | `0x4bf494` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x4bf494` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x4bf49b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x4bf49b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x4bf4a2` | **BRANCH** | `` | `(ram, 0x4bf4bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 265 | `0x4bf4a4` | **INT_ADD** | `(unique, 0x100004bd, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 266 | `0x4bf4a4` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100004bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x4bf4a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 268 | `0x4bf4ad` | **INT_ADD** | `(unique, 0x100004c1, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 269 | `0x4bf4ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x4bf4ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x4bf4b0` | **INT_ADD** | `(unique, 0x100004c5, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 272 | `0x4bf4b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x4bf4b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x4bf4bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x4bf4bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x4bf4bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 277 | `0x4bf4bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 278 | `0x4bf4c1` | **CBRANCH** | `` | `(ram, 0x4bf821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x4bf4cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 280 | `0x4bf4cd` | **CBRANCH** | `` | `(ram, 0x4bf533, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x4bf4cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 282 | `0x4bf4d1` | **CBRANCH** | `` | `(ram, 0x4bf533, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x4bf4d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 284 | `0x4bf4d9` | **CBRANCH** | `` | `(ram, 0x4bf537, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x4bf4db` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 286 | `0x4bf4df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 287 | `0x4bf4e1` | **CBRANCH** | `` | `(ram, 0x4bf537, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x4bf4e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x4c, 4)` | Direct function call |
| 289 | `0x4bf4e5` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4bf4e5` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4bf4e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4bf4e5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4bf4e5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4bf4e5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4bf4e5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4bf4e5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4bf4e5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4bf4e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4bf4e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4bf4e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x4bf4f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 302 | `0x4bf4f3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x4bf4fb` | **CBRANCH** | `` | `(ram, 0x4bf525, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x4bf50c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 305 | `0x4bf514` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x654740, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 306 | `0x4bf514` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4bf514` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4bf514` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4bf514` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4bf514` | **INDIRECT** | `(stack, 0xc, 4)` | `(register, 0x0, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4bf514` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4bf514` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4bf514` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4bf514` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4bf514` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4bf514` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4bf514` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 318 | `0x4bf51d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 319 | `0x4bf51d` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4bf51d` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4bf51d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x4bf525` | **MULTIEQUAL** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (ram, 0x8d2edc, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x4bf525` | **MULTIEQUAL** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (ram, 0x8d2f34, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x4bf525` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 325 | `0x4bf52b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 326 | `0x4bf52b` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4bf52b` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4bf52b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x4bf543` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f32d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 330 | `0x4bf543` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4bf543` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4bf543` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4bf543` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4bf543` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4bf543` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4bf543` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4bf543` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4bf543` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4bf543` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4bf543` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4bf543` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4bf543` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x4bf54b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 344 | `0x4bf54d` | **CBRANCH** | `` | `(ram, 0x4bf5c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x4bf554` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 346 | `0x4bf554` | **CBRANCH** | `` | `(ram, 0x4bf583, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x4bf558` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0xc, 4)` | Direct function call |
| 348 | `0x4bf558` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4bf558` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4bf558` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4bf558` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4bf558` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4bf558` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4bf558` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4bf558` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4bf558` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4bf558` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4bf558` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4bf558` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x4bf564` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 361 | `0x4bf566` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x4bf56e` | **CBRANCH** | `` | `(ram, 0x4bf525, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x4bf572` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x655340, 8)` | Direct function call |
| 364 | `0x4bf572` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4bf572` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4bf572` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4bf572` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4bf572` | **INDIRECT** | `(stack, 0xc, 4)` | `(register, 0x0, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4bf572` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4bf572` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4bf572` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4bf572` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4bf572` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4bf572` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4bf572` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 376 | `0x4bf57b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 377 | `0x4bf57b` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4bf57b` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4bf57b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 380 | `0x4bf585` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x14, 4)` | Direct function call |
| 381 | `0x4bf585` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4bf585` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4bf585` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4bf585` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4bf585` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4bf585` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4bf585` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4bf585` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4bf585` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4bf585` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4bf585` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4bf585` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x4bf591` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 394 | `0x4bf593` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 395 | `0x4bf59b` | **CBRANCH** | `` | `(ram, 0x4bf5b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x4bf5a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x67a030, 8), (const, 0x0, 4)` | Direct function call |
| 397 | `0x4bf5a1` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4bf5a1` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4bf5a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4bf5a1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4bf5a1` | **INDIRECT** | `(stack, 0xc, 4)` | `(register, 0x0, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4bf5a1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4bf5a1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4bf5a1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4bf5a1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4bf5a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4bf5a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4bf5a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 409 | `0x4bf5aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 410 | `0x4bf5aa` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4bf5aa` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4bf5aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 413 | `0x4bf5b2` | **MULTIEQUAL** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (ram, 0x8d2edc, 4), (ram, 0x8d2edc, 4...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x4bf5b2` | **MULTIEQUAL** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (ram, 0x8d2f34, 4), (ram, 0x8d2f34, 4...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x4bf5b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 416 | `0x4bf5b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 417 | `0x4bf5b8` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4bf5b8` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4bf5b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 420 | `0x4bf5c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 421 | `0x4bf5c2` | **CBRANCH** | `` | `(ram, 0x4bf65e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x4bf5c8` | **INT_ADD** | `(unique, 0x100004ed, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 423 | `0x4bf5c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 424 | `0x4bf5c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x4bf5cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 426 | `0x4bf5cd` | **CBRANCH** | `` | `(ram, 0x4bf5db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x4bf5d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 428 | `0x4bf5d3` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4bf5d3` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4bf5d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 431 | `0x4bf5df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 432 | `0x4bf5e5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f1c40, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 433 | `0x4bf5e5` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4bf5e5` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4bf5e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4bf5e5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4bf5e5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4bf5e5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4bf5e5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4bf5e5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4bf5e5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4bf5e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4bf5e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4bf5e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 445 | `0x4bf5ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 446 | `0x4bf5ef` | **CBRANCH** | `` | `(ram, 0x4bf5fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x4bf5f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 448 | `0x4bf5f1` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4bf5f1` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4bf5f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 451 | `0x4bf5ff` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x4bf607` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x4bf60f` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x4bf617` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x4c, 4)` | Direct function call |
| 455 | `0x4bf617` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4bf617` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4bf617` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4bf617` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4bf617` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4bf617` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4bf617` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x4bf617` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4bf617` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4bf617` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4bf617` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4bf617` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4bf617` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4bf617` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4bf617` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 470 | `0x4bf623` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 471 | `0x4bf625` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x4bf62d` | **CBRANCH** | `` | `(ram, 0x4bf654, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x4bf63e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 474 | `0x4bf647` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x654840, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| 475 | `0x4bf647` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4bf647` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4bf647` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4bf647` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x4bf647` | **INDIRECT** | `(stack, 0xc, 4)` | `(register, 0x0, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x4bf647` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4bf647` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4bf647` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4bf647` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4bf647` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4bf647` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4bf647` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4bf647` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4bf647` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4bf647` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 490 | `0x4bf64c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 491 | `0x4bf64c` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4bf64c` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4bf64c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 494 | `0x4bf654` | **MULTIEQUAL** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (ram, 0x8d2edc, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x4bf654` | **MULTIEQUAL** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (ram, 0x8d2f34, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x4bf654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 497 | `0x4bf656` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 498 | `0x4bf656` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4bf656` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4bf656` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 501 | `0x4bf65e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000495, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 502 | `0x4bf660` | **CBRANCH** | `` | `(ram, 0x4bf68e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 503 | `0x4bf662` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 504 | `0x4bf664` | **CBRANCH** | `` | `(ram, 0x4bf693, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 505 | `0x4bf668` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x4c, 4)` | Direct function call |
| 506 | `0x4bf668` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4bf668` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x4bf668` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4bf668` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4bf668` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4bf668` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4bf668` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4bf668` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4bf668` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4bf668` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4bf668` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4bf668` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 518 | `0x4bf674` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 519 | `0x4bf676` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 520 | `0x4bf67e` | **CBRANCH** | `` | `(ram, 0x4bf5b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 521 | `0x4bf68e` | **INT_ADD** | `(unique, 0x100004d5, 4)` | `(unique, 0x10000495, 4), (const, 0xc, 4)` | Integer addition |
| 522 | `0x4bf68e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 523 | `0x4bf68e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x4bf691` | **BRANCH** | `` | `(ram, 0x4bf6a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 525 | `0x4bf693` | **INT_ADD** | `(unique, 0x100004d9, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 526 | `0x4bf693` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 527 | `0x4bf693` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x4bf696` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 529 | `0x4bf698` | **CBRANCH** | `` | `(ram, 0x4bf99a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 530 | `0x4bf69e` | **INT_ADD** | `(unique, 0x100004dd, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 531 | `0x4bf69e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 532 | `0x4bf69e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x4bf6a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 534 | `0x4bf6a4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 535 | `0x4bf6a6` | **CBRANCH** | `` | `(ram, 0x4bf99a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 536 | `0x4bf6b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d2edc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 537 | `0x4bf6b3` | **CBRANCH** | `` | `(ram, 0x4bf76a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x4bf6bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 539 | `0x4bf6c0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7f10, 8), (unique, 0x17200, 4)` | Direct function call |
| 540 | `0x4bf6c0` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4bf6c0` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x4bf6c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x4bf6c0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x4bf6c0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x4bf6c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x4bf6c0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x4bf6c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4bf6c0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4bf6c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4bf6c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x4bf6c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x4bf6c0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 553 | `0x4bf6c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 554 | `0x4bf6ca` | **CBRANCH** | `` | `(ram, 0x4bf76a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 555 | `0x4bf6d2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 556 | `0x4bf6db` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 557 | `0x4bf6e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 558 | `0x4bf6e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 559 | `0x4bf6e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6803a0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 560 | `0x4bf6e8` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4bf6e8` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4bf6e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x4bf6e8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x4bf6e8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x4bf6e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4bf6e8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4bf6e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4bf6e8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4bf6e8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x4bf6e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x4bf6e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x4bf6e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 573 | `0x4bf6f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 574 | `0x4bf6f4` | **CBRANCH** | `` | `(ram, 0x4bf76a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 575 | `0x4bf6fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 576 | `0x4bf6fc` | **INT_ADD** | `(unique, 0x100004e1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 577 | `0x4bf6fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 578 | `0x4bf6fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x4bf6ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 580 | `0x4bf701` | **SUBPIECE** | `(stack, 0xd, 3)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 581 | `0x4bf701` | **PIECE** | `(stack, 0xc, 4)` | `(stack, 0xd, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 582 | `0x4bf706` | **CBRANCH** | `` | `(ram, 0x4bf70d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 583 | `0x4bf708` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 584 | `0x4bf70b` | **BRANCH** | `` | `(ram, 0x4bf710, 1)` | Unconditional jump to target address |
| | | | | | |
| 585 | `0x4bf70d` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 586 | `0x4bf710` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 587 | `0x4bf714` | **INT_ADD** | `(unique, 0x100004e5, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 588 | `0x4bf714` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 589 | `0x4bf714` | **FLOAT_SUB** | `(unique, 0x100003dd, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 590 | `0x4bf714` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 591 | `0x4bf717` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003dd, 4), (ram, 0x8d2f34, 4)` | Floating-point less-than |
| | | | | | |
| 592 | `0x4bf722` | **CBRANCH** | `` | `(ram, 0x4bf729, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 593 | `0x4bf724` | **PIECE** | `(stack, 0xc, 4)` | `(stack, 0xd, 3), (const, 0x2, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 594 | `0x4bf729` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 595 | `0x4bf72b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x30, 4)` | Direct function call |
| 596 | `0x4bf72b` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4bf72b` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4bf72b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4bf72b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4bf72b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4bf72b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x4bf72b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x4bf72b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4bf72b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4bf72b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4bf72b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4bf72b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 608 | `0x4bf737` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 609 | `0x4bf739` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 610 | `0x4bf741` | **CBRANCH** | `` | `(ram, 0x4bf995, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 611 | `0x4bf758` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 612 | `0x4bf760` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x67a110, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 613 | `0x4bf760` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x4bf760` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x4bf760` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x4bf760` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4bf760` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4bf760` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4bf760` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4bf760` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4bf760` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x4bf760` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x4bf760` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4bf760` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 625 | `0x4bf765` | **BRANCH** | `` | `(ram, 0x4bf997, 1)` | Unconditional jump to target address |
| | | | | | |
| 626 | `0x4bf76a` | **INT_ADD** | `(unique, 0x100004e9, 4)` | `(register, 0x18, 4), (const, 0x36, 4)` | Integer addition |
| 627 | `0x4bf76a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 628 | `0x4bf76a` | **MULTIEQUAL** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (ram, 0x8d2edc, 4), (ram, 0x8d2edc, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x4bf76a` | **MULTIEQUAL** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (ram, 0x8d2f34, 4), (ram, 0x8d2f34, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x4bf76a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x4bf76a` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x4bf76a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x4bf76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x4bf76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x4bf76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x4bf76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x4bf76a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x4bf76a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x4bf76a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x4bf76a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 641 | `0x4bf771` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 642 | `0x4bf773` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 643 | `0x4bf775` | **CBRANCH** | `` | `(ram, 0x4bf7c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 644 | `0x4bf777` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 645 | `0x4bf77f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6181a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 646 | `0x4bf77f` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x4bf77f` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x4bf77f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4bf77f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4bf77f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4bf77f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4bf77f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4bf77f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4bf77f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4bf77f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4bf77f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x4bf77f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 658 | `0x4bf784` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 659 | `0x4bf786` | **CBRANCH** | `` | `(ram, 0x4bf7b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 660 | `0x4bf788` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 661 | `0x4bf7af` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x100003f0, 4), (unique, 0x1...` | Direct function call |
| 662 | `0x4bf7af` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x4bf7af` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x4bf7af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x4bf7af` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x4bf7af` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x4bf7af` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x4bf7af` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x4bf7af` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4bf7af` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4bf7af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4bf7af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4bf7af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4bf7af` | **COPY** | `(unique, 0x100003f0, 4)` | `(const, 0x85ba88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 675 | `0x4bf7b4` | **MULTIEQUAL** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (ram, 0x8d2edc, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x4bf7b4` | **MULTIEQUAL** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (ram, 0x8d2f34, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x4bf7b4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x4bf7b4` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x4bf7b4` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x4bf7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x4bf7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x4bf7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x4bf7b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x4bf7b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x4bf7b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x4bf7b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 687 | `0x4bf7c1` | **CALL** | `` | `(ram, 0x681810, 8), (const, 0x2, 4)` | Direct function call |
| 688 | `0x4bf7c1` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x4bf7c1` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x4bf7c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x4bf7c1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x4bf7c1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x4bf7c1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x4bf7c1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x4bf7c1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x4bf7c1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x4bf7c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x4bf7c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x4bf7c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 700 | `0x4bf7c6` | **MULTIEQUAL** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (ram, 0x8d2edc, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x4bf7c6` | **MULTIEQUAL** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (ram, 0x8d2f34, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x4bf7c6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x4bf7c6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x4bf7c6` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x4bf7c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x4bf7c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x4bf7c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x4bf7c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x4bf7c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x4bf7c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x4bf7c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 712 | `0x4bf7c8` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 713 | `0x4bf7d0` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 714 | `0x4bf7d8` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 715 | `0x4bf7e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x4c, 4)` | Direct function call |
| 716 | `0x4bf7e0` | **INDIRECT** | `(ram, 0x8d2edc, 4)` | `(ram, 0x8d2edc, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x4bf7e0` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x4bf7e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x4bf7e0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x4bf7e0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x4bf7e0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x4bf7e0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x4bf7e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x4bf7e0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x4bf7e0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x4bf7e0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x4bf7e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x4bf7e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)