_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0045d760`

> **Function:** `FUN_0045d760` | **Entry:** `0x45d760` | **Total ops:** 2155

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_005150e0` | `0x5150e0` | — | [method.md](../FUN_005150e0_0x5150e0/method.md) | No |
| `FUN_007f18a0` | `0x7f18a0` | — | [method.md](../FUN_007f18a0_0x7f18a0/method.md) | No |
| `FUN_007f0910` | `0x7f0910` | — | [method.md](../FUN_007f0910_0x7f0910/method.md) | No |
| `FUN_007f1170` | `0x7f1170` | — | [method.md](../FUN_007f1170_0x7f1170/method.md) | No |
| `FUN_007ee1d0` | `0x7ee1d0` | — | [method.md](../FUN_007ee1d0_0x7ee1d0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| float * | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45d76b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x97fae0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x45d76d` | **CBRANCH** | `` | `(ram, 0x45dd5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x45d775` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 3 | `0x45d775` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x45d775` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x45d775` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x45d775` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x45d775` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x45d775` | **INDIRECT** | `(ram, 0x97fad4, 4)` | `(ram, 0x97fad4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x45d775` | **INDIRECT** | `(ram, 0x97fad8, 4)` | `(ram, 0x97fad8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x45d775` | **INDIRECT** | `(ram, 0x97fadc, 4)` | `(ram, 0x97fadc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x45d775` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x45d775` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x45d775` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x45d775` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x45d775` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x45d775` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x45d775` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x45d775` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x45d775` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x45d775` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x45d775` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x45d775` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x45d775` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x45d775` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x45d775` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x45d775` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x45d775` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x45d775` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x45d775` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x45d775` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x45d775` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x45d775` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x45d775` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x45d775` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x45d775` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x45d775` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x45d775` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x45d775` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x45d775` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x45d775` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x45d775` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x45d775` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x45d775` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x45d775` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x45d775` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x45d775` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x45d775` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x45d775` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x45d775` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x45d775` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x45d775` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x45d775` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x45d775` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x45d780` | **FLOAT_MULT** | `(unique, 0x1000032b, 4)` | `(ram, 0xb73424, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x45d78c` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 56 | `0x45d78c` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x45d78c` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x45d78c` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x45d78c` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x45d78c` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x45d78c` | **INDIRECT** | `(ram, 0x97fad4, 4)` | `(ram, 0x97fad4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x45d78c` | **INDIRECT** | `(ram, 0x97fad8, 4)` | `(ram, 0x97fad8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x45d78c` | **INDIRECT** | `(ram, 0x97fadc, 4)` | `(ram, 0x97fadc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x45d78c` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x45d78c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x45d78c` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x45d78c` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x45d78c` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x45d78c` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x45d78c` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x45d78c` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x45d78c` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x45d78c` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x45d78c` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x45d78c` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x45d78c` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x45d78c` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x45d78c` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x45d78c` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x45d78c` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x45d78c` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x45d78c` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x45d78c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x45d78c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x45d78c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x45d78c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x45d78c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x45d78c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x45d78c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x45d78c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x45d78c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x45d78c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x45d78c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000032b, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x45d78c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x45d78c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x45d78c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x45d78c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x45d78c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x45d78c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x45d78c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x45d78c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x45d78c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x45d78c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x45d78c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x45d78c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x45d78c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x45d78c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x45d79a` | **FLOAT_MULT** | `(unique, 0x10000337, 4)` | `(ram, 0xb73428, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x45d7a8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 110 | `0x45d7b7` | **CBRANCH** | `` | `(ram, 0x45d7bb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x45d7b7` | **COPY** | `(unique, 0x1000046d, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x45d7b9` | **FLOAT_NEG** | `(unique, 0x10000097, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 113 | `0x45d7bb` | **MULTIEQUAL** | `(unique, 0x10000093, 4)` | `(unique, 0x1000046d, 4), (unique, 0x10000097, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x45d7c5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3c23d70a, 4), (unique, 0x10000093, 4)` | Floating-point less-than |
| | | | | | |
| 115 | `0x45d7c8` | **CBRANCH** | `` | `(ram, 0x45d7f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x45d7ce` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000337, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 117 | `0x45d7dd` | **CBRANCH** | `` | `(ram, 0x45d7e1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x45d7dd` | **COPY** | `(unique, 0x10000471, 4)` | `(unique, 0x10000337, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x45d7df` | **FLOAT_NEG** | `(unique, 0x100000bb, 4)` | `(unique, 0x10000337, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 120 | `0x45d7e1` | **MULTIEQUAL** | `(unique, 0x100000b7, 4)` | `(unique, 0x10000471, 4), (unique, 0x100000bb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x45d7e9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3c23d70a, 4), (unique, 0x100000b7, 4)` | Floating-point less-than |
| | | | | | |
| 122 | `0x45d7ec` | **CBRANCH** | `` | `(ram, 0x45d8eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x45d7f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x97fad0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x45d7f9` | **CBRANCH** | `` | `(ram, 0x45d8e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x45d805` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x45d807` | **CBRANCH** | `` | `(ram, 0x45d80e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x45d809` | **INT_ADD** | `(unique, 0x10000491, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 128 | `0x45d809` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000491, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x45d80c` | **BRANCH** | `` | `(ram, 0x45d813, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x45d80e` | **PTRSUB** | `(unique, 0x1000048d, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x45d80e` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000048d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x45d813` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x45d813` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 134 | `0x45d81a` | **CALL** | `(unique, 0x10000495, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 135 | `0x45d81a` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x45d81a` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x45d81a` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x45d81a` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x45d81a` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x45d81a` | **INDIRECT** | `(ram, 0x97fad4, 4)` | `(ram, 0x97fad4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x45d81a` | **INDIRECT** | `(ram, 0x97fad8, 4)` | `(ram, 0x97fad8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x45d81a` | **INDIRECT** | `(ram, 0x97fadc, 4)` | `(ram, 0x97fadc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x45d81a` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x45d81a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x45d81a` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x45d81a` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x45d81a` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x45d81a` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x45d81a` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x45d81a` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x45d81a` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x45d81a` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x45d81a` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x45d81a` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x45d81a` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x45d81a` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x45d81a` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x45d81a` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x45d81a` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x45d81a` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x45d81a` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x45d81a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x45d81a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x45d81a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x45d81a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x45d81a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x45d81a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x45d81a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x45d81a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000337, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x45d81a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x45d81a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x45d81a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x45d81a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x45d81a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x45d81a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x45d81a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x45d81a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x45d81a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x45d81a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x45d81a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x45d81a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x45d81a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x45d81a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x45d81a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x45d81a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x45d81a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x45d81f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 188 | `0x45d821` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 189 | `0x45d821` | **FLOAT_SUB** | `(unique, 0x100000d7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 190 | `0x45d826` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x45d826` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x45d829` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x45d829` | **FLOAT_SUB** | `(unique, 0x1000015b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 194 | `0x45d829` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x45d82c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x45d82c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x45d82f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x45d82f` | **FLOAT_SUB** | `(unique, 0x10000133, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 199 | `0x45d82f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x45d834` | **FLOAT_MULT** | `(unique, 0x1000012b, 4)` | `(unique, 0x10000133, 4), (unique, 0x10000133, 4)` | Floating-point multiplication |
| | | | | | |
| 201 | `0x45d838` | **FLOAT_MULT** | `(unique, 0x10000147, 4)` | `(unique, 0x1000015b, 4), (unique, 0x1000015b, 4)` | Floating-point multiplication |
| | | | | | |
| 202 | `0x45d83a` | **FLOAT_ADD** | `(unique, 0x10000123, 4)` | `(unique, 0x10000147, 4), (unique, 0x1000012b, 4)` | Floating-point addition |
| | | | | | |
| 203 | `0x45d83e` | **FLOAT_MULT** | `(unique, 0x100000f7, 4)` | `(unique, 0x100000d7, 4), (unique, 0x100000d7, 4)` | Floating-point multiplication |
| | | | | | |
| 204 | `0x45d840` | **FLOAT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x100000f7, 4), (unique, 0x10000123, 4)` | Floating-point addition |
| | | | | | |
| 205 | `0x45d842` | **FLOAT_SQRT** | `(unique, 0x10000103, 4)` | `(unique, 0x100000fb, 4)` | Floating-point square root |
| | | | | | |
| 206 | `0x45d850` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41700000, 4), (unique, 0x10000103, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 207 | `0x45d85b` | **CBRANCH** | `` | `(ram, 0x45d895, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x45d871` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000103, 4), (const, 0x40400000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 209 | `0x45d874` | **CBRANCH** | `` | `(ram, 0x45d87e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x45d878` | **COPY** | `(unique, 0x1000034f, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x45d87e` | **MULTIEQUAL** | `(unique, 0x10000347, 4)` | `(unique, 0x10000103, 4), (unique, 0x1000034f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x45d88a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 213 | `0x45d88c` | **CBRANCH** | `` | `(ram, 0x45d89d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x45d88e` | **INT_ADD** | `(unique, 0x1000049d, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 215 | `0x45d88e` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000049d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x45d893` | **BRANCH** | `` | `(ram, 0x45d8a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 217 | `0x45d895` | **COPY** | `(unique, 0x1000034b, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x45d89b` | **BRANCH** | `` | `(ram, 0x45d87e, 1)` | Unconditional jump to target address |
| | | | | | |
| 219 | `0x45d8a2` | **PTRSUB** | `(unique, 0x10000499, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0x45d8a2` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000499, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x45d8a4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x18, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x45d8a4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 223 | `0x45d8ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 224 | `0x45d8ab` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x45d8ab` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x45d8ab` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x45d8ab` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x45d8ab` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x45d8ab` | **INDIRECT** | `(ram, 0x97fad4, 4)` | `(unique, 0x10000347, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x45d8ab` | **INDIRECT** | `(ram, 0x97fad8, 4)` | `(ram, 0x97fad8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x45d8ab` | **INDIRECT** | `(ram, 0x97fadc, 4)` | `(ram, 0x97fadc, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x45d8ab` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x45d8ab` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x45d8ab` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x45d8ab` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x45d8ab` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x45d8ab` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x45d8ab` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x45d8ab` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x45d8ab` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x45d8ab` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x45d8ab` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x45d8ab` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x45d8ab` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x45d8ab` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x45d8ab` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x45d8ab` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x45d8ab` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x45d8ab` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x45d8ab` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x45d8ab` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x45d8ab` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x45d8ab` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x45d8ab` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x45d8ab` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x45d8ab` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x45d8ab` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x45d8ab` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x45d8ab` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x45d8ab` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x45d8ab` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x45d8ab` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x45d8ab` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x45d8ab` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x45d8ab` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x45d8ab` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x45d8ab` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x45d8ab` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x45d8ab` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x45d8ab` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x45d8ab` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x45d8ab` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x45d8ab` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x45d8ab` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x45d8b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x45d8b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 277 | `0x45d8b3` | **INT_ADD** | `(unique, 0x100004a1, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 278 | `0x45d8b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x45d8b3` | **FLOAT_SUB** | `(unique, 0x10000187, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 280 | `0x45d8b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x45d8b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 282 | `0x45d8b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 283 | `0x45d8c7` | **CALL** | `(unique, 0x100004a5, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 284 | `0x45d8c7` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x45d8c7` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x45d8c7` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x45d8c7` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x45d8c7` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x45d8c7` | **INDIRECT** | `(ram, 0x97fad4, 4)` | `(ram, 0x97fad4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x45d8c7` | **INDIRECT** | `(ram, 0x97fad8, 4)` | `(ram, 0x97fad8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x45d8c7` | **INDIRECT** | `(ram, 0x97fadc, 4)` | `(ram, 0x97fadc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x45d8c7` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x45d8c7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x45d8c7` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x45d8c7` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x45d8c7` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x45d8c7` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x45d8c7` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x45d8c7` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x45d8c7` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x45d8c7` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x45d8c7` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x45d8c7` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x45d8c7` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x45d8c7` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x45d8c7` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x45d8c7` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x45d8c7` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x45d8c7` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x45d8c7` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x45d8c7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000187, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x45d8c7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x45d8c7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x45d8cc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffd0, 4)` | P-code operation |
| | | | | | |
| 339 | `0x45d8d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 340 | `0x45d8d0` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 341 | `0x45d8d0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 342 | `0x45d8d5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffa8, 4)` | P-code operation |
| | | | | | |
| 343 | `0x45d8d9` | **CALLOTHER** | `(unique, 0x100004a9, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 344 | `0x45d8d9` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100004a9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x45d8db` | **FLOAT2FLOAT** | `(ram, 0x97fadc, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 346 | `0x45d8e1` | **COPY** | `(ram, 0x97fad0, 4)` | `(const, 0x3c, 4)` | Direct copy/assignment of a value |
| 347 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0x97fad4, 4)` | `(ram, 0x97fad4, 4), (ram, 0x97fad4, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0x97fad8, 4)` | `(ram, 0x97fad8, 4), (ram, 0x97fad8, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0x97fadc, 4)` | `(ram, 0x97fadc, 4), (ram, 0x97fadc, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (ram, 0x97fae0, 1)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (ram, 0xb73419, 1)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x45d8e1` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000337, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x45d8e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 399 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (ram, 0x97fad0, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0x97fad4, 4)` | `(ram, 0x97fad4, 4), (ram, 0x97fad4, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0x97fad8, 4)` | `(ram, 0x97fad8, 4), (ram, 0x97fad8, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0x97fadc, 4)` | `(ram, 0x97fadc, 4), (ram, 0x97fadc, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (ram, 0x97fae0, 1)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (ram, 0xb73419, 1)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x45d8eb` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000337, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x45d8eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x45d8eb` | **COPY** | `(unique, 0x1000046b, 1)` | `(ram, 0xb73418, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x45d8f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x97f66d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 454 | `0x45d8f2` | **CBRANCH** | `` | `(ram, 0x45d903, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x45d8f4` | **COPY** | `(ram, 0x97fad0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x45d8fe` | **BRANCH** | `` | `(ram, 0x45dd5b, 1)` | Unconditional jump to target address |
| | | | | | |
| 457 | `0x45d908` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x97fad0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 458 | `0x45d90a` | **CBRANCH** | `` | `(ram, 0x45dd5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x45d918` | **FLOAT_ADD** | `(unique, 0x10000361, 4)` | `(ram, 0x97fadc, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point addition |
| | | | | | |
| 460 | `0x45d923` | **INT_ADD** | `(register, 0x18, 4)` | `(ram, 0x97fad0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 461 | `0x45d932` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 462 | `0x45d932` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x45d932` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x45d932` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x45d932` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x45d932` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(register, 0x18, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x45d932` | **INDIRECT** | `(ram, 0x97fad4, 4)` | `(ram, 0x97fad4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x45d932` | **INDIRECT** | `(ram, 0x97fad8, 4)` | `(ram, 0x97fad8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x45d932` | **INDIRECT** | `(ram, 0x97fadc, 4)` | `(unique, 0x10000361, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x45d932` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x45d932` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x45d932` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x45d932` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x45d932` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x45d932` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x45d932` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x45d932` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x45d932` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x45d932` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x45d932` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x45d932` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x45d932` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x45d932` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x45d932` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x45d932` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x45d932` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x45d932` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x45d932` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x45d932` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x45d932` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x45d932` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x45d932` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x45d932` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x45d932` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x45d932` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x45d932` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x45d932` | **COPY** | `(unique, 0x1000046c, 1)` | `(ram, 0xb73419, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 498 | `0x45d93a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000046b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 499 | `0x45d93c` | **CBRANCH** | `` | `(ram, 0x45d99c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 500 | `0x45d946` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 501 | `0x45d946` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x45d946` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x45d946` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x45d946` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x45d946` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x45d946` | **INDIRECT** | `(ram, 0x97fad4, 4)` | `(ram, 0x97fad4, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x45d946` | **INDIRECT** | `(ram, 0x97fad8, 4)` | `(ram, 0x97fad8, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x45d946` | **INDIRECT** | `(ram, 0x97fadc, 4)` | `(ram, 0x97fadc, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x45d946` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x45d946` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x45d946` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x45d946` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x45d946` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x45d946` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x45d946` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x45d946` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x45d946` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x45d946` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x45d946` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x45d946` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x45d946` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x45d946` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x45d946` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x45d946` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x45d946` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x45d946` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x45d946` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x45d946` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x45d946` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x45d946` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x45d946` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x45d946` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x45d946` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x45d946` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x45d946` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 536 | `0x45d94e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000046c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 537 | `0x45d950` | **CBRANCH** | `` | `(ram, 0x45d99c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x45d956` | **FLOAT_ADD** | `(unique, 0x1000036d, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | Floating-point addition |
| | | | | | |
| 539 | `0x45d958` | **FLOAT_ADD** | `(unique, 0x10000371, 4)` | `(unique, 0x1000036d, 4), (ram, 0x97fad4, 4)` | Floating-point addition |
| | | | | | |
| 540 | `0x45d964` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000371, 4), (const, 0x41700000, 4)` | Floating-point less-than |
| | | | | | |
| 541 | `0x45d96f` | **CBRANCH** | `` | `(ram, 0x45d97d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 542 | `0x45d971` | **COPY** | `(ram, 0x97fad4, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 543 | `0x45d97b` | **BRANCH** | `` | `(ram, 0x45d9e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 544 | `0x45d98b` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000371, 4), (const, 0x40400000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 545 | `0x45d98e` | **CBRANCH** | `` | `(ram, 0x45d9e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 546 | `0x45d990` | **COPY** | `(ram, 0x97fad4, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 547 | `0x45d99a` | **BRANCH** | `` | `(ram, 0x45d9e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 548 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (ram, 0x97fad0, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0x97fad4, 4)` | `(ram, 0x97fad4, 4), (ram, 0x97fad4, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0x97fad8, 4)` | `(ram, 0x97fad8, 4), (ram, 0x97fad8, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0x97fadc, 4)` | `(ram, 0x97fadc, 4), (ram, 0x97fadc, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (ram, 0x97fae0, 1)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (ram, 0xb73419, 1)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x45d99c` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x45d99c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x45d99c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x45d99c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x45d99c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x45d99c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x45d99c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 582 | `0x45d9a2` | **FLOAT_ADD** | `(unique, 0x1000038a, 4)` | `(ram, 0x97fad8, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point addition |
| | | | | | |
| 583 | `0x45d9ba` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x3dcccccd, 4), (unique, 0x1000038a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 584 | `0x45d9bd` | **CBRANCH** | `` | `(ram, 0x45d9cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x45d9bf` | **COPY** | `(ram, 0x97fad8, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 586 | `0x45d9c9` | **BRANCH** | `` | `(ram, 0x45d9e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 587 | `0x45d9d1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3fc00000, 4), (unique, 0x1000038a, 4)` | Floating-point less-than |
| | | | | | |
| 588 | `0x45d9dc` | **CBRANCH** | `` | `(ram, 0x45d9e8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 589 | `0x45d9de` | **COPY** | `(ram, 0x97fad8, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 590 | `0x45d9e8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x97fad8, 4)` | P-code operation |
| 591 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1), (ram, 0x97f66d, 1...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4), (ram, 0x97f670, 4...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4), (ram, 0x97f674, 4...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4), (ram, 0x97f678, 4...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (ram, 0x97fad0, 4), (ram, 0x97fad0, 4...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0x97fad4, 4)` | `(ram, 0x97fad4, 4), (unique, 0x10000371, 4), (ram, 0x97fa...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0x97fad8, 4)` | `(ram, 0x97fad8, 4), (ram, 0x97fad8, 4), (ram, 0x97fad8, 4...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0x97fadc, 4)` | `(ram, 0x97fadc, 4), (ram, 0x97fadc, 4), (ram, 0x97fadc, 4...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (ram, 0x97fae0, 1), (ram, 0x97fae0, 1...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (ram, 0xb73419, 1), (ram, 0xb73419, 1...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x45d9e8` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x45d9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x45d9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x45d9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x45d9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x45d9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x45d9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 625 | `0x45d9f4` | **CALLOTHER** | `(unique, 0x100004b3, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 626 | `0x45d9f4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004b3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x45d9f6` | **INT_ADD** | `(unique, 0x100004bd, 4)` | `(ram, 0xb6f97c, 4), (const, 0x4, 4)` | Integer addition |
| 628 | `0x45d9f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 629 | `0x45d9f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x45da09` | **INT_ADD** | `(unique, 0x100004c1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 631 | `0x45da09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x45da0c` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 633 | `0x45da14` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x97fadc, 4)` | P-code operation |
| | | | | | |
| 634 | `0x45da1a` | **CALLOTHER** | `(unique, 0x100004c5, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 635 | `0x45da1a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004c5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 636 | `0x45da1c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 637 | `0x45da1e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x97fad4, 4)` | P-code operation |
| 638 | `0x45da1e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 639 | `0x45da24` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 640 | `0x45da2c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x97fadc, 4)` | P-code operation |
| | | | | | |
| 641 | `0x45da36` | **CALLOTHER** | `(unique, 0x100004cf, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 642 | `0x45da36` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004cf, 10)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x45da3e` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(ram, 0x97f678, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 644 | `0x45da42` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 645 | `0x45da47` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 646 | `0x45da4b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 647 | `0x45da4d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x97fad4, 4)` | P-code operation |
| 648 | `0x45da4d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 649 | `0x45da53` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 650 | `0x45da61` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x97fad8, 4)` | P-code operation |
| | | | | | |
| 651 | `0x45da6c` | **CALLOTHER** | `(unique, 0x100004d9, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 652 | `0x45da6c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004d9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 653 | `0x45da6e` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(ram, 0x97f674, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 654 | `0x45da72` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 655 | `0x45da7a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x97fad4, 4)` | P-code operation |
| 656 | `0x45da7a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 657 | `0x45da80` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 658 | `0x45daa2` | **FLOAT_ADD** | `(unique, 0x100003bf, 4)` | `(unique, 0xa900, 4), (ram, 0x97f678, 4)` | Floating-point addition |
| | | | | | |
| 659 | `0x45daa8` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(ram, 0x97f670, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 660 | `0x45daac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 661 | `0x45dab8` | **FLOAT_ADD** | `(unique, 0x100003a7, 4)` | `(ram, 0x97f674, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 662 | `0x45dac0` | **FLOAT_ADD** | `(unique, 0x100003b3, 4)` | `(ram, 0x97f670, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 663 | `0x45dac8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 664 | `0x45dac8` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x45dac8` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x45dac8` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x45dac8` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x45dac8` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x45dac8` | **INDIRECT** | `(ram, 0x97fad4, 4)` | `(ram, 0x97fad4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x45dac8` | **INDIRECT** | `(ram, 0x97fad8, 4)` | `(ram, 0x97fad8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x45dac8` | **INDIRECT** | `(ram, 0x97fadc, 4)` | `(ram, 0x97fadc, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x45dac8` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x45dac8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x45dac8` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x45dac8` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x45dac8` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x45dac8` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x45dac8` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x45dac8` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x45dac8` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x45dac8` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x45dac8` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x45dac8` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x45dac8` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x45dac8` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x45dac8` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x45dac8` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x45dac8` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x45dac8` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x45dac8` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x45dac8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x45dac8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x45dac8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x45dac8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x45dac8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100003bf, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x45dac8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100003a7, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x45dac8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100003b3, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x45dac8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x45dac8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0xa900, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x45dac8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0xa900, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x45dac8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0xa900, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x45dac8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x45dac8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x45dac8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x45dac8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x45dac8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x45dac8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 708 | `0x45dad0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 709 | `0x45dad3` | **CBRANCH** | `` | `(ram, 0x45db7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 710 | `0x45daf7` | **FLOAT_SUB** | `(unique, 0x100003e4, 4)` | `(ram, 0x97f678, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point subtraction |
| | | | | | |
| 711 | `0x45dafb` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 712 | `0x45daff` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 713 | `0x45db03` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 714 | `0x45db15` | **FLOAT_SUB** | `(unique, 0x100003cc, 4)` | `(ram, 0x97f674, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point subtraction |
| | | | | | |
| 715 | `0x45db21` | **FLOAT_SUB** | `(unique, 0x100003d8, 4)` | `(ram, 0x97f670, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point subtraction |
| | | | | | |
| 716 | `0x45db39` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 717 | `0x45db39` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x45db39` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x45db39` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x45db39` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x45db39` | **INDIRECT** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x45db39` | **INDIRECT** | `(ram, 0x97fad4, 4)` | `(ram, 0x97fad4, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x45db39` | **INDIRECT** | `(ram, 0x97fad8, 4)` | `(ram, 0x97fad8, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x45db39` | **INDIRECT** | `(ram, 0x97fadc, 4)` | `(ram, 0x97fadc, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x45db39` | **INDIRECT** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x45db39` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x45db39` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x45db39` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x45db39` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x45db39` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x45db39` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x45db39` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x45db39` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x45db39` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x45db39` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x45db39` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x45db39` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x45db39` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x45db39` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x45db39` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x45db39` | **INDIRECT** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x45db39` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x45db39` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x45db39` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x45db39` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100003e4, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x45db39` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100003cc, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x45db39` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100003d8, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x45db39` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x45db39` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x45db39` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x45db39` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x45db39` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000475, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x45db39` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000479, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x45db39` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000047d, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x45db39` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x45db39` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x45db39` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x45db39` | **COPY** | `(unique, 0x10000475, 4)` | `(unique, 0x100003e4, 4)` | Direct copy/assignment of a value |
| 759 | `0x45db39` | **COPY** | `(unique, 0x10000479, 4)` | `(unique, 0x100003cc, 4)` | Direct copy/assignment of a value |
| 760 | `0x45db39` | **COPY** | `(unique, 0x1000047d, 4)` | `(unique, 0x100003d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 761 | `0x45db42` | **FLOAT_MULT** | `(unique, 0x100001f7, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 762 | `0x45db4c` | **FLOAT_MULT** | `(unique, 0x1000021b, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 763 | `0x45db56` | **FLOAT_MULT** | `(unique, 0x10000243, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 764 | `0x45db62` | **FLOAT_ADD** | `(unique, 0x1000020b, 4)` | `(unique, 0x100001f7, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point addition |
| | | | | | |
| 765 | `0x45db6a` | **FLOAT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0x1000021b, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point addition |
| | | | | | |
| 766 | `0x45db76` | **FLOAT_ADD** | `(unique, 0x1000024f, 4)` | `(unique, 0x10000243, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point addition |
| | | | | | |
| 767 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0x97fad0, 4)` | `(ram, 0x97fad0, 4), (ram, 0x97fad0, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0x97fad4, 4)` | `(ram, 0x97fad4, 4), (ram, 0x97fad4, 4)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0x97fad8, 4)` | `(ram, 0x97fad8, 4), (ram, 0x97fad8, 4)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0x97fadc, 4)` | `(ram, 0x97fadc, 4), (ram, 0x97fadc, 4)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0x97fae0, 1)` | `(ram, 0x97fae0, 1), (ram, 0x97fae0, 1)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0xb73419, 1)` | `(ram, 0xb73419, 1), (ram, 0xb73419, 1)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x45db7e` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x45db7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x1000020b, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x45db7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x10000233, 4)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x45db7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x1000024f, 4)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x45db7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x45db7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x45db7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x45db7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x10000243, 4)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x45db7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x45db7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x45db7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 805 | `0x45db90` | **FLOAT_SUB** | `(unique, 0x10000408, 4)` | `(ram, 0x97f678, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point subtraction |
| | | | | | |
| 806 | `0x45dba2` | **FLOAT_SUB** | `(unique, 0x100003f0, 4)` | `(ram, 0x97f674, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point subtraction |

---

[Next part →](pcode_2.md)