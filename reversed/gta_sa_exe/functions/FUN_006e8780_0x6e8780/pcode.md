_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006e8780`

> **Function:** `FUN_006e8780` | **Entry:** `0x6e8780` | **Total ops:** 1346

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006e7680` | `0x6e7680` | — | [method.md](../FUN_006e7680_0x6e7680/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_006e6ef0` | `0x6e6ef0` | — | [method.md](../FUN_006e6ef0_0x6e6ef0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| byte | byte | — |
| short | short | — |
| uint | uint | — |
| undefined8 | undefined8 | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e878a` | **COPY** | `(ram, 0xc1f960, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6e8790` | **CALL** | `` | `(ram, 0x6e7680, 8)` | Direct function call |
| 2 | `0x6e8790` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6e8790` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6e8790` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6e8790` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6e8790` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6e8790` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6e8790` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6e8790` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6e8790` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6e8790` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6e8790` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6e8790` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6e8790` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6e8790` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6e8790` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6e8790` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6e8790` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6e8790` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x6e8795` | **INT2FLOAT** | `(unique, 0x10000160, 4)` | `(stack, 0x58, 4)` | P-code operation |
| | | | | | |
| 21 | `0x6e87aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x34, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x6e87ac` | **FLOAT_DIV** | `(unique, 0x10000040, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000160, 4)` | Floating-point division |
| | | | | | |
| 23 | `0x6e87b2` | **CBRANCH** | `` | `(ram, 0x6e887a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6e87c6` | **FLOAT_SUB** | `(unique, 0x10000144, 4)` | `(stack, 0x24, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 25 | `0x6e87d8` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x1c, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 26 | `0x6e87db` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x6e87e6` | **INT_SDIV** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x0, 4), (stack, 0x58, 4)` | Signed integer division |
| | | | | | |
| 28 | `0x6e87ef` | **FLOAT_MULT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100004a1, 4), (unique, 0x10000040, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x6e8800` | **FLOAT_SUB** | `(unique, 0x100004ad, 4)` | `(stack, 0x3c, 4), (unique, 0x100004b5, 4)` | Floating-point subtraction |
| | | | | | |
| 30 | `0x6e8807` | **FLOAT_MULT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100004ad, 4), (unique, 0x10000040, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x6e8814` | **FLOAT_SUB** | `(unique, 0x1000012c, 4)` | `(stack, 0x28, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 32 | `0x6e881b` | **FLOAT_MULT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100004a9, 4), (unique, 0x10000040, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x6e8828` | **FLOAT_SUB** | `(unique, 0x100004a5, 4)` | `(stack, 0x40, 4), (register, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 34 | `0x6e882f` | **FLOAT_MULT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100004a5, 4), (unique, 0x10000040, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x6e8840` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x38, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 36 | `0x6e884a` | **FLOAT_SUB** | `(unique, 0x10000114, 4)` | `(stack, 0x2c, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 37 | `0x6e8851` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x58, 4)` | Signed integer division |
| | | | | | |
| 38 | `0x6e8861` | **FLOAT_MULT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100004b1, 4), (unique, 0x10000040, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x6e886e` | **FLOAT_SUB** | `(unique, 0x10000090, 4)` | `(stack, 0x44, 4), (register, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 40 | `0x6e8875` | **BRANCH** | `` | `(ram, 0x6e8939, 1)` | Unconditional jump to target address |
| 41 | `0x6e8875` | **COPY** | `(unique, 0x10000661, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x6e8888` | **FLOAT_SUB** | `(unique, 0x10000154, 4)` | `(stack, 0xc, 4), (stack, 0x24, 4)` | Floating-point subtraction |
| | | | | | |
| 43 | `0x6e88a3` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 44 | `0x6e88a5` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x6e88d8` | **FLOAT_SUB** | `(unique, 0x100000ec, 4)` | `(stack, 0x10, 4), (stack, 0x28, 4)` | Floating-point subtraction |
| | | | | | |
| 46 | `0x6e890e` | **FLOAT_SUB** | `(unique, 0x100000bc, 4)` | `(stack, 0x14, 4), (stack, 0x2c, 4)` | Floating-point subtraction |
| | | | | | |
| 47 | `0x6e8932` | **COPY** | `(unique, 0x100005ed, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| 48 | `0x6e8932` | **COPY** | `(unique, 0x100005f1, 4)` | `(stack, 0x2c, 4)` | Direct copy/assignment of a value |
| 49 | `0x6e8932` | **COPY** | `(unique, 0x1000060d, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 50 | `0x6e8932` | **COPY** | `(unique, 0x10000665, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x6e8939` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (unique, 0x100005ed, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x6e8939` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x14, 4), (unique, 0x100005f1, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x6e8939` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (unique, 0x1000060d, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x6e8939` | **FLOAT_MULT** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000090, 4), (unique, 0x10000040, 4)` | Floating-point multiplication |
| 55 | `0x6e8939` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x6e8939` | **MULTIEQUAL** | `(unique, 0x100004a1, 4)` | `(unique, 0x10000144, 4), (unique, 0x10000154, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x6e8939` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x6e8939` | **MULTIEQUAL** | `(unique, 0x100004a9, 4)` | `(unique, 0x1000012c, 4), (unique, 0x100000ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x6e8939` | **MULTIEQUAL** | `(unique, 0x100004b1, 4)` | `(unique, 0x10000114, 4), (unique, 0x100000bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x6e8939` | **MULTIEQUAL** | `(unique, 0x100004b5, 4)` | `(unique, 0x10000661, 4), (unique, 0x10000665, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x6e8946` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x6e8956` | **CBRANCH** | `` | `(ram, 0x6e8981, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6e8956` | **COPY** | `(unique, 0x10000669, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 64 | `0x6e8956` | **COPY** | `(unique, 0x1000066d, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x6e8958` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4c, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x6e8959` | **CBRANCH** | `` | `(ram, 0x6e89d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x6e895b` | **INT2FLOAT** | `(unique, 0x100003e2, 4)` | `(stack, 0xffffffffffffff88, 4)` | P-code operation |
| | | | | | |
| 68 | `0x6e895f` | **FLOAT_MULT** | `(unique, 0x100003d6, 4)` | `(unique, 0x100003e2, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x6e8965` | **FLOAT_ADD** | `(unique, 0x100003da, 4)` | `(unique, 0x100003d6, 4), (ram, 0xc2117c, 4)` | Floating-point addition |
| | | | | | |
| 70 | `0x6e896f` | **INT2FLOAT** | `(unique, 0x1000040e, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 71 | `0x6e8973` | **FLOAT_MULT** | `(unique, 0x100003ea, 4)` | `(unique, 0x1000040e, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x6e8979` | **FLOAT_ADD** | `(unique, 0x100003ee, 4)` | `(unique, 0x100003ea, 4), (ram, 0xc21178, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x6e897f` | **BRANCH** | `` | `(ram, 0x6e89a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x6e8981` | **INT2FLOAT** | `(unique, 0x10000422, 4)` | `(stack, 0xffffffffffffff88, 4)` | P-code operation |
| | | | | | |
| 75 | `0x6e8985` | **FLOAT_MULT** | `(unique, 0x10000416, 4)` | `(unique, 0x10000422, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x6e898b` | **FLOAT_ADD** | `(unique, 0x1000041a, 4)` | `(unique, 0x10000416, 4), (ram, 0xc21184, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x6e8995` | **INT2FLOAT** | `(unique, 0x10000406, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 78 | `0x6e8999` | **FLOAT_MULT** | `(unique, 0x100003fe, 4)` | `(unique, 0x10000406, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x6e899f` | **FLOAT_ADD** | `(unique, 0x100003f6, 4)` | `(unique, 0x100003fe, 4), (ram, 0xc21180, 4)` | Floating-point addition |
| | | | | | |
| 80 | `0x6e89a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100003da, 4), (unique, 0x1000041a, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x6e89a5` | **MULTIEQUAL** | `(unique, 0x100003f2, 4)` | `(unique, 0x100003ee, 4), (unique, 0x100003f6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x6e89b0` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(stack, 0xffffffffffffff68, 4)` | P-code operation |
| | | | | | |
| 83 | `0x6e89b3` | **CALL** | `(unique, 0x10000671, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 84 | `0x6e89b3` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6e89b3` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6e89b3` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6e89b3` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6e89b3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6e89b3` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6e89b3` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6e89b3` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6e89b3` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6e89b3` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6e89b3` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6e89b3` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6e89b3` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6e89b3` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6e89b3` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6e89b3` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6e89b3` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6e89b3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6e89b3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000008c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6e89b3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000669, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6e89b3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6e89b3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6e89b3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000066d, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6e89b3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6e89b3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6e89b3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6e89b3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6e89b3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100004b5, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6e89b3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6e89b3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000671, 10)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x6e89b8` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0xffffffffffffff68, 4)` | P-code operation |
| 115 | `0x6e89b8` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 116 | `0x6e89bc` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 117 | `0x6e89c4` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100003f2, 4)` | P-code operation |
| | | | | | |
| 118 | `0x6e89c7` | **CALL** | `(unique, 0x1000067b, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 119 | `0x6e89c7` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6e89c7` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6e89c7` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6e89c7` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6e89c7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6e89c7` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6e89c7` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6e89c7` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6e89c7` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6e89c7` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6e89c7` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6e89c7` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6e89c7` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6e89c7` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6e89c7` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6e89c7` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6e89c7` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6e89c7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6e89c7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6e89c7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6e89c7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6e89c7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6e89c7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6e89c7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6e89c7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6e89c7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6e89c7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6e89c7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6e89c7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6e89c7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000067b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x6e89cc` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x100003f2, 4)` | P-code operation |
| 150 | `0x6e89cc` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 151 | `0x6e89d3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 152 | `0x6e89d7` | **MULTIEQUAL** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (ram, 0x8d37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x6e89d7` | **MULTIEQUAL** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (ram, 0x8d3808, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x6e89d7` | **MULTIEQUAL** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (ram, 0x8d380c, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x6e89d7` | **MULTIEQUAL** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (ram, 0x8d3834, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x6e89d7` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x6e89d7` | **MULTIEQUAL** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (ram, 0xc1f960, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x6e89d7` | **MULTIEQUAL** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (ram, 0xc2116c, 1)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x6e89d7` | **MULTIEQUAL** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (ram, 0xc2116d, 1)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x6e89d7` | **MULTIEQUAL** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (ram, 0xc2116e, 1)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x6e89d7` | **MULTIEQUAL** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (ram, 0xc21170, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x6e89d7` | **MULTIEQUAL** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (ram, 0xc21174, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x6e89d7` | **MULTIEQUAL** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (ram, 0xc21178, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x6e89d7` | **MULTIEQUAL** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (ram, 0xc2117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x6e89d7` | **MULTIEQUAL** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (ram, 0xc21180, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x6e89d7` | **MULTIEQUAL** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (ram, 0xc21184, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x6e89d7` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x6e89d7` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x6e89d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x6e89d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x6e89d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x6e89d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000008c, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x6e89d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000669, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x6e89d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x6e89d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x6e89d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000066d, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x6e89d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x6e89d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x6e89d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x6e89d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x6e89d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100004b5, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x6e89d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x6e89dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 184 | `0x6e89de` | **CBRANCH** | `` | `(ram, 0x6e89e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x6e89e0` | **INT_ADD** | `(unique, 0x10000689, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 186 | `0x6e89e0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000689, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x6e89e3` | **BRANCH** | `` | `(ram, 0x6e89ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 188 | `0x6e89e5` | **PTRSUB** | `(unique, 0x10000685, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x6e89e5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000685, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x6e89ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 191 | `0x6e89ea` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 192 | `0x6e89ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x6e89ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x6e89ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x6e89ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x6e8a09` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x58, 4)` | Signed integer less-than (<) |
| | | | | | |
| 197 | `0x6e8a12` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x6e8a16` | **CBRANCH** | `` | `(ram, 0x6e8ebd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x6e8a1d` | **PIECE** | `(stack, 0xffffffffffffff54, 8)` | `(register, 0xc, 4), (register, 0x14, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 200 | `0x6e8a24` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x6e8a3c` | **COPY** | `(unique, 0x100005e9, 4)` | `(stack, 0x58, 4)` | Direct copy/assignment of a value |
| 202 | `0x6e8a3c` | **COPY** | `(unique, 0x100005f5, 4)` | `(ram, 0xc1f960, 4)` | Direct copy/assignment of a value |
| 203 | `0x6e8a3c` | **COPY** | `(unique, 0x10000609, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |
| 204 | `0x6e8a3c` | **COPY** | `(unique, 0x10000611, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 205 | `0x6e8a3c` | **COPY** | `(unique, 0x1000064d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x6e8a40` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100005e9, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x6e8a40` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100005f5, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x6e8a40` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000609, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x6e8a40` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000611, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x6e8a40` | **MULTIEQUAL** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (ram, 0x8d37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x6e8a40` | **MULTIEQUAL** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (ram, 0x8d3808, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x6e8a40` | **MULTIEQUAL** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (ram, 0x8d380c, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x6e8a40` | **MULTIEQUAL** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (ram, 0x8d3834, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x6e8a40` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x6e8a40` | **MULTIEQUAL** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (ram, 0xc1f960, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x6e8a40` | **MULTIEQUAL** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (ram, 0xc2116c, 1)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x6e8a40` | **MULTIEQUAL** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (ram, 0xc2116d, 1)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x6e8a40` | **MULTIEQUAL** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (ram, 0xc2116e, 1)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x6e8a40` | **MULTIEQUAL** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (ram, 0xc21170, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x6e8a40` | **MULTIEQUAL** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (ram, 0xc21174, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x6e8a40` | **MULTIEQUAL** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (ram, 0xc21178, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x6e8a40` | **MULTIEQUAL** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (ram, 0xc2117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x6e8a40` | **MULTIEQUAL** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (ram, 0xc21180, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x6e8a40` | **MULTIEQUAL** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (ram, 0xc21184, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x6e8a40` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x6e8a40` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x6e8a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x6e8a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x1000064d, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x6e8a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x6e8a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x6e8a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x6e8a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x6e8a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x6e8a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x6e8a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x6e8a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x6e8a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x6e8a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x6e8a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x6e8a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x6e8a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x6e8a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x6e8a40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x6e8a40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x6e8a40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x6e8a42` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 247 | `0x6e8a44` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x6e8a48` | **CBRANCH** | `` | `(ram, 0x6e8e55, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 249 | `0x6e8a48` | **SUBPIECE** | `(unique, 0x1000048c, 2)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 250 | `0x6e8a48` | **SUBPIECE** | `(unique, 0x10000490, 2)` | `(stack, 0x58, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 251 | `0x6e8a48` | **COPY** | `(unique, 0x10000629, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x6e8a4e` | **INT2FLOAT** | `(unique, 0x100001ec, 4)` | `(stack, 0xffffffffffffff8c, 4)` | P-code operation |
| | | | | | |
| 253 | `0x6e8a5a` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x6e8a5e` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x6e8a62` | **FLOAT_MULT** | `(unique, 0x100001c8, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x100001ec, 4)` | Floating-point multiplication |
| | | | | | |
| 256 | `0x6e8a6c` | **FLOAT_MULT** | `(unique, 0x100001d8, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x100001ec, 4)` | Floating-point multiplication |
| | | | | | |
| 257 | `0x6e8a75` | **FLOAT_MULT** | `(unique, 0x100001e0, 4)` | `(unique, 0x100001ec, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point multiplication |
| | | | | | |
| 258 | `0x6e8a80` | **INT2FLOAT** | `(unique, 0x100001f0, 4)` | `(stack, 0xffffffffffffff6c, 4)` | P-code operation |
| | | | | | |
| 259 | `0x6e8a88` | **BRANCH** | `` | `(ram, 0x6e8a90, 1)` | Unconditional jump to target address |
| 260 | `0x6e8a88` | **COPY** | `(unique, 0x10000631, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x6e8a90` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6e8a90` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x6e8a90` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x6e8a90` | **INT2FLOAT** | `(unique, 0x1000024c, 4)` | `(stack, 0xffffffffffffff84, 4)` | P-code operation |
| 265 | `0x6e8a90` | **MULTIEQUAL** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (ram, 0x8d37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x6e8a90` | **MULTIEQUAL** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (ram, 0x8d3808, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x6e8a90` | **MULTIEQUAL** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (ram, 0x8d380c, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x6e8a90` | **MULTIEQUAL** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (ram, 0x8d3834, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x6e8a90` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x6e8a90` | **MULTIEQUAL** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (ram, 0xc1f960, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x6e8a90` | **MULTIEQUAL** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (ram, 0xc2116c, 1)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x6e8a90` | **MULTIEQUAL** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (ram, 0xc2116d, 1)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x6e8a90` | **MULTIEQUAL** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (ram, 0xc2116e, 1)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x6e8a90` | **MULTIEQUAL** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (ram, 0xc21170, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x6e8a90` | **MULTIEQUAL** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (ram, 0xc21174, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x6e8a90` | **MULTIEQUAL** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (ram, 0xc21178, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x6e8a90` | **MULTIEQUAL** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (ram, 0xc2117c, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x6e8a90` | **MULTIEQUAL** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (ram, 0xc21180, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x6e8a90` | **MULTIEQUAL** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (ram, 0xc21184, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x6e8a90` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(unique, 0x10000631, 4), (unique, 0x1000062d, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x6e8a90` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x6e8a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x6e8a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x6e8a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x6e8a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x6e8a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100001f0, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x6e8a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x6e8a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x6e8a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x6e8a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x6e8a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x6e8a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x6e8a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x6e8a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x6e8a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x6e8a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x6e8a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x6e8a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x6e8a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001c8, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x6e8a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100001d8, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x6e8a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100001e0, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x6e8a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x6e8a90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x6e8a90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x6e8a90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 306 | `0x6e8a98` | **FLOAT_MULT** | `(unique, 0x100001f8, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x1000024c, 4)` | Floating-point multiplication |
| | | | | | |
| 307 | `0x6e8a9a` | **FLOAT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x100001f8, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| | | | | | |
| 308 | `0x6e8a9e` | **FLOAT_ADD** | `(unique, 0x10000200, 4)` | `(unique, 0x100001fc, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point addition |
| | | | | | |
| 309 | `0x6e8aaa` | **FLOAT_MULT** | `(unique, 0x10000218, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x1000024c, 4)` | Floating-point multiplication |
| | | | | | |
| 310 | `0x6e8aac` | **FLOAT_ADD** | `(unique, 0x10000238, 4)` | `(unique, 0x10000218, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point addition |
| | | | | | |
| 311 | `0x6e8ab3` | **FLOAT_ADD** | `(unique, 0x1000023c, 4)` | `(unique, 0x10000238, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| | | | | | |
| 312 | `0x6e8abb` | **FLOAT_MULT** | `(unique, 0x10000220, 4)` | `(unique, 0x1000024c, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| | | | | | |
| 313 | `0x6e8abf` | **FLOAT_ADD** | `(unique, 0x10000224, 4)` | `(unique, 0x10000220, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point addition |
| | | | | | |
| 314 | `0x6e8ac6` | **FLOAT_ADD** | `(unique, 0x10000228, 4)` | `(unique, 0x10000224, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point addition |
| | | | | | |
| 315 | `0x6e8ad1` | **INT2FLOAT** | `(unique, 0x10000250, 4)` | `(stack, 0xffffffffffffff80, 4)` | P-code operation |
| | | | | | |
| 316 | `0x6e8ae4` | **FLOAT_SUB** | `(unique, 0x1000025c, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000250, 4)` | Floating-point subtraction |
| | | | | | |
| 317 | `0x6e8af4` | **FLOAT_SUB** | `(unique, 0x10000274, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 318 | `0x6e8b0e` | **FLOAT_MULT** | `(unique, 0x10000434, 4)` | `(unique, 0x10000274, 4), (unique, 0x10000274, 4)` | Floating-point multiplication |
| | | | | | |
| 319 | `0x6e8b1c` | **FLOAT_MULT** | `(unique, 0x1000044c, 4)` | `(unique, 0x1000025c, 4), (unique, 0x1000025c, 4)` | Floating-point multiplication |
| | | | | | |
| 320 | `0x6e8b23` | **FLOAT_ADD** | `(unique, 0x10000438, 4)` | `(unique, 0x1000044c, 4), (unique, 0x10000434, 4)` | Floating-point addition |
| | | | | | |
| 321 | `0x6e8b25` | **FLOAT_SQRT** | `(unique, 0x1000043c, 4)` | `(unique, 0x10000438, 4)` | Floating-point square root |
| | | | | | |
| 322 | `0x6e8b27` | **FLOAT_DIV** | `(unique, 0x10000440, 4)` | `(unique, 0x1000043c, 4), (unique, 0x10000448, 4)` | Floating-point division |
| 323 | `0x6e8b27` | **INT2FLOAT** | `(unique, 0x10000448, 4)` | `(ram, 0x8d37d0, 4)` | P-code operation |
| | | | | | |
| 324 | `0x6e8b39` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000440, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 325 | `0x6e8b3c` | **CBRANCH** | `` | `(ram, 0x6e8b48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x6e8b40` | **COPY** | `(unique, 0x100002c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x6e8b46` | **BRANCH** | `` | `(ram, 0x6e8b6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 328 | `0x6e8b4c` | **COPY** | `(unique, 0x10000294, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x6e8b54` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f400000, 4), (unique, 0x10000440, 4)` | Floating-point less-than |
| | | | | | |
| 330 | `0x6e8b57` | **CBRANCH** | `` | `(ram, 0x6e8b6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x6e8b61` | **FLOAT_SUB** | `(unique, 0x100002bc, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000440, 4)` | Floating-point subtraction |
| | | | | | |
| 332 | `0x6e8b65` | **FLOAT_MULT** | `(unique, 0x100002b4, 4)` | `(unique, 0x100002bc, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 333 | `0x6e8b6b` | **MULTIEQUAL** | `(unique, 0x10000298, 4)` | `(unique, 0x100002c8, 4), (unique, 0x10000294, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 334 | `0x6e8b72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 335 | `0x6e8b75` | **CBRANCH** | `` | `(ram, 0x6e8c7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x6e8b7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 337 | `0x6e8b7e` | **CBRANCH** | `` | `(ram, 0x6e8c13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x6e8b84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 339 | `0x6e8b85` | **CBRANCH** | `` | `(ram, 0x6e8dc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 340 | `0x6e8b85` | **COPY** | `(unique, 0x100005f9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 341 | `0x6e8b85` | **COPY** | `(unique, 0x10000619, 4)` | `(ram, 0xc1f960, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x6e8b8b` | **INT2FLOAT** | `(unique, 0x1000046e, 4)` | `(stack, 0xffffffffffffff78, 4)` | P-code operation |
| | | | | | |
| 343 | `0x6e8b9a` | **FLOAT_MULT** | `(unique, 0x10000462, 4)` | `(unique, 0x1000046e, 4), (ram, 0x8d3834, 4)` | Floating-point multiplication |
| | | | | | |
| 344 | `0x6e8ba3` | **FLOAT_ADD** | `(unique, 0x10000466, 4)` | `(unique, 0x10000462, 4), (ram, 0xc21174, 4)` | Floating-point addition |
| | | | | | |
| 345 | `0x6e8ba9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 346 | `0x6e8ba9` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6e8ba9` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6e8ba9` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6e8ba9` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6e8ba9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6e8ba9` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6e8ba9` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6e8ba9` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6e8ba9` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6e8ba9` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6e8ba9` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6e8ba9` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6e8ba9` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6e8ba9` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6e8ba9` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6e8ba9` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6e8ba9` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6e8ba9` | **PTRSUB** | `(unique, 0x1000051d, 4)` | `(const, 0x0, 4), (const, 0xc4d974, 4)` | Pointer subtraction or struct field offset access |
| 364 | `0x6e8ba9` | **INT_MULT** | `(unique, 0x1000053d, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 365 | `0x6e8ba9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000051d, 4), (unique, 0x1000053d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x6e8baf` | **INT2FLOAT** | `(unique, 0x10000482, 4)` | `(stack, 0xffffffffffffff7c, 4)` | P-code operation |
| | | | | | |
| 367 | `0x6e8bb3` | **FLOAT_MULT** | `(unique, 0x10000476, 4)` | `(unique, 0x10000482, 4), (ram, 0x8d3834, 4)` | Floating-point multiplication |
| | | | | | |
| 368 | `0x6e8bb9` | **FLOAT_ADD** | `(unique, 0x1000047a, 4)` | `(unique, 0x10000476, 4), (ram, 0xc21170, 4)` | Floating-point addition |
| | | | | | |
| 369 | `0x6e8bbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 370 | `0x6e8bbf` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6e8bbf` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6e8bbf` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6e8bbf` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6e8bbf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6e8bbf` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6e8bbf` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6e8bbf` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6e8bbf` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6e8bbf` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6e8bbf` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6e8bbf` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6e8bbf` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6e8bbf` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6e8bbf` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6e8bbf` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6e8bbf` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6e8bbf` | **PTRSUB** | `(unique, 0x10000529, 4)` | `(const, 0x0, 4), (const, 0xc4d978, 4)` | Pointer subtraction or struct field offset access |
| 388 | `0x6e8bbf` | **INT_MULT** | `(unique, 0x10000545, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 389 | `0x6e8bbf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000529, 4), (unique, 0x10000545, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 390 | `0x6e8bc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 391 | `0x6e8bc9` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6e8bc9` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6e8bc9` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6e8bc9` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6e8bc9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6e8bc9` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6e8bc9` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6e8bc9` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6e8bc9` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6e8bc9` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6e8bc9` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6e8bc9` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6e8bc9` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6e8bc9` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6e8bc9` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6e8bc9` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6e8bc9` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6e8bc9` | **PTRSUB** | `(unique, 0x100004f9, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| 409 | `0x6e8bc9` | **INT_MULT** | `(unique, 0x1000054d, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 410 | `0x6e8bc9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004f9, 4), (unique, 0x1000054d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 411 | `0x6e8bcf` | **FLOAT_ADD** | `(unique, 0x100002f0, 4)` | `(unique, 0x10000200, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 412 | `0x6e8bd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 413 | `0x6e8bd5` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6e8bd5` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6e8bd5` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6e8bd5` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6e8bd5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6e8bd5` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6e8bd5` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6e8bd5` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6e8bd5` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6e8bd5` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6e8bd5` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6e8bd5` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6e8bd5` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6e8bd5` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6e8bd5` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6e8bd5` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6e8bd5` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6e8bd5` | **PTRSUB** | `(unique, 0x10000501, 4)` | `(const, 0x0, 4), (const, 0xc4d95c, 4)` | Pointer subtraction or struct field offset access |
| 431 | `0x6e8bd5` | **INT_MULT** | `(unique, 0x10000555, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 432 | `0x6e8bd5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000501, 4), (unique, 0x10000555, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 433 | `0x6e8bdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 434 | `0x6e8bdb` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6e8bdb` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6e8bdb` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6e8bdb` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6e8bdb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6e8bdb` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6e8bdb` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6e8bdb` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6e8bdb` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6e8bdb` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6e8bdb` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6e8bdb` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6e8bdb` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6e8bdb` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6e8bdb` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6e8bdb` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6e8bdb` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6e8bdb` | **PTRSUB** | `(unique, 0x10000509, 4)` | `(const, 0x0, 4), (const, 0xc4d960, 4)` | Pointer subtraction or struct field offset access |
| 452 | `0x6e8bdb` | **INT_MULT** | `(unique, 0x1000055d, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 453 | `0x6e8bdb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000509, 4), (unique, 0x1000055d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 454 | `0x6e8bee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 455 | `0x6e8bee` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6e8bee` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6e8bee` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6e8bee` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6e8bee` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6e8bee` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6e8bee` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6e8bee` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6e8bee` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6e8bee` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6e8bee` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6e8bee` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6e8bee` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6e8bee` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6e8bee` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6e8bee` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6e8bee` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6e8bee` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6e8bee` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000200, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6e8bee` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6e8bee` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000440, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6e8bee` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6e8bee` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6e8bee` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6e8bee` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6e8bee` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6e8bee` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6e8bee` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6e8bee` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6e8bee` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6e8bee` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6e8bee` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6e8bee` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6e8bee` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6e8bee` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6e8bee` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6e8bee` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6e8bee` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000228, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6e8bee` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000025c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6e8bee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000274, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6e8bee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6e8bee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6e8bee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 498 | `0x6e8bf3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 499 | `0x6e8bf8` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise OR |
| | | | | | |
| 500 | `0x6e8bfe` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 501 | `0x6e8c01` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 502 | `0x6e8c03` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 503 | `0x6e8c06` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 504 | `0x6e8c08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 505 | `0x6e8c08` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6e8c08` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6e8c08` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6e8c08` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6e8c08` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6e8c08` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6e8c08` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6e8c08` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6e8c08` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6e8c08` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6e8c08` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6e8c08` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6e8c08` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6e8c08` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6e8c08` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6e8c08` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6e8c08` | **PTRSUB** | `(unique, 0x10000511, 4)` | `(const, 0x0, 4), (const, 0xc4d970, 4)` | Pointer subtraction or struct field offset access |
| 522 | `0x6e8c08` | **INT_MULT** | `(unique, 0x10000565, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 523 | `0x6e8c08` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000511, 4), (unique, 0x10000565, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 524 | `0x6e8c0e` | **BRANCH** | `` | `(ram, 0x6e8dbe, 1)` | Unconditional jump to target address |
| 525 | `0x6e8c0e` | **COPY** | `(unique, 0x10000601, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 526 | `0x6e8c0e` | **COPY** | `(unique, 0x10000621, 4)` | `(ram, 0xc1f960, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x6e8c13` | **INT2FLOAT** | `(unique, 0x10000310, 4)` | `(stack, 0xffffffffffffff78, 4)` | P-code operation |
| | | | | | |
| 528 | `0x6e8c17` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004c9, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 529 | `0x6e8c17` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 530 | `0x6e8c17` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 531 | `0x6e8c17` | **PTRSUB** | `(unique, 0x100004c9, 4)` | `(const, 0x0, 4), (const, 0xc20968, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 532 | `0x6e8c27` | **FLOAT_MULT** | `(unique, 0x10000304, 4)` | `(unique, 0x10000310, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 533 | `0x6e8c30` | **INT_LEFT** | `(register, 0xc, 4)` | `(ram, 0x8d380c, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 534 | `0x6e8c33` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 535 | `0x6e8c35` | **FLOAT_ADD** | `(unique, 0x10000308, 4)` | `(unique, 0x10000304, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point addition |
| | | | | | |
| 536 | `0x6e8c39` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004c1, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 537 | `0x6e8c39` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 538 | `0x6e8c39` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 539 | `0x6e8c39` | **PTRSUB** | `(unique, 0x100004c1, 4)` | `(const, 0x0, 4), (const, 0xc20168, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 540 | `0x6e8c40` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 541 | `0x6e8c43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 542 | `0x6e8c43` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6e8c43` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6e8c43` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6e8c43` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6e8c43` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6e8c43` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6e8c43` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6e8c43` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6e8c43` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6e8c43` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6e8c43` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6e8c43` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6e8c43` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6e8c43` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6e8c43` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6e8c43` | **PTRSUB** | `(unique, 0x10000521, 4)` | `(const, 0x0, 4), (const, 0xc4d974, 4)` | Pointer subtraction or struct field offset access |
| 558 | `0x6e8c43` | **INT_MULT** | `(unique, 0x1000056d, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 559 | `0x6e8c43` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000521, 4), (unique, 0x1000056d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 560 | `0x6e8c49` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 561 | `0x6e8c4b` | **INT2FLOAT** | `(unique, 0x10000324, 4)` | `(stack, 0xffffffffffffff7c, 4)` | P-code operation |
| | | | | | |
| 562 | `0x6e8c4f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004b9, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 563 | `0x6e8c4f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 564 | `0x6e8c4f` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 565 | `0x6e8c4f` | **PTRSUB** | `(unique, 0x100004b9, 4)` | `(const, 0x0, 4), (const, 0xc1f968, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 566 | `0x6e8c56` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 567 | `0x6e8c59` | **FLOAT_MULT** | `(unique, 0x10000318, 4)` | `(unique, 0x10000324, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 568 | `0x6e8c5f` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 569 | `0x6e8c61` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 570 | `0x6e8c68` | **FLOAT_ADD** | `(unique, 0x1000031c, 4)` | `(unique, 0x10000318, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point addition |
| | | | | | |
| 571 | `0x6e8c6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 572 | `0x6e8c6c` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6e8c6c` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6e8c6c` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6e8c6c` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6e8c6c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6e8c6c` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(unique, 0x10000615, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6e8c6c` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6e8c6c` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6e8c6c` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6e8c6c` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6e8c6c` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6e8c6c` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6e8c6c` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6e8c6c` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6e8c6c` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6e8c6c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6e8c6c` | **PTRSUB** | `(unique, 0x1000052d, 4)` | `(const, 0x0, 4), (const, 0xc4d978, 4)` | Pointer subtraction or struct field offset access |
| 589 | `0x6e8c6c` | **INT_MULT** | `(unique, 0x10000575, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 590 | `0x6e8c6c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000052d, 4), (unique, 0x10000575, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 591 | `0x6e8c6c` | **COPY** | `(unique, 0x10000615, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x6e8c72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 593 | `0x6e8c72` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6e8c72` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x6e8c72` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6e8c72` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6e8c72` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6e8c72` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6e8c72` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6e8c72` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6e8c72` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6e8c72` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6e8c72` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6e8c72` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6e8c72` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6e8c72` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6e8c72` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6e8c72` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6e8c72` | **PTRSUB** | `(unique, 0x10000515, 4)` | `(const, 0x0, 4), (const, 0xc4d970, 4)` | Pointer subtraction or struct field offset access |
| 610 | `0x6e8c72` | **INT_MULT** | `(unique, 0x1000057d, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer multiplication |
| 611 | `0x6e8c72` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000515, 4), (unique, 0x1000057d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 612 | `0x6e8c78` | **BRANCH** | `` | `(ram, 0x6e8dc2, 1)` | Unconditional jump to target address |
| 613 | `0x6e8c78` | **COPY** | `(unique, 0x100005fd, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 614 | `0x6e8c78` | **COPY** | `(unique, 0x1000061d, 4)` | `(ram, 0xc1f960, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 615 | `0x6e8c89` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 616 | `0x6e8c90` | **FLOAT_MULT** | `(unique, 0x100002a0, 4)` | `(unique, 0x10000228, 4), (unique, 0x10000298, 4)` | Floating-point multiplication |
| | | | | | |
| 617 | `0x6e8c97` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 618 | `0x6e8ca3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 619 | `0x6e8caf` | **FLOAT_MULT** | `(unique, 0x100002a8, 4)` | `(unique, 0x10000298, 4), (unique, 0x1000023c, 4)` | Floating-point multiplication |
| | | | | | |
| 620 | `0x6e8cb8` | **CALL** | `` | `(ram, 0x6e6ef0, 8), (stack, 0xffffffffffffff80, 4), (stac...` | Direct function call |
| 621 | `0x6e8cb8` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6e8cb8` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6e8cb8` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6e8cb8` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6e8cb8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6e8cb8` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6e8cb8` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6e8cb8` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6e8cb8` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6e8cb8` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6e8cb8` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6e8cb8` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6e8cb8` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6e8cb8` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6e8cb8` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6e8cb8` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6e8cb8` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000200, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000440, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000228, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000025c, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000274, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6e8cb8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6e8cb8` | **PTRSUB** | `(unique, 0x100004d1, 4)` | `(const, 0x0, 4), (const, 0xc278d4, 4)` | Pointer subtraction or struct field offset access |
| 665 | `0x6e8cb8` | **COPY** | `(unique, 0x100005e5, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 666 | `0x6e8cbd` | **INT2FLOAT** | `(unique, 0x10000358, 4)` | `(stack, 0xffffffffffffff78, 4)` | P-code operation |
| | | | | | |
| 667 | `0x6e8ccb` | **FLOAT_MULT** | `(unique, 0x1000034c, 4)` | `(unique, 0x10000358, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 668 | `0x6e8cdc` | **FLOAT_ADD** | `(unique, 0x10000350, 4)` | `(unique, 0x1000034c, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point addition |
| | | | | | |
| 669 | `0x6e8ce6` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x3f13b646, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 670 | `0x6e8cf1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 671 | `0x6e8cf1` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6e8cf1` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6e8cf1` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6e8cf1` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6e8cf1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6e8cf1` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6e8cf1` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6e8cf1` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6e8cf1` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6e8cf1` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6e8cf1` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6e8cf1` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6e8cf1` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6e8cf1` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6e8cf1` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6e8cf1` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6e8cf1` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6e8cf1` | **PTRSUB** | `(unique, 0x10000525, 4)` | `(const, 0x0, 4), (const, 0xc4d974, 4)` | Pointer subtraction or struct field offset access |
| 689 | `0x6e8cf1` | **INT_MULT** | `(unique, 0x10000591, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 690 | `0x6e8cf1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000525, 4), (unique, 0x10000591, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 691 | `0x6e8cf7` | **INT2FLOAT** | `(unique, 0x10000370, 4)` | `(stack, 0xffffffffffffff7c, 4)` | P-code operation |
| | | | | | |
| 692 | `0x6e8cfb` | **FLOAT_MULT** | `(unique, 0x10000364, 4)` | `(unique, 0x10000370, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 693 | `0x6e8d01` | **FLOAT_ADD** | `(unique, 0x10000368, 4)` | `(unique, 0x10000364, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point addition |
| | | | | | |
| 694 | `0x6e8d05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 695 | `0x6e8d05` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6e8d05` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6e8d05` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6e8d05` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6e8d05` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6e8d05` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6e8d05` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6e8d05` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6e8d05` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6e8d05` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6e8d05` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6e8d05` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6e8d05` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6e8d05` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6e8d05` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6e8d05` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6e8d05` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6e8d05` | **PTRSUB** | `(unique, 0x10000531, 4)` | `(const, 0x0, 4), (const, 0xc4d978, 4)` | Pointer subtraction or struct field offset access |
| 713 | `0x6e8d05` | **INT_MULT** | `(unique, 0x10000599, 4)` | `(unique, 0x100005e5, 4), (const, 0x9, 4)` | Integer multiplication |
| 714 | `0x6e8d05` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000531, 4), (unique, 0x10000599, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 715 | `0x6e8d0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 716 | `0x6e8d0b` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6e8d0b` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6e8d0b` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6e8d0b` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6e8d0b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6e8d0b` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6e8d0b` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6e8d0b` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6e8d0b` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6e8d0b` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6e8d0b` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6e8d0b` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6e8d0b` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6e8d0b` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6e8d0b` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6e8d0b` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6e8d0b` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6e8d0b` | **PTRSUB** | `(unique, 0x100004fd, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| 734 | `0x6e8d0b` | **INT_MULT** | `(unique, 0x100005a1, 4)` | `(unique, 0x100005e5, 4), (const, 0x9, 4)` | Integer multiplication |
| 735 | `0x6e8d0b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004fd, 4), (unique, 0x100005a1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 736 | `0x6e8d1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 737 | `0x6e8d1c` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6e8d1c` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6e8d1c` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6e8d1c` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6e8d1c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6e8d1c` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6e8d1c` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6e8d1c` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6e8d1c` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6e8d1c` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6e8d1c` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x6e8d1c` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6e8d1c` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x6e8d1c` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6e8d1c` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6e8d1c` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6e8d1c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6e8d1c` | **PTRSUB** | `(unique, 0x10000505, 4)` | `(const, 0x0, 4), (const, 0xc4d95c, 4)` | Pointer subtraction or struct field offset access |
| 755 | `0x6e8d1c` | **INT_MULT** | `(unique, 0x100005a9, 4)` | `(unique, 0x100005e5, 4), (const, 0x9, 4)` | Integer multiplication |
| 756 | `0x6e8d1c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000505, 4), (unique, 0x100005a9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 757 | `0x6e8d22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 758 | `0x6e8d22` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x6e8d22` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x6e8d22` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x6e8d22` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6e8d22` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6e8d22` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6e8d22` | **INDIRECT** | `(ram, 0xc2116c, 1)` | `(ram, 0xc2116c, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x6e8d22` | **INDIRECT** | `(ram, 0xc2116d, 1)` | `(ram, 0xc2116d, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x6e8d22` | **INDIRECT** | `(ram, 0xc2116e, 1)` | `(ram, 0xc2116e, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x6e8d22` | **INDIRECT** | `(ram, 0xc21170, 4)` | `(ram, 0xc21170, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x6e8d22` | **INDIRECT** | `(ram, 0xc21174, 4)` | `(ram, 0xc21174, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x6e8d22` | **INDIRECT** | `(ram, 0xc21178, 4)` | `(ram, 0xc21178, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x6e8d22` | **INDIRECT** | `(ram, 0xc2117c, 4)` | `(ram, 0xc2117c, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x6e8d22` | **INDIRECT** | `(ram, 0xc21180, 4)` | `(ram, 0xc21180, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x6e8d22` | **INDIRECT** | `(ram, 0xc21184, 4)` | `(ram, 0xc21184, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x6e8d22` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x6e8d22` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x6e8d22` | **PTRSUB** | `(unique, 0x1000050d, 4)` | `(const, 0x0, 4), (const, 0xc4d960, 4)` | Pointer subtraction or struct field offset access |
| 776 | `0x6e8d22` | **INT_MULT** | `(unique, 0x100005b1, 4)` | `(unique, 0x100005e5, 4), (const, 0x9, 4)` | Integer multiplication |
| 777 | `0x6e8d22` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000050d, 4), (unique, 0x100005b1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 778 | `0x6e8d32` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 779 | `0x6e8d32` | **INDIRECT** | `(ram, 0x8d37d0, 4)` | `(ram, 0x8d37d0, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x6e8d32` | **INDIRECT** | `(ram, 0x8d3808, 4)` | `(ram, 0x8d3808, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x6e8d32` | **INDIRECT** | `(ram, 0x8d380c, 4)` | `(ram, 0x8d380c, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x6e8d32` | **INDIRECT** | `(ram, 0x8d3834, 4)` | `(ram, 0x8d3834, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x6e8d32` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x6e8d32` | **INDIRECT** | `(ram, 0xc1f960, 4)` | `(ram, 0xc1f960, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)