_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00514030`

> **Function:** `FUN_00514030` | **Entry:** `0x514030` | **Total ops:** 1652

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_007ee1d0` | `0x7ee1d0` | — | [method.md](../FUN_007ee1d0_0x7ee1d0/method.md) | No |
| `?` | `(const, 0x67, 4)` | — | — | No |
| `FUN_00569e20` | `0x569e20` | — | [method.md](../FUN_00569e20_0x569e20/method.md) | No |
| `FUN_00411990` | `0x411990` | — | [method.md](../FUN_00411990_0x411990/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_00509ae0` | `0x509ae0` | — | [method.md](../FUN_00509ae0_0x509ae0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x514045` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x514049` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 2 | `0x514049` | **FLOAT_SUB** | `(unique, 0x10000072, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x51404b` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x514057` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x514067` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x514067` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x51406a` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x514072` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x514072` | **FLOAT_SUB** | `(unique, 0x100000fa, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 10 | `0x514072` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x514075` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x514081` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x514081` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x514084` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x514084` | **FLOAT_SUB** | `(unique, 0x10000106, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 16 | `0x514084` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x514087` | **INT_ADD** | `(unique, 0x10000946, 4)` | `(register, 0x4, 4), (const, 0x8fc, 4)` | Integer addition |
| 18 | `0x514087` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000946, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x51408d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x51408d` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x51408d` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x51408d` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x51408d` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x51408d` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x51408d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x51408d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x51408d` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x51408d` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x51408d` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x51408d` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x51408d` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x51408d` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x51408d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x51408d` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x51409b` | **INT_ADD** | `(unique, 0x1000094a, 4)` | `(register, 0x4, 4), (const, 0x900, 4)` | Integer addition |
| 36 | `0x51409b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x51409b` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x51409b` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x51409b` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x51409b` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x51409b` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x51409b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x51409b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x51409b` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x51409b` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x51409b` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x51409b` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x51409b` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x51409b` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x51409b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x51409b` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x51409b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x51409e` | **FLOAT_MULT** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000fa, 4), (unique, 0x100000fa, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x5140a2` | **INT_ADD** | `(unique, 0x1000094e, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 55 | `0x5140a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x5140a2` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5140a2` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5140a2` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5140a2` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5140a2` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5140a2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5140a2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5140a2` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5140a2` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5140a2` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5140a2` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5140a2` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5140a2` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5140a2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5140a2` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5140a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5140a7` | **FLOAT_MULT** | `(unique, 0x10000092, 4)` | `(unique, 0x10000072, 4), (unique, 0x10000072, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x5140ad` | **FLOAT_MULT** | `(unique, 0x100000e2, 4)` | `(unique, 0x10000106, 4), (unique, 0x10000106, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x5140b1` | **FLOAT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x100000e2, 4), (unique, 0x10000092, 4)` | Floating-point addition |
| | | | | | |
| 75 | `0x5140b3` | **FLOAT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000ae, 4), (unique, 0x100000d6, 4)` | Floating-point addition |
| | | | | | |
| 76 | `0x5140b5` | **FLOAT_SQRT** | `(unique, 0x100000ce, 4)` | `(unique, 0x100000ca, 4)` | Floating-point square root |
| | | | | | |
| 77 | `0x5140bb` | **FLOAT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x10000092, 4), (unique, 0x100000d6, 4)` | Floating-point addition |
| | | | | | |
| 78 | `0x5140bd` | **FLOAT_SQRT** | `(unique, 0x100000be, 4)` | `(unique, 0x100000b6, 4)` | Floating-point square root |
| | | | | | |
| 79 | `0x5140c3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000072, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 80 | `0x5140ce` | **CBRANCH** | `` | `(ram, 0x5140f1, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5140ce` | **COPY** | `(unique, 0x1000091a, 4)` | `(unique, 0x10000072, 4)` | Direct copy/assignment of a value |
| 82 | `0x5140ce` | **COPY** | `(unique, 0x10000926, 4)` | `(unique, 0x100000fa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x5140d4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000fa, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 84 | `0x5140df` | **CBRANCH** | `` | `(ram, 0x5140f1, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x5140e1` | **INT_ADD** | `(unique, 0x10000952, 4)` | `(register, 0x4, 4), (const, 0x988, 4)` | Integer addition |
| 86 | `0x5140e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x5140e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000952, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5140e7` | **INT_ADD** | `(unique, 0x10000956, 4)` | `(register, 0x4, 4), (const, 0x984, 4)` | Integer addition |
| 89 | `0x5140e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x5140e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000956, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5140ef` | **BRANCH** | `` | `(ram, 0x5140fb, 1)` | Unconditional jump to target address |
| 92 | `0x5140ef` | **COPY** | `(unique, 0x10000916, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 93 | `0x5140ef` | **COPY** | `(unique, 0x10000922, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x5140fb` | **CALL** | `(unique, 0x1000095a, 10)` | `(ram, 0x53cc70, 8), (stack, 0xffffffffffffff6c, 4), (stac...` | Direct function call |
| 95 | `0x5140fb` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5140fb` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5140fb` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5140fb` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5140fb` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5140fb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5140fb` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5140fb` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5140fb` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5140fb` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5140fb` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5140fb` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5140fb` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5140fb` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5140fb` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5140fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000916, 4), (unique, 0x1000091a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5140fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000922, 4), (unique, 0x10000926, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5140fb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5140fb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000072, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5140fb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100000fa, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5140fb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000106, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5140fb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5140fb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5140fb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5140fb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5140fb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5140fb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5140fb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5140fb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5140fb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000095a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x514100` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 126 | `0x51410b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000be, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 127 | `0x514116` | **CBRANCH** | `` | `(ram, 0x514129, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x51411c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffac, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 129 | `0x514127` | **CBRANCH** | `` | `(ram, 0x51413d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x514133` | **CALL** | `(unique, 0x10000964, 10)` | `(ram, 0x53cc70, 8), (unique, 0x100000be, 4), (stack, 0xff...` | Direct function call |
| 131 | `0x514133` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x514133` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x514133` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x514133` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x514133` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x514133` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x514133` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x514133` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x514133` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x514133` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x514133` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x514133` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x514133` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x514133` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x514133` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x514133` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x514133` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x514133` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x514133` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x514133` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x514133` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x514133` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x514133` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x514133` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x514133` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x514133` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x514133` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x514133` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000964, 10)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x51413b` | **BRANCH** | `` | `(ram, 0x514141, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x51413d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff94, 4)` | P-code operation |
| | | | | | |
| 161 | `0x514141` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x514141` | **MULTIEQUAL** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (ram, 0x8cc38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x514141` | **MULTIEQUAL** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (ram, 0x8cc390, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x514141` | **MULTIEQUAL** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (ram, 0x8cc820, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x514141` | **MULTIEQUAL** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (ram, 0xb6ec38, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x514141` | **MULTIEQUAL** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (ram, 0xb6ec65, 1)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x514141` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x514141` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x514141` | **MULTIEQUAL** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (ram, 0xb9b250, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x514141` | **MULTIEQUAL** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (ram, 0xb9b254, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x514141` | **MULTIEQUAL** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (ram, 0xb9b258, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x514141` | **MULTIEQUAL** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (ram, 0xb9b260, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x514141` | **MULTIEQUAL** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (ram, 0xb9b264, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x514141` | **MULTIEQUAL** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (ram, 0xb9b268, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x514141` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x514141` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x514141` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x514141` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x514141` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x514141` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x514141` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x514141` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x51414a` | **CALLOTHER** | `(unique, 0x1000096e, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 184 | `0x51414a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000096e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x51414e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 186 | `0x514152` | **CALLOTHER** | `(unique, 0x10000978, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 187 | `0x514152` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000978, 10)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x514154` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 189 | `0x514156` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 190 | `0x51415a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 191 | `0x51415e` | **CALLOTHER** | `(unique, 0x10000982, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 192 | `0x51415e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000982, 10)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x514160` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 194 | `0x514162` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 195 | `0x514168` | **CALLOTHER** | `(unique, 0x1000098c, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 196 | `0x514168` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000098c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x51416a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 198 | `0x514172` | **FLOAT_MULT** | `(unique, 0x1000014a, 4)` | `(unique, 0xa900, 4), (unique, 0x100000ce, 4)` | Floating-point multiplication |
| | | | | | |
| 199 | `0x51417a` | **FLOAT_MULT** | `(unique, 0x1000016e, 4)` | `(unique, 0xa900, 4), (unique, 0x100000ce, 4)` | Floating-point multiplication |
| | | | | | |
| 200 | `0x514182` | **FLOAT_MULT** | `(unique, 0x10000196, 4)` | `(unique, 0xa900, 4), (unique, 0x100000ce, 4)` | Floating-point multiplication |
| | | | | | |
| 201 | `0x51418a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 202 | `0x51418c` | **FLOAT_SUB** | `(unique, 0x1000015e, 4)` | `(unique, 0xa900, 4), (unique, 0x1000014a, 4)` | Floating-point subtraction |
| | | | | | |
| 203 | `0x514196` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x514196` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x514199` | **FLOAT_SUB** | `(unique, 0x10000186, 4)` | `(unique, 0xa900, 4), (unique, 0x1000016e, 4)` | Floating-point subtraction |
| | | | | | |
| 206 | `0x5141a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x5141a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x5141aa` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x1000015e, 4)` | Store value to memory address |
| 209 | `0x5141aa` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5141aa` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5141aa` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5141aa` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5141aa` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5141aa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5141aa` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5141aa` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5141aa` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5141aa` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5141aa` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5141aa` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5141aa` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5141aa` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5141aa` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x5141ac` | **FLOAT_SUB** | `(unique, 0x100001a2, 4)` | `(unique, 0xa900, 4), (unique, 0x10000196, 4)` | Floating-point subtraction |
| | | | | | |
| 225 | `0x5141b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 226 | `0x5141b0` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5141b0` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5141b0` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5141b0` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5141b0` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5141b0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5141b0` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5141b0` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5141b0` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5141b0` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5141b0` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5141b0` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5141b0` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5141b0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5141b0` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5141b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x5141bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 243 | `0x5141bf` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5141bf` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5141bf` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5141bf` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5141bf` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5141bf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5141bf` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5141bf` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5141bf` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5141bf` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5141bf` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5141bf` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5141bf` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5141bf` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5141bf` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5141bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x5141c2` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 260 | `0x5141c2` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5141c2` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5141c2` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5141c2` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5141c2` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5141c2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5141c2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5141c2` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5141c2` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5141c2` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5141c2` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5141c2` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5141c2` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5141c2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5141c2` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5141c2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5141c2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000015e, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5141c2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000186, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5141c2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100001a2, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5141c2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0xa900, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5141c2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0xa900, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5141c2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0xa900, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5141c2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5141c2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5141c2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000196, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5141c2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5141c2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5141c2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x5141c7` | **INT_ADD** | `(unique, 0x10000996, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 289 | `0x5141c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 290 | `0x5141c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000996, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x5141da` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 292 | `0x5141df` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 293 | `0x5141e9` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x5141f3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (stack, 0x8, 4), (stack, 0xc, 4), (un...` | Direct function call |
| 295 | `0x5141f3` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5141f3` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5141f3` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5141f3` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5141f3` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5141f3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5141f3` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x17200, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5141f3` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5141f3` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5141f3` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5141f3` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5141f3` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5141f3` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5141f3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5141f3` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5141f3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5141f3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5141f3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5141f3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5141f3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5141f3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5141f3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5141f3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5141f3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5141f3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5141f3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5141f3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5141f3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5141f3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x5141fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 325 | `0x5141fd` | **CBRANCH** | `` | `(ram, 0x514305, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x514211` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| 327 | `0x514211` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x514211` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x514211` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x514211` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x514211` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x514211` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x514211` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x514211` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x514211` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x514211` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x514211` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x514211` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x514211` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x514211` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x514211` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x514213` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 343 | `0x514213` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x514213` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x514213` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x514213` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x514213` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x514213` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x514213` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x514213` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x514213` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x514213` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x514213` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x514213` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x514213` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x514213` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x514213` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x514213` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 359 | `0x514216` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 360 | `0x514216` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x514216` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x514216` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x514216` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x514216` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x514216` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x514216` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x514216` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x514216` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x514216` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x514216` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x514216` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x514216` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x514216` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x514216` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x514216` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x514219` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x514224` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec65, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 378 | `0x514226` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x51422a` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x51422e` | **CBRANCH** | `` | `(ram, 0x514305, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x514240` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 382 | `0x514245` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 383 | `0x51424f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (stack, 0xc, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 384 | `0x51424f` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x51424f` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x51424f` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x51424f` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x51424f` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x51424f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x51424f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x51424f` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x51424f` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x51424f` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x51424f` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x51424f` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x51424f` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x51424f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x51424f` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x51424f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x51424f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x51424f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x51424f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x51424f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x51424f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x51424f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x51424f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x51424f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x51424f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x51424f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x51424f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x51424f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x51424f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 413 | `0x514257` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 414 | `0x514259` | **CBRANCH** | `` | `(ram, 0x514305, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x51425f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 416 | `0x514267` | **FLOAT_SUB** | `(unique, 0x1000021b, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point subtraction |
| | | | | | |
| 417 | `0x51426b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x51426b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 419 | `0x51426e` | **FLOAT_SUB** | `(unique, 0x10000287, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point subtraction |
| | | | | | |
| 420 | `0x514272` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x514272` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 422 | `0x514275` | **FLOAT_SUB** | `(unique, 0x100002ab, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point subtraction |
| | | | | | |
| 423 | `0x51427b` | **FLOAT_MULT** | `(unique, 0x1000022f, 4)` | `(unique, 0x1000021b, 4), (unique, 0x1000021b, 4)` | Floating-point multiplication |
| | | | | | |
| 424 | `0x51427f` | **FLOAT_MULT** | `(unique, 0x10000297, 4)` | `(unique, 0x100002ab, 4), (unique, 0x100002ab, 4)` | Floating-point multiplication |
| | | | | | |
| 425 | `0x514281` | **FLOAT_ADD** | `(unique, 0x1000023b, 4)` | `(unique, 0x10000297, 4), (unique, 0x1000022f, 4)` | Floating-point addition |
| | | | | | |
| 426 | `0x514285` | **FLOAT_MULT** | `(unique, 0x10000267, 4)` | `(unique, 0x10000287, 4), (unique, 0x10000287, 4)` | Floating-point multiplication |
| | | | | | |
| 427 | `0x514287` | **FLOAT_ADD** | `(unique, 0x10000247, 4)` | `(unique, 0x10000267, 4), (unique, 0x1000023b, 4)` | Floating-point addition |
| | | | | | |
| 428 | `0x51428b` | **FLOAT_SQRT** | `(unique, 0x10000253, 4)` | `(unique, 0x10000247, 4)` | Floating-point square root |
| | | | | | |
| 429 | `0x514291` | **INT_ADD** | `(unique, 0x1000099a, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 430 | `0x514291` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 431 | `0x514291` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x10000253, 4)` | Floating-point less-than-or-equal |
| 432 | `0x514291` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000099a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x51429c` | **CBRANCH** | `` | `(ram, 0x5142b6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x5142a8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| 435 | `0x5142a8` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5142a8` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5142a8` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5142a8` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5142a8` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5142a8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5142a8` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5142a8` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5142a8` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5142a8` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5142a8` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5142a8` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5142a8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5142a8` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 449 | `0x5142ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 450 | `0x5142ae` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5142ae` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5142ae` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5142ae` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5142ae` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5142ae` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5142ae` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5142ae` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5142ae` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5142ae` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5142ae` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5142ae` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5142ae` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5142ae` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5142ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 465 | `0x5142b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 466 | `0x5142b1` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5142b1` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5142b1` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5142b1` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5142b1` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5142b1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5142b1` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5142b1` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5142b1` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5142b1` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5142b1` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5142b1` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5142b1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5142b1` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5142b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 481 | `0x5142b4` | **BRANCH** | `` | `(ram, 0x514305, 1)` | Unconditional jump to target address |
| | | | | | |
| 482 | `0x5142b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 483 | `0x5142b8` | **FLOAT_SUB** | `(unique, 0x100002c7, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point subtraction |
| | | | | | |
| 484 | `0x5142bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x5142bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 486 | `0x5142bf` | **FLOAT_SUB** | `(unique, 0x10000333, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point subtraction |
| | | | | | |
| 487 | `0x5142c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 488 | `0x5142c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 489 | `0x5142c6` | **FLOAT_SUB** | `(unique, 0x10000357, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point subtraction |
| | | | | | |
| 490 | `0x5142cc` | **FLOAT_MULT** | `(unique, 0x100002db, 4)` | `(unique, 0x100002c7, 4), (unique, 0x100002c7, 4)` | Floating-point multiplication |
| | | | | | |
| 491 | `0x5142d0` | **FLOAT_MULT** | `(unique, 0x10000343, 4)` | `(unique, 0x10000357, 4), (unique, 0x10000357, 4)` | Floating-point multiplication |
| | | | | | |
| 492 | `0x5142d2` | **FLOAT_ADD** | `(unique, 0x100002e7, 4)` | `(unique, 0x10000343, 4), (unique, 0x100002db, 4)` | Floating-point addition |
| | | | | | |
| 493 | `0x5142d6` | **FLOAT_MULT** | `(unique, 0x10000313, 4)` | `(unique, 0x10000333, 4), (unique, 0x10000333, 4)` | Floating-point multiplication |
| | | | | | |
| 494 | `0x5142d8` | **FLOAT_ADD** | `(unique, 0x100002f3, 4)` | `(unique, 0x10000313, 4), (unique, 0x100002e7, 4)` | Floating-point addition |
| | | | | | |
| 495 | `0x5142dc` | **FLOAT_SQRT** | `(unique, 0x100002ff, 4)` | `(unique, 0x100002f3, 4)` | Floating-point square root |
| | | | | | |
| 496 | `0x5142e2` | **INT_ADD** | `(unique, 0x1000099e, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 497 | `0x5142e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 498 | `0x5142e2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002ff, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 499 | `0x5142e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000099e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x5142ed` | **CBRANCH** | `` | `(ram, 0x514305, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x5142f9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| 502 | `0x5142f9` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5142f9` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5142f9` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5142f9` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5142f9` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5142f9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5142f9` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5142f9` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5142f9` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5142f9` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5142f9` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5142f9` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5142f9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5142f9` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 516 | `0x5142ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 517 | `0x5142ff` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5142ff` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5142ff` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5142ff` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5142ff` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5142ff` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5142ff` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5142ff` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5142ff` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5142ff` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5142ff` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5142ff` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5142ff` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5142ff` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5142ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 532 | `0x514302` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 533 | `0x514302` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x514302` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x514302` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x514302` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x514302` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x514302` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x514302` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x514302` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x514302` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x514302` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x514302` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x514302` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x514302` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x514302` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x514302` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 548 | `0x514305` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 549 | `0x514305` | **MULTIEQUAL** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (ram, 0x8cc38c, 4), (ram, 0x8cc38c, 4...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x514305` | **MULTIEQUAL** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (ram, 0x8cc390, 4), (ram, 0x8cc390, 4...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x514305` | **MULTIEQUAL** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (ram, 0x8cc820, 4), (ram, 0x8cc820, 4...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x514305` | **MULTIEQUAL** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (ram, 0xb6ec38, 4), (ram, 0xb6ec38, 4...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x514305` | **MULTIEQUAL** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (ram, 0xb6ec65, 1), (ram, 0xb6ec65, 1...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x514305` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x514305` | **MULTIEQUAL** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (ram, 0xb9b250, 4), (ram, 0xb9b250, 4...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x514305` | **MULTIEQUAL** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (ram, 0xb9b254, 4), (ram, 0xb9b254, 4...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x514305` | **MULTIEQUAL** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (ram, 0xb9b258, 4), (ram, 0xb9b258, 4...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x514305` | **MULTIEQUAL** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (ram, 0xb9b260, 4), (ram, 0xb9b260, 4...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x514305` | **MULTIEQUAL** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (ram, 0xb9b264, 4), (ram, 0xb9b264, 4...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x514305` | **MULTIEQUAL** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (ram, 0xb9b268, 4), (ram, 0xb9b268, 4...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x514305` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x514305` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x514305` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x514305` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x514305` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x514305` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x514305` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x514305` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x514305` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x514305` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 571 | `0x51430b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 572 | `0x51430d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 573 | `0x51430d` | **FLOAT_SUB** | `(unique, 0x10000373, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 574 | `0x514315` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 575 | `0x514315` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 576 | `0x514318` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 577 | `0x514318` | **FLOAT_SUB** | `(unique, 0x10000383, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 578 | `0x514318` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 579 | `0x51431f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 580 | `0x51431f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 581 | `0x514322` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 582 | `0x514322` | **FLOAT_SUB** | `(unique, 0x1000038f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 583 | `0x514322` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 584 | `0x514329` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 585 | `0x514329` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x514329` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x514329` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x514329` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x514329` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x514329` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x514329` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x514329` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x514329` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x514329` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x514329` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x514329` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x514329` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x514329` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x514329` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x514329` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x514329` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x514329` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000373, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x514329` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000383, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x514329` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000038f, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x514329` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x514329` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x514329` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x514329` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x514329` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x514329` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 611 | `0x514331` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 612 | `0x514333` | **CBRANCH** | `` | `(ram, 0x5143ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 613 | `0x51433f` | **FLOAT_MULT** | `(unique, 0x10000775, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | Floating-point multiplication |
| | | | | | |
| 614 | `0x514347` | **FLOAT_MULT** | `(unique, 0x100007a1, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | Floating-point multiplication |
| | | | | | |
| 615 | `0x51434b` | **FLOAT_ADD** | `(unique, 0x10000779, 4)` | `(unique, 0x100007a1, 4), (unique, 0x10000775, 4)` | Floating-point addition |
| | | | | | |
| 616 | `0x514351` | **FLOAT_MULT** | `(unique, 0x10000795, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | Floating-point multiplication |
| | | | | | |
| 617 | `0x514355` | **FLOAT_ADD** | `(unique, 0x1000077d, 4)` | `(unique, 0x10000795, 4), (unique, 0x10000779, 4)` | Floating-point addition |
| | | | | | |
| 618 | `0x514357` | **FLOAT_SQRT** | `(unique, 0x10000781, 4)` | `(unique, 0x1000077d, 4)` | Floating-point square root |
| | | | | | |
| 619 | `0x514359` | **FLOAT_SUB** | `(unique, 0x10000785, 4)` | `(unique, 0x10000781, 4), (ram, 0x8cc38c, 4)` | Floating-point subtraction |
| | | | | | |
| 620 | `0x51435f` | **INT_ADD** | `(unique, 0x100009a2, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 621 | `0x51435f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 622 | `0x51435f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x514367` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000785, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 624 | `0x51436e` | **CBRANCH** | `` | `(ram, 0x5143ab, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 625 | `0x514378` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000785, 4), (ram, 0x8cc390, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 626 | `0x51437b` | **CBRANCH** | `` | `(ram, 0x514391, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 627 | `0x514387` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (unique, 0x100007...` | Direct function call |
| 628 | `0x514387` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x514387` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x514387` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x514387` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x514387` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x514387` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x514387` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x514387` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x514387` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x514387` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x514387` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x514387` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x514387` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x514387` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x514387` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x514387` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x514387` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x514387` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x514387` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x514387` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x514387` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x514387` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x514387` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x514387` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x514387` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x514387` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 654 | `0x51438f` | **BRANCH** | `` | `(ram, 0x5143ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 655 | `0x5143a1` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (ram, 0x8cc390, 4)` | Direct function call |
| 656 | `0x5143a1` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5143a1` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5143a1` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5143a1` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5143a1` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5143a1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5143a1` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5143a1` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5143a1` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5143a1` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5143a1` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5143a1` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5143a1` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5143a1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5143a1` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5143a1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5143a1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5143a1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5143a1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5143a1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5143a1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5143a1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5143a1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5143a1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5143a1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5143a1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 682 | `0x5143a9` | **BRANCH** | `` | `(ram, 0x5143ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 683 | `0x5143ad` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 684 | `0x5143ad` | **MULTIEQUAL** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (ram, 0x8cc38c, 4), (ram, 0x8cc38c, 4...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x5143ad` | **MULTIEQUAL** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (ram, 0x8cc390, 4), (ram, 0x8cc390, 4...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x5143ad` | **MULTIEQUAL** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (ram, 0x8cc820, 4), (ram, 0x8cc820, 4...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x5143ad` | **MULTIEQUAL** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (ram, 0xb6ec38, 4), (ram, 0xb6ec38, 4...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x5143ad` | **MULTIEQUAL** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (ram, 0xb6ec65, 1), (ram, 0xb6ec65, 1...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x5143ad` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x5143ad` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x5143ad` | **MULTIEQUAL** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (ram, 0xb9b250, 4), (ram, 0xb9b250, 4...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x5143ad` | **MULTIEQUAL** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (ram, 0xb9b254, 4), (ram, 0xb9b254, 4...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x5143ad` | **MULTIEQUAL** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (ram, 0xb9b258, 4), (ram, 0xb9b258, 4...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x5143ad` | **MULTIEQUAL** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (ram, 0xb9b260, 4), (ram, 0xb9b260, 4...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x5143ad` | **MULTIEQUAL** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (ram, 0xb9b264, 4), (ram, 0xb9b264, 4...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x5143ad` | **MULTIEQUAL** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (ram, 0xb9b268, 4), (ram, 0xb9b268, 4...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x5143ad` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x5143ad` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x5143ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x5143ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x5143ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x5143ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x5143ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x5143ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x5143ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x5143ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x5143ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x5143ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x5143ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 710 | `0x5143ba` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 711 | `0x5143ba` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 712 | `0x5143c8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 713 | `0x5143c8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 714 | `0x5143d1` | **CALLOTHER** | `(unique, 0x100009a6, 10)` | `(const, 0x67, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 715 | `0x5143d1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100009a6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 716 | `0x5143d7` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 717 | `0x5143e1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xc3efa4, 4)` | P-code operation |
| 718 | `0x5143e1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 719 | `0x5143e7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cc820, 4)` | P-code operation |
| 720 | `0x5143e7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 721 | `0x5143ed` | **INT_ADD** | `(unique, 0x100009b0, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 722 | `0x5143ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 723 | `0x5143ed` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 724 | `0x5143ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 725 | `0x5143f5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 726 | `0x5143f7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 727 | `0x5143fb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffb0, 4)` | P-code operation |
| | | | | | |
| 728 | `0x514403` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 729 | `0x51440b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 730 | `0x51440f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffb4, 4)` | P-code operation |
| | | | | | |
| 731 | `0x514413` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 732 | `0x514415` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 733 | `0x514419` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| | | | | | |
| 734 | `0x51441d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 735 | `0x514427` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 736 | `0x514427` | **FLOAT_ADD** | `(unique, 0x100003df, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 737 | `0x514437` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 738 | `0x514437` | **FLOAT_ADD** | `(unique, 0x100003eb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 739 | `0x514437` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 740 | `0x514442` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 741 | `0x514442` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 742 | `0x514442` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 743 | `0x514442` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 744 | `0x514448` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 745 | `0x514453` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x569e20, 8), (unique, 0x100003df, 4), (unique, 0x1...` | Direct function call |
| 746 | `0x514453` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x514453` | **INDIRECT** | `(ram, 0x8cc390, 4)` | `(ram, 0x8cc390, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x514453` | **INDIRECT** | `(ram, 0x8cc820, 4)` | `(ram, 0x8cc820, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x514453` | **INDIRECT** | `(ram, 0xb6ec38, 4)` | `(ram, 0xb6ec38, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x514453` | **INDIRECT** | `(ram, 0xb6ec65, 1)` | `(ram, 0xb6ec65, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x514453` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x514453` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x514453` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x514453` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x514453` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x514453` | **INDIRECT** | `(ram, 0xb9b260, 4)` | `(ram, 0xb9b260, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x514453` | **INDIRECT** | `(ram, 0xb9b264, 4)` | `(ram, 0xb9b264, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x514453` | **INDIRECT** | `(ram, 0xb9b268, 4)` | `(ram, 0xb9b268, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x514453` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x514453` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x514453` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x514453` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x514453` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100003df, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x514453` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100003eb, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x514453` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0xa900, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x514453` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x514453` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x514453` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x514453` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x514453` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x514453` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x514453` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0xa900, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x514453` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0xa900, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x514453` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x514453` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x514453` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 777 | `0x51445b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 778 | `0x51445d` | **CBRANCH** | `` | `(ram, 0x5147b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 779 | `0x514469` | **FLOAT_SUB** | `(unique, 0x100007b5, 4)` | `(ram, 0xb9b250, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point subtraction |
| | | | | | |
| 780 | `0x514477` | **FLOAT_SUB** | `(unique, 0x100007c1, 4)` | `(ram, 0xb9b254, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point subtraction |
| | | | | | |
| 781 | `0x514485` | **FLOAT_SUB** | `(unique, 0x100007cd, 4)` | `(ram, 0xb9b258, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point subtraction |
| | | | | | |

---

[Next part →](pcode_2.md)