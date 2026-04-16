_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0042ec90`

> **Function:** `FUN_0042ec90` | **Entry:** `0x42ec90` | **Total ops:** 974

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00412aa0` | `0x412aa0` | — | [method.md](../FUN_00412aa0_0x412aa0/method.md) | No |
| `FUN_00414d70` | `0x414d70` | — | [method.md](../FUN_00414d70_0x414d70/method.md) | No |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_006d0cc0` | `0x6d0cc0` | — | [method.md](../FUN_006d0cc0_0x6d0cc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1[10] | undefined1[10 | — |
| uint | uint | — |
| float10 | float10 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42ec9e` | **INT_ADD** | `(unique, 0x1000058a, 4)` | `(unique, 0x10000586, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x42ec9e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x42ec9e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x42ec9e` | **CAST** | `(unique, 0x10000586, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4 | `0x42ec9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x42eca2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 6 | `0x42eca2` | **PTRSUB** | `(unique, 0x1000040d, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x42eca2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000040d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x42eca9` | **INT_ADD** | `(unique, 0x1000058e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 9 | `0x42eca9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x42eca9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x42ecac` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x42ecb4` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x42ecbc` | **INT_ADD** | `(unique, 0x10000592, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 14 | `0x42ecbc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x42ecbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000592, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x42ecbf` | **INT_ADD** | `(unique, 0x10000596, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x42ecbf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x42ecbf` | **FLOAT_SUB** | `(unique, 0x10000043, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 19 | `0x42ecbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000596, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x42ecc2` | **INT_ADD** | `(unique, 0x1000059e, 4)` | `(unique, 0x1000059a, 4), (const, 0x3e1, 4)` | Integer addition |
| 21 | `0x42ecc2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x42ecc2` | **CAST** | `(unique, 0x1000059a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 23 | `0x42ecc2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000059e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x42ecca` | **FLOAT_MULT** | `(unique, 0x10000047, 4)` | `(unique, 0x10000043, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x42ecd4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x10, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 26 | `0x42ecd4` | **CBRANCH** | `` | `(ram, 0x42ece6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x42ecd6` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x42ecde` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x42ece6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x42ece6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x42ece6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x42ece6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x42ece9` | **INT_ADD** | `(unique, 0x100005a2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 34 | `0x42ece9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x42ecec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x42ecf2` | **INT_ADD** | `(unique, 0x100005a6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x42ecf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x42ecf2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x42ecf9` | **INT_ADD** | `(unique, 0x100005aa, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 40 | `0x42ecf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x42ecf9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x42ed00` | **INT_ADD** | `(unique, 0x100005ae, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 43 | `0x42ed00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x42ed03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x42ed09` | **INT_ADD** | `(unique, 0x100005b2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 46 | `0x42ed09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x42ed09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x42ed0c` | **INT_ADD** | `(unique, 0x100005b6, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 49 | `0x42ed0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x42ed0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x42ed12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x42ed1d` | **INT_ADD** | `(unique, 0x100005ba, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 53 | `0x42ed1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x42ed20` | **CBRANCH** | `` | `(ram, 0x42ed25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x42ed22` | **PTRADD** | `(unique, 0x100005be, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x42ed22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x42ed25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 58 | `0x42ed25` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x42ed2b` | **FLOAT_MULT** | `(unique, 0x1000004f, 4)` | `(unique, 0x17200, 4), (unique, 0x10000047, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x42ed2d` | **FLOAT_MULT** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000004f, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x42ed33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 62 | `0x42ed33` | **FLOAT_SUB** | `(unique, 0x10000093, 4)` | `(unique, 0xa900, 4), (unique, 0x1000008f, 4)` | Floating-point subtraction |
| | | | | | |
| 63 | `0x42ed39` | **CBRANCH** | `` | `(ram, 0x42ed40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x42ed3b` | **INT_ADD** | `(unique, 0x100005c2, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 65 | `0x42ed3b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x42ed3e` | **BRANCH** | `` | `(ram, 0x42ed43, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x42ed40` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x42ed43` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x42ed4b` | **FLOAT_MULT** | `(unique, 0x1000005b, 4)` | `(unique, 0x17200, 4), (unique, 0x10000047, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x42ed55` | **FLOAT_MULT** | `(unique, 0x1000007b, 4)` | `(unique, 0x1000005b, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x42ed5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x42ed5b` | **FLOAT_SUB** | `(unique, 0x1000007f, 4)` | `(unique, 0x100005c6, 4), (unique, 0x1000007b, 4)` | Floating-point subtraction |
| 73 | `0x42ed5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x42ed5b` | **CAST** | `(unique, 0x100005c6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x42ed65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x42ed67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x42ed67` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x42ed84` | **FLOAT_MULT** | `(unique, 0x100000d4, 4)` | `(unique, 0x17200, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x42ed94` | **FLOAT_MULT** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x42eda1` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x42edb8` | **FLOAT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000d4, 4), (unique, 0x10000093, 4)` | Floating-point addition |
| | | | | | |
| 82 | `0x42edbc` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x42edc7` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x42ede1` | **FLOAT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x100000c8, 4), (unique, 0x1000007f, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x42ee16` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x42ee1b` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x42ee2e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x42ee35` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x42ee3d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x42ee45` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x42ee4d` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x42ee55` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x412aa0, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 93 | `0x42ee55` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x1000054a, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x10000552, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x1000055a, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x1000055e, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x17200, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x17200, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x17200, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10000047, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100000c8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x17200, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x17200, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x17200, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000572, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000576, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000057a, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000057e, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000582, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100000e4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100000f4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x42ee55` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x42ee55` | **COPY** | `(unique, 0x1000054a, 4)` | `(unique, 0x10000093, 4)` | Direct copy/assignment of a value |
| 127 | `0x42ee55` | **COPY** | `(unique, 0x10000552, 4)` | `(unique, 0x1000007f, 4)` | Direct copy/assignment of a value |
| 128 | `0x42ee55` | **COPY** | `(unique, 0x1000055a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 129 | `0x42ee55` | **COPY** | `(unique, 0x1000055e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 130 | `0x42ee55` | **COPY** | `(unique, 0x10000572, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 131 | `0x42ee55` | **COPY** | `(unique, 0x10000576, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 132 | `0x42ee55` | **COPY** | `(unique, 0x1000057a, 4)` | `(unique, 0x10000047, 4)` | Direct copy/assignment of a value |
| 133 | `0x42ee55` | **COPY** | `(unique, 0x1000057e, 4)` | `(unique, 0x10000093, 4)` | Direct copy/assignment of a value |
| 134 | `0x42ee55` | **COPY** | `(unique, 0x10000582, 4)` | `(unique, 0x1000007f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x42ee5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x42ee5f` | **CBRANCH** | `` | `(ram, 0x42ee79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x42ee6f` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x42ee73` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x42ee77` | **BRANCH** | `` | `(ram, 0x42eec3, 1)` | Unconditional jump to target address |
| | | | | | |
| 140 | `0x42ee7d` | **FLOAT_SUB** | `(unique, 0x10000114, 4)` | `(unique, 0x17200, 4), (unique, 0x1000007f, 4)` | Floating-point subtraction |
| | | | | | |
| 141 | `0x42ee85` | **FLOAT_SUB** | `(unique, 0x10000194, 4)` | `(unique, 0x17200, 4), (unique, 0x10000093, 4)` | Floating-point subtraction |
| | | | | | |
| 142 | `0x42ee8b` | **FLOAT_MULT** | `(unique, 0x1000018c, 4)` | `(unique, 0x10000194, 4), (unique, 0x10000194, 4)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x42ee8f` | **FLOAT_MULT** | `(unique, 0x10000128, 4)` | `(unique, 0x10000114, 4), (unique, 0x10000114, 4)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x42ee91` | **FLOAT_ADD** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000128, 4), (unique, 0x1000018c, 4)` | Floating-point addition |
| | | | | | |
| 145 | `0x42ee93` | **FLOAT_SQRT** | `(unique, 0x10000134, 4)` | `(unique, 0x1000012c, 4)` | Floating-point square root |
| | | | | | |
| 146 | `0x42ee99` | **FLOAT_DIV** | `(unique, 0x10000144, 4)` | `(stack, 0xffffffffffffff34, 4), (unique, 0x10000134, 4)` | Floating-point division |
| | | | | | |
| 147 | `0x42eea1` | **FLOAT_SUB** | `(unique, 0x10000178, 4)` | `(unique, 0x10000093, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 148 | `0x42eea5` | **FLOAT_MULT** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000178, 4), (unique, 0x10000144, 4)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x42eea7` | **FLOAT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x1000014c, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 150 | `0x42eeb3` | **FLOAT_SUB** | `(unique, 0x10000164, 4)` | `(unique, 0x1000007f, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 151 | `0x42eeb7` | **FLOAT_MULT** | `(unique, 0x10000158, 4)` | `(unique, 0x10000164, 4), (unique, 0x10000144, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x42eeb9` | **FLOAT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000158, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 153 | `0x42eec3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x42eec3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (unique, 0x10000170, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x42eec3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (unique, 0x1000015c, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x42eec3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x42eec6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x42eec8` | **CBRANCH** | `` | `(ram, 0x42eecf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x42eeca` | **INT_ADD** | `(unique, 0x100005ca, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 160 | `0x42eeca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x42eecd` | **BRANCH** | `` | `(ram, 0x42eed2, 1)` | Unconditional jump to target address |
| | | | | | |
| 162 | `0x42eecf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x42eed2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x42eeda` | **FLOAT_MULT** | `(unique, 0x100001b8, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | Floating-point multiplication |
| | | | | | |
| 165 | `0x42eee2` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x147, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x42eee9` | **FLOAT_MULT** | `(unique, 0x100001bc, 4)` | `(unique, 0x100001b8, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 167 | `0x42eef3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x42eef3` | **FLOAT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x100001bc, 4), (unique, 0x100005ce, 4)` | Floating-point addition |
| 169 | `0x42eef3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 170 | `0x42eef3` | **CAST** | `(unique, 0x100005ce, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x42eefa` | **INT_ADD** | `(unique, 0x100005d6, 4)` | `(unique, 0x100005d2, 4), (const, 0x3e1, 4)` | Integer addition |
| 172 | `0x42eefa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 173 | `0x42eefa` | **CAST** | `(unique, 0x100005d2, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 174 | `0x42eefa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x42ef08` | **INT_ADD** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 176 | `0x42ef0a` | **FLOAT_SUB** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001c0, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point subtraction |
| | | | | | |
| 177 | `0x42ef0e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x42ef16` | **INT_ADD** | `(unique, 0x100005de, 4)` | `(unique, 0x100005da, 4), (const, 0x3e1, 4)` | Integer addition |
| 179 | `0x42ef16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 180 | `0x42ef16` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x42ef16` | **CAST** | `(unique, 0x100005da, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 182 | `0x42ef16` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x42ef20` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 184 | `0x42ef31` | **FLOAT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x100001c0, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point addition |
| | | | | | |
| 185 | `0x42ef42` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x414d70, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 186 | `0x42ef42` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x1000054e, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x10000556, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x100001e4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x1000056a, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100001c4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100001bc, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x42ef42` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x42ef42` | **COPY** | `(unique, 0x1000054e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 221 | `0x42ef42` | **COPY** | `(unique, 0x10000556, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 222 | `0x42ef42` | **COPY** | `(unique, 0x1000056a, 4)` | `(unique, 0x100001e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x42ef4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 224 | `0x42ef4c` | **CBRANCH** | `` | `(ram, 0x42f009, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 225 | `0x42ef4c` | **COPY** | `(unique, 0x10000542, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x42ef57` | **FLOAT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x100001c0, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| | | | | | |
| 227 | `0x42ef6a` | **FLOAT_SUB** | `(unique, 0x100003f6, 4)` | `(unique, 0x100001c0, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 228 | `0x42ef72` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 229 | `0x42ef77` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 230 | `0x42ef88` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x42ef8d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 232 | `0x42ef8d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x100001fc, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x42ef8d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 266 | `0x42ef95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 267 | `0x42ef97` | **CBRANCH** | `` | `(ram, 0x42efd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x42efa9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 269 | `0x42efae` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x42efb2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 271 | `0x42efbb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 272 | `0x42efc4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 273 | `0x42efc4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x42efc4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 307 | `0x42efcc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 308 | `0x42efce` | **CBRANCH** | `` | `(ram, 0x42f026, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x42efd0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x42efd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 338 | `0x42efd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x42efd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x42efd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 341 | `0x42efd7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x42efd7` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x123, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x42efdd` | **INT_ADD** | `(unique, 0x100005e2, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1c, 4)` | Integer addition |
| 344 | `0x42efdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x42efdd` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 346 | `0x42efdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x42efe0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x42efe0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0x42efe3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40000000, 4)` | Bitwise AND |
| | | | | | |
| 350 | `0x42efe9` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 351 | `0x42efeb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 352 | `0x42efeb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x42efeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x42eff0` | **INT_ADD** | `(unique, 0x100005e6, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1c, 4)` | Integer addition |
| 355 | `0x42eff0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x42eff0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x42eff3` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 358 | `0x42eff5` | **INT_ADD** | `(unique, 0x100005ea, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1c, 4)` | Integer addition |
| 359 | `0x42eff5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x42eff5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x42eff8` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 362 | `0x42effe` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 363 | `0x42f000` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 364 | `0x42f000` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x42f000` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x42f003` | **INT_ADD** | `(unique, 0x100005f2, 4)` | `(unique, 0x100005ee, 4), (const, 0x3e1, 4)` | Integer addition |
| 367 | `0x42f003` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 368 | `0x42f003` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x42f003` | **COPY** | `(unique, 0x10000546, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 370 | `0x42f003` | **CAST** | `(unique, 0x100005ee, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 371 | `0x42f003` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x42f010` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x42f010` | **MULTIEQUAL** | `(unique, 0x10000268, 4)` | `(unique, 0x1000053e, 4), (unique, 0x10000542, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x42f010` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x42f010` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x42f010` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 404 | `0x42f017` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 405 | `0x42f019` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 406 | `0x42f019` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x42f019` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x139, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 408 | `0x42f019` | **CAST** | `(unique, 0x100005fa, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x42f01f` | **CBRANCH** | `` | `(ram, 0x42f02e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x42f021` | **INT_ADD** | `(unique, 0x100005fe, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 411 | `0x42f021` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x42f024` | **BRANCH** | `` | `(ram, 0x42f031, 1)` | Unconditional jump to target address |
| | | | | | |
| 413 | `0x42f026` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 414 | `0x42f026` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x139, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 415 | `0x42f02c` | **BRANCH** | `` | `(ram, 0x42f010, 1)` | Unconditional jump to target address |
| 416 | `0x42f02c` | **COPY** | `(unique, 0x1000053e, 4)` | `(unique, 0x100005f6, 4)` | Direct copy/assignment of a value |
| 417 | `0x42f02c` | **CAST** | `(unique, 0x100005f6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x42f02e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 419 | `0x42f031` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x42f031` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x42f031` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 422 | `0x42f038` | **FLOAT_SUB** | `(unique, 0x10000278, 4)` | `(unique, 0x10000602, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 423 | `0x42f038` | **CAST** | `(unique, 0x10000602, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x42f040` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x152, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 425 | `0x42f04b` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xfffffffffffffefc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 426 | `0x42f04f` | **FLOAT_SUB** | `(unique, 0x1000027c, 4)` | `(unique, 0x10000278, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point subtraction |
| | | | | | |
| 427 | `0x42f053` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 428 | `0x42f05b` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x42f073` | **FLOAT_ADD** | `(unique, 0x10000294, 4)` | `(unique, 0x10000278, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point addition |
| | | | | | |
| 430 | `0x42f078` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 431 | `0x42f085` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x414d70, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 432 | `0x42f085` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x10000294, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x1000056e, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x1000027c, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x42f085` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x42f085` | **COPY** | `(unique, 0x1000056e, 4)` | `(unique, 0x10000294, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 467 | `0x42f08d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 468 | `0x42f08f` | **CBRANCH** | `` | `(ram, 0x42f176, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x42f09a` | **FLOAT_SUB** | `(unique, 0x10000403, 4)` | `(unique, 0x10000278, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 470 | `0x42f0b0` | **FLOAT_ADD** | `(unique, 0x100002c0, 4)` | `(unique, 0x10000278, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| | | | | | |
| 471 | `0x42f0b9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 472 | `0x42f0c2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 473 | `0x42f0cb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 474 | `0x42f0d0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 475 | `0x42f0d0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x100002c0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x42f0d0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 509 | `0x42f0d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 510 | `0x42f0da` | **CBRANCH** | `` | `(ram, 0x42f0e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 511 | `0x42f0e3` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 512 | `0x42f0e7` | **BRANCH** | `` | `(ram, 0x42f12f, 1)` | Unconditional jump to target address |
| | | | | | |
| 513 | `0x42f0fd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 514 | `0x42f102` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 515 | `0x42f109` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x42f113` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 517 | `0x42f118` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 518 | `0x42f118` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x42f118` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 552 | `0x42f120` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 553 | `0x42f122` | **CBRANCH** | `` | `(ram, 0x42f16a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 554 | `0x42f12b` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 555 | `0x42f12f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x42f12f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 589 | `0x42f133` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 590 | `0x42f133` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 591 | `0x42f136` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 592 | `0x42f136` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x42f136` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x123, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 594 | `0x42f13c` | **INT_ADD** | `(unique, 0x1000060a, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1c, 4)` | Integer addition |
| 595 | `0x42f13c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 596 | `0x42f13c` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 597 | `0x42f13c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x42f13f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 599 | `0x42f13f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 600 | `0x42f142` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40000000, 4)` | Bitwise AND |
| | | | | | |
| 601 | `0x42f148` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 602 | `0x42f14a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 603 | `0x42f14a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x42f14a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 605 | `0x42f14f` | **INT_ADD** | `(unique, 0x1000060e, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1c, 4)` | Integer addition |
| 606 | `0x42f14f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 607 | `0x42f14f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x42f152` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 609 | `0x42f154` | **INT_ADD** | `(unique, 0x10000612, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1c, 4)` | Integer addition |
| 610 | `0x42f154` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 611 | `0x42f154` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000612, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x42f157` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 613 | `0x42f15d` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 614 | `0x42f15f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 615 | `0x42f15f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x42f15f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 617 | `0x42f162` | **INT_ADD** | `(unique, 0x1000061a, 4)` | `(unique, 0x10000616, 4), (const, 0x3e1, 4)` | Integer addition |
| 618 | `0x42f162` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 619 | `0x42f162` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x42f162` | **CAST** | `(unique, 0x10000616, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 621 | `0x42f162` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000061a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x42f168` | **BRANCH** | `` | `(ram, 0x42f181, 1)` | Unconditional jump to target address |
| | | | | | |
| 623 | `0x42f16a` | **LOAD** | `(unique, 0x10000606, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 624 | `0x42f16a` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x13a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 625 | `0x42f16a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000606, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x42f174` | **BRANCH** | `` | `(ram, 0x42f181, 1)` | Unconditional jump to target address |
| | | | | | |
| 627 | `0x42f17d` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 628 | `0x42f181` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 629 | `0x42f181` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x42f181` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 662 | `0x42f187` | **LOAD** | `(unique, 0x1000061e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 663 | `0x42f187` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 664 | `0x42f187` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000061e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 665 | `0x42f18a` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(stack, 0xffffffffffffff34, 4)` | P-code operation |
| 666 | `0x42f18a` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 667 | `0x42f192` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100006...` | Store value to memory address |
| 668 | `0x42f192` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x42f192` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x13a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 670 | `0x42f192` | **CAST** | `(unique, 0x10000622, 4)` | `(stack, 0xffffffffffffff04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x42f198` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000268, 4)` | P-code operation |
| | | | | | |
| 672 | `0x42f19c` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0xffffffffffffff04, 4)` | P-code operation |
| 673 | `0x42f19c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 674 | `0x42f1a0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 675 | `0x42f1a2` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| | | | | | |
| 676 | `0x42f1a4` | **CALLOTHER** | `(register, 0x1110, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (unique, 0xb870...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 677 | `0x42f1a8` | **CALLOTHER** | `(unique, 0x10000626, 10)` | `(const, 0x63, 4), (register, 0x1110, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 678 | `0x42f1a8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000626, 10)` | Type cast without changing bit representation |
| | | | | | |
| 679 | `0x42f1aa` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 680 | `0x42f1ae` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0xffffffffffffff00, 4)` | P-code operation |
| 681 | `0x42f1ae` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 682 | `0x42f1b2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 683 | `0x42f1b4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 684 | `0x42f1b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 685 | `0x42f1b4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 686 | `0x42f1b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 687 | `0x42f1b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 688 | `0x42f1bd` | **FLOAT_SUB** | `(unique, 0x10000318, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffefc, 4)` | Floating-point subtraction |
| | | | | | |
| 689 | `0x42f1c7` | **FLOAT_DIV** | `(unique, 0x10000328, 4)` | `(const, 0xbf800000, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point division |
| | | | | | |
| 690 | `0x42f1cb` | **FLOAT_MULT** | `(unique, 0x10000320, 4)` | `(unique, 0x10000328, 4), (unique, 0x10000318, 4)` | Floating-point multiplication |
| | | | | | |
| 691 | `0x42f1cd` | **INT_ADD** | `(unique, 0x10000630, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 692 | `0x42f1cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 693 | `0x42f1cd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x42f1cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000630, 4)` | Type cast without changing bit representation |
| | | | | | |
| 695 | `0x42f1d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 696 | `0x42f1d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 697 | `0x42f1d3` | **INT_ADD** | `(unique, 0x10000634, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 698 | `0x42f1d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 699 | `0x42f1d3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x42f1d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000634, 4)` | Type cast without changing bit representation |
| | | | | | |
| 701 | `0x42f1d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 702 | `0x42f1d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 703 | `0x42f1db` | **INT_ADD** | `(unique, 0x10000638, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 704 | `0x42f1db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 705 | `0x42f1db` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 706 | `0x42f1db` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 707 | `0x42f1db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000638, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x42f1de` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 709 | `0x42f1e2` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 710 | `0x42f1e4` | **INT_ADD** | `(unique, 0x1000063c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 711 | `0x42f1e4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 712 | `0x42f1e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 713 | `0x42f1e4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x42f1e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x42f1e7` | **LOAD** | `(unique, 0x10000640, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 716 | `0x42f1e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 717 | `0x42f1e7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000640, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x42f1ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 719 | `0x42f1ea` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 720 | `0x42f1ea` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 721 | `0x42f1ec` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 722 | `0x42f1ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 723 | `0x42f1ec` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x42f1ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 725 | `0x42f1ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 726 | `0x42f1ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 727 | `0x42f1f2` | **CALLOTHER** | `(unique, 0x10000644, 10)` | `(const, 0x69, 4), (register, 0x1110, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 728 | `0x42f1f2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000644, 10)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x42f1f6` | **INT_ADD** | `(unique, 0x1000064e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 730 | `0x42f1f6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 731 | `0x42f1f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 732 | `0x42f1f6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x42f1f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 734 | `0x42f1f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 735 | `0x42f1f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 736 | `0x42f1fc` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 737 | `0x42f202` | **CALL** | `(unique, 0x10000652, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 738 | `0x42f202` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x42f202` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x42f202` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x42f202` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)