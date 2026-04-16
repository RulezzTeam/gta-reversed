# P-code Listing: `FUN_005a69d0`

> **Function:** `FUN_005a69d0` | **Entry:** `0x5a69d0` | **Total ops:** 617

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005a8020` | `0x5a8020` | — | [method.md](../FUN_005a8020_0x5a8020/method.md) | No |
| `FUN_005322f0` | `0x5322f0` | — | [method.md](../FUN_005322f0_0x5322f0/method.md) | No |
| `FUN_00532350` | `0x532350` | — | [method.md](../FUN_00532350_0x532350/method.md) | No |
| `FUN_005a7920` | `0x5a7920` | — | [method.md](../FUN_005a7920_0x5a7920/method.md) | No |
| `FUN_005a44c0` | `0x5a44c0` | — | [method.md](../FUN_005a44c0_0x5a44c0/method.md) | No |
| `FUN_005a42b0` | `0x5a42b0` | — | [method.md](../FUN_005a42b0_0x5a42b0/method.md) | No |
| `FUN_007f3730` | `0x7f3730` | — | [method.md](../FUN_007f3730_0x7f3730/method.md) | No |
| `FUN_005a6040` | `0x5a6040` | — | [method.md](../FUN_005a6040_0x5a6040/method.md) | No |
| `FUN_007f39f0` | `0x7f39f0` | — | [method.md](../FUN_007f39f0_0x7f39f0/method.md) | No |
| `FUN_0074d990` | `0x74d990` | — | [method.md](../FUN_0074d990_0x74d990/method.md) | No |
| `FUN_0074dbc0` | `0x74dbc0` | — | [method.md](../FUN_0074dbc0_0x74dbc0/method.md) | No |
| `FUN_005a55a0` | `0x5a55a0` | — | [method.md](../FUN_005a55a0_0x5a55a0/method.md) | No |
| `FUN_00734820` | `0x734820` | — | [method.md](../FUN_00734820_0x734820/method.md) | No |
| `FUN_007c7550` | `0x7c7550` | — | [method.md](../FUN_007c7550_0x7c7550/method.md) | No |
| `FUN_007c7540` | `0x7c7540` | — | [method.md](../FUN_007c7540_0x7c7540/method.md) | No |
| `FUN_005a6530` | `0x5a6530` | — | [method.md](../FUN_005a6530_0x5a6530/method.md) | No |
| `FUN_007c77e0` | `0x7c77e0` | — | [method.md](../FUN_007c77e0_0x7c77e0/method.md) | No |
| `FUN_007c7810` | `0x7c7810` | — | [method.md](../FUN_007c7810_0x7c7810/method.md) | No |
| `FUN_007c75b0` | `0x7c75b0` | — | [method.md](../FUN_007c75b0_0x7c75b0/method.md) | No |
| `FUN_007c7560` | `0x7c7560` | — | [method.md](../FUN_007c7560_0x7c7560/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a69de` | **CALL** | `` | `(ram, 0x5a8020, 8)` | Direct function call |
| 1 | `0x5a69de` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5a69de` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5a69de` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5a69de` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5a69de` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5a69de` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5a69de` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5a69de` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5a69de` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5a69de` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5a69de` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5a69de` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x5a69f2` | **CALL** | `` | `(ram, 0x5322f0, 8), (const, 0x226, 4), (unique, 0x1000023...` | Direct function call |
| 14 | `0x5a69f2` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5a69f2` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5a69f2` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5a69f2` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5a69f2` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5a69f2` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5a69f2` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5a69f2` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5a69f2` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5a69f2` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5a69f2` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5a69f2` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5a69f2` | **PTRSUB** | `(unique, 0x10000231, 4)` | `(const, 0x0, 4), (const, 0xbbcdc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x5a6a01` | **CALL** | `` | `(ram, 0x532350, 8), (unique, 0x10000229, 4)` | Direct function call |
| 28 | `0x5a6a01` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5a6a01` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5a6a01` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5a6a01` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5a6a01` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5a6a01` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5a6a01` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5a6a01` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5a6a01` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5a6a01` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5a6a01` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5a6a01` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5a6a01` | **COPY** | `(unique, 0x10000229, 4)` | `(const, 0x86713c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5a6a0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 42 | `0x5a6a0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x5a6a10` | **CBRANCH** | `` | `(ram, 0x5a6a21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x5a6a1c` | **CALL** | `` | `(ram, 0x5a7920, 8), (ram, 0x8d0a38, 4), (const, 0x0, 4)` | Direct function call |
| 45 | `0x5a6a1c` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5a6a1c` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5a6a1c` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5a6a1c` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5a6a1c` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5a6a1c` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5a6a1c` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5a6a1c` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5a6a1c` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5a6a1c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5a6a1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5a6a1c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x5a6a21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x5a6a21` | **MULTIEQUAL** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (ram, 0x8d0a38, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x5a6a21` | **MULTIEQUAL** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (ram, 0x8d0a3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5a6a21` | **MULTIEQUAL** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (ram, 0x8d0a40, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5a6a21` | **MULTIEQUAL** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (ram, 0x8d0a44, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5a6a21` | **MULTIEQUAL** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (ram, 0x8d0a48, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5a6a21` | **MULTIEQUAL** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (ram, 0x8d0aa4, 1)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5a6a21` | **MULTIEQUAL** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (ram, 0x8d0aa5, 1)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5a6a21` | **MULTIEQUAL** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (ram, 0x8d0aa6, 1)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5a6a21` | **MULTIEQUAL** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (ram, 0xbc1288, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5a6a21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5a6a21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5a6a21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x5a6a21` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x5a6a24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x5a6a26` | **CBRANCH** | `` | `(ram, 0x5a6a38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x5a6a33` | **CALL** | `` | `(ram, 0x5a7920, 8), (ram, 0x8d0a3c, 4), (const, 0x1, 4)` | Direct function call |
| 74 | `0x5a6a33` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5a6a33` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5a6a33` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5a6a33` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5a6a33` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5a6a33` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5a6a33` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5a6a33` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5a6a33` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5a6a33` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5a6a33` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5a6a33` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x5a6a38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x5a6a38` | **MULTIEQUAL** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (ram, 0x8d0a38, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5a6a38` | **MULTIEQUAL** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (ram, 0x8d0a3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5a6a38` | **MULTIEQUAL** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (ram, 0x8d0a40, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5a6a38` | **MULTIEQUAL** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (ram, 0x8d0a44, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x5a6a38` | **MULTIEQUAL** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (ram, 0x8d0a48, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5a6a38` | **MULTIEQUAL** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (ram, 0x8d0aa4, 1)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5a6a38` | **MULTIEQUAL** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (ram, 0x8d0aa5, 1)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5a6a38` | **MULTIEQUAL** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (ram, 0x8d0aa6, 1)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5a6a38` | **MULTIEQUAL** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (ram, 0xbc1288, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5a6a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5a6a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5a6a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5a6a38` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x5a6a3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x5a6a3d` | **CBRANCH** | `` | `(ram, 0x5a6a4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x5a6a4a` | **CALL** | `` | `(ram, 0x5a7920, 8), (ram, 0x8d0a40, 4), (const, 0x2, 4)` | Direct function call |
| 103 | `0x5a6a4a` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5a6a4a` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5a6a4a` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5a6a4a` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5a6a4a` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5a6a4a` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5a6a4a` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5a6a4a` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5a6a4a` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5a6a4a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5a6a4a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5a6a4a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x5a6a4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x5a6a4f` | **MULTIEQUAL** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (ram, 0x8d0a38, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5a6a4f` | **MULTIEQUAL** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (ram, 0x8d0a3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5a6a4f` | **MULTIEQUAL** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (ram, 0x8d0a40, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5a6a4f` | **MULTIEQUAL** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (ram, 0x8d0a44, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5a6a4f` | **MULTIEQUAL** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (ram, 0x8d0a48, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x5a6a4f` | **MULTIEQUAL** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (ram, 0x8d0aa4, 1)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x5a6a4f` | **MULTIEQUAL** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (ram, 0x8d0aa5, 1)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x5a6a4f` | **MULTIEQUAL** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (ram, 0x8d0aa6, 1)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x5a6a4f` | **MULTIEQUAL** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (ram, 0xbc1288, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x5a6a4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5a6a4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5a6a4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5a6a4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x5a6a52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x5a6a54` | **CBRANCH** | `` | `(ram, 0x5a6a65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x5a6a60` | **CALL** | `` | `(ram, 0x5a7920, 8), (ram, 0x8d0a44, 4), (const, 0x3, 4)` | Direct function call |
| 132 | `0x5a6a60` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5a6a60` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5a6a60` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5a6a60` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5a6a60` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5a6a60` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5a6a60` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5a6a60` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5a6a60` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5a6a60` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5a6a60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5a6a60` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x5a6a65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x5a6a65` | **MULTIEQUAL** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (ram, 0x8d0a38, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5a6a65` | **MULTIEQUAL** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (ram, 0x8d0a3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5a6a65` | **MULTIEQUAL** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (ram, 0x8d0a40, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5a6a65` | **MULTIEQUAL** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (ram, 0x8d0a44, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5a6a65` | **MULTIEQUAL** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (ram, 0x8d0a48, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5a6a65` | **MULTIEQUAL** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (ram, 0x8d0aa4, 1)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5a6a65` | **MULTIEQUAL** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (ram, 0x8d0aa5, 1)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5a6a65` | **MULTIEQUAL** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (ram, 0x8d0aa6, 1)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5a6a65` | **MULTIEQUAL** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (ram, 0xbc1288, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5a6a65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x5a6a65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x5a6a65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x5a6a65` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x5a6a68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x5a6a6a` | **CBRANCH** | `` | `(ram, 0x5a6a7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x5a6a77` | **CALL** | `` | `(ram, 0x5a7920, 8), (ram, 0x8d0a48, 4), (const, 0x4, 4)` | Direct function call |
| 161 | `0x5a6a77` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5a6a77` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5a6a77` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5a6a77` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5a6a77` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5a6a77` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5a6a77` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5a6a77` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5a6a77` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5a6a77` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5a6a77` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5a6a77` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x5a6a7c` | **MULTIEQUAL** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (ram, 0x8d0a38, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x5a6a7c` | **MULTIEQUAL** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (ram, 0x8d0a3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5a6a7c` | **MULTIEQUAL** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (ram, 0x8d0a40, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5a6a7c` | **MULTIEQUAL** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (ram, 0x8d0a44, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5a6a7c` | **MULTIEQUAL** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (ram, 0x8d0a48, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5a6a7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5a6a7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5a6a7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x5a6a83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x5a6a85` | **COPY** | `(ram, 0xbc1288, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x5a6a8b` | **CBRANCH** | `` | `(ram, 0x5a6b84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x5a6a91` | **COPY** | `(ram, 0x8d0aa4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x5a6a98` | **COPY** | `(ram, 0x8d0aa5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x5a6a9f` | **COPY** | `(ram, 0x8d0aa6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x5a6aa6` | **MULTIEQUAL** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (ram, 0x8d0aa4, 1), (ram, 0x8d0aa4, 1...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x5a6aa6` | **MULTIEQUAL** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (ram, 0x8d0aa5, 1), (ram, 0x8d0aa5, 1...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x5a6aa6` | **MULTIEQUAL** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (ram, 0x8d0aa6, 1), (ram, 0x8d0aa6, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x5a6aad` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x5a6ab2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x5a6ab2` | **COPY** | `(unique, 0x100002c1, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 193 | `0x5a6ab2` | **COPY** | `(unique, 0x100002c9, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x5a6ab6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 195 | `0x5a6ab6` | **CBRANCH** | `` | `(ram, 0x5a6ab8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 196 | `0x5a6ab6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 197 | `0x5a6ab6` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 198 | `0x5a6ab6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 199 | `0x5a6ab6` | **BRANCH** | `` | `(ram, 0x5a6ab6, 1)` | Unconditional jump to target address |
| 200 | `0x5a6ab6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x5a6ab6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002c1, 4), (unique, 0x100002c5, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x5a6ab6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c9, 4), (unique, 0x100002cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x5a6ab6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 204 | `0x5a6ab6` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 205 | `0x5a6ab6` | **COPY** | `(unique, 0x100002c5, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 206 | `0x5a6ab6` | **COPY** | `(unique, 0x100002cd, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x5a6ab9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 208 | `0x5a6abe` | **CALL** | `` | `(ram, 0x5a44c0, 8), (unique, 0x7600, 4), (stack, 0x14, 4)` | Direct function call |
| 209 | `0x5a6abe` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5a6abe` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5a6abe` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5a6abe` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5a6abe` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5a6abe` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5a6abe` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5a6abe` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5a6abe` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5a6abe` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5a6abe` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5a6abe` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x5a6ad6` | **CALL** | `` | `(ram, 0x5a42b0, 8)` | Direct function call |
| 222 | `0x5a6ad6` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5a6ad6` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5a6ad6` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5a6ad6` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5a6ad6` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5a6ad6` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5a6ad6` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5a6ad6` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5a6ad6` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5a6ad6` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5a6ad6` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5a6ad6` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5a6ad6` | **COPY** | `(unique, 0x100002b1, 4)` | `(stack, 0xffffffffffffff2c, 4)` | Direct copy/assignment of a value |
| 235 | `0x5a6ad6` | **COPY** | `(unique, 0x100002b5, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x5a6ae0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 237 | `0x5a6aea` | **CBRANCH** | `` | `(ram, 0x5a6af5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x5a6af1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 239 | `0x5a6af3` | **CBRANCH** | `` | `(ram, 0x5a6b2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x5a6af5` | **SUBPIECE** | `(stack, 0x14, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 241 | `0x5a6afc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 242 | `0x5a6afe` | **CBRANCH** | `` | `(ram, 0x5a6b2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x5a6b0f` | **CALL** | `` | `(ram, 0x7f3730, 8), (stack, 0x8, 4), (unique, 0x10000225,...` | Direct function call |
| 244 | `0x5a6b0f` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5a6b0f` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5a6b0f` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5a6b0f` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5a6b0f` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5a6b0f` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5a6b0f` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5a6b0f` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5a6b0f` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5a6b0f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5a6b0f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5a6b0f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5a6b0f` | **PTRSUB** | `(unique, 0x10000225, 4)` | `(const, 0x0, 4), (const, 0x5a44a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 257 | `0x5a6b1b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 258 | `0x5a6b24` | **CALL** | `` | `(ram, 0x5a6040, 8), (stack, 0x8, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 259 | `0x5a6b24` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5a6b24` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5a6b24` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5a6b24` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5a6b24` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5a6b24` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5a6b24` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5a6b24` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5a6b24` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5a6b24` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5a6b24` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5a6b24` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x5a6b2c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 272 | `0x5a6b2c` | **MULTIEQUAL** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (ram, 0x8d0a38, 4), (ram, 0x8d0a38, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x5a6b2c` | **MULTIEQUAL** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (ram, 0x8d0a3c, 4), (ram, 0x8d0a3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x5a6b2c` | **MULTIEQUAL** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (ram, 0x8d0a40, 4), (ram, 0x8d0a40, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x5a6b2c` | **MULTIEQUAL** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (ram, 0x8d0a44, 4), (ram, 0x8d0a44, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x5a6b2c` | **MULTIEQUAL** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (ram, 0x8d0a48, 4), (ram, 0x8d0a48, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x5a6b2c` | **MULTIEQUAL** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (ram, 0x8d0aa4, 1), (ram, 0x8d0aa4, 1)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x5a6b2c` | **MULTIEQUAL** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (ram, 0x8d0aa5, 1), (ram, 0x8d0aa5, 1)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x5a6b2c` | **MULTIEQUAL** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (ram, 0x8d0aa6, 1), (ram, 0x8d0aa6, 1)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x5a6b2c` | **MULTIEQUAL** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (ram, 0xbc1288, 4), (ram, 0xbc1288, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x5a6b2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x5a6b2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x5a6b2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x5a6b30` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(unique, 0x100002f9, 4), (register, 0x18, 4)` | Integer addition |
| 285 | `0x5a6b30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 286 | `0x5a6b30` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x5a6b30` | **MULTIEQUAL** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (ram, 0x8d0a38, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x5a6b30` | **MULTIEQUAL** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (ram, 0x8d0a3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x5a6b30` | **MULTIEQUAL** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (ram, 0x8d0a40, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x5a6b30` | **MULTIEQUAL** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (ram, 0x8d0a44, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x5a6b30` | **MULTIEQUAL** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (ram, 0x8d0a48, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x5a6b30` | **MULTIEQUAL** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (ram, 0x8d0aa4, 1)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x5a6b30` | **MULTIEQUAL** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (ram, 0x8d0aa5, 1)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x5a6b30` | **MULTIEQUAL** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (ram, 0x8d0aa6, 1)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x5a6b30` | **MULTIEQUAL** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (ram, 0xbc1288, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x5a6b30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x5a6b30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x5a6b30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x5a6b30` | **PTRSUB** | `(unique, 0x1000022d, 4)` | `(const, 0x0, 4), (const, 0x8d0a7c, 4)` | Pointer subtraction or struct field offset access |
| 300 | `0x5a6b30` | **CAST** | `(unique, 0x100002f9, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| 301 | `0x5a6b30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x5a6b3f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f39f0, 8), (stack, 0x8, 4), (unique, 0x17200, 4)` | Direct function call |
| 303 | `0x5a6b3f` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5a6b3f` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5a6b3f` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5a6b3f` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5a6b3f` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5a6b3f` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5a6b3f` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5a6b3f` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5a6b3f` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5a6b3f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5a6b3f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5a6b3f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x5a6b49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 316 | `0x5a6b4b` | **CBRANCH** | `` | `(ram, 0x5a6c38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x5a6b60` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x5a6b65` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74d990, 8)` | Direct function call |
| 319 | `0x5a6b65` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5a6b65` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5a6b65` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5a6b65` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5a6b65` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5a6b65` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5a6b65` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5a6b65` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5a6b65` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5a6b65` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5a6b65` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5a6b65` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x5a6b70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 332 | `0x5a6b70` | **PTRSUB** | `(unique, 0x10000261, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| 333 | `0x5a6b70` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(unique, 0x10000309, 4), (register, 0x18, 4)` | Integer addition |
| 334 | `0x5a6b70` | **CAST** | `(unique, 0x10000309, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| 335 | `0x5a6b70` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x5a6b74` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 337 | `0x5a6b74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 338 | `0x5a6b74` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5a6b74` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5a6b74` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5a6b74` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5a6b74` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5a6b74` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5a6b74` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5a6b74` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5a6b74` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5a6b74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x5a6b77` | **CALL** | `` | `(ram, 0x74dbc0, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 349 | `0x5a6b77` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5a6b77` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5a6b77` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5a6b77` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5a6b77` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5a6b77` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5a6b77` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5a6b77` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5a6b77` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5a6b77` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5a6b77` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5a6b77` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 361 | `0x5a6b7f` | **BRANCH** | `` | `(ram, 0x5a6c40, 1)` | Unconditional jump to target address |
| | | | | | |
| 362 | `0x5a6b84` | **COPY** | `(unique, 0x10000222, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x5a6b86` | **COPY** | `(ram, 0x8d0aa5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x5a6b8c` | **COPY** | `(ram, 0x8d0aa6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x5a6b92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x5a6b92` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x5a6b95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x5a6b95` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 369 | `0x5a6b98` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100002d1, 4), (unique, 0x100002d5, 4)` | Floating-point equality comparison |
| 370 | `0x5a6b98` | **CAST** | `(unique, 0x100002d1, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 371 | `0x5a6b98` | **CAST** | `(unique, 0x100002d5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x5a6b9f` | **CBRANCH** | `` | `(ram, 0x5a6bb8, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 373 | `0x5a6ba1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x5a6ba1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 375 | `0x5a6ba4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x5a6ba4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 377 | `0x5a6ba7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100002d9, 4), (unique, 0x100002dd, 4)` | Floating-point equality comparison |
| 378 | `0x5a6ba7` | **CAST** | `(unique, 0x100002d9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 379 | `0x5a6ba7` | **CAST** | `(unique, 0x100002dd, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x5a6bae` | **CBRANCH** | `` | `(ram, 0x5a6bb8, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x5a6bb0` | **COPY** | `(ram, 0x8d0aa4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x5a6bb6` | **BRANCH** | `` | `(ram, 0x5a6bc7, 1)` | Unconditional jump to target address |
| | | | | | |
| 383 | `0x5a6bb8` | **COPY** | `(unique, 0x10000221, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x5a6bba` | **COPY** | `(ram, 0x8d0aa4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x5a6bc1` | **COPY** | `(ram, 0x8d0aa5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x5a6bc7` | **MULTIEQUAL** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (ram, 0x8d0aa4, 1)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x5a6bc7` | **MULTIEQUAL** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (ram, 0x8d0aa5, 1)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x5a6bc7` | **MULTIEQUAL** | `(unique, 0x10000220, 1)` | `(unique, 0x10000222, 1), (unique, 0x10000221, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 389 | `0x5a6bc9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x5a6bcd` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x100002e1, 4), (unique, 0x100002e5, 4)` | Integer subtraction |
| 391 | `0x5a6bcd` | **COPY** | `(unique, 0x100002bd, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 392 | `0x5a6bcd` | **CAST** | `(unique, 0x100002e1, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 393 | `0x5a6bcd` | **CAST** | `(unique, 0x100002e5, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x5a6bd0` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(register, 0x1c, 4), (unique, 0x100002e9, 4)` | Integer addition |
| 395 | `0x5a6bd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 396 | `0x5a6bd0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100002bd, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x5a6bd0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x5a6bd0` | **CAST** | `(unique, 0x100002e9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 399 | `0x5a6bd0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x5a6bd3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 401 | `0x5a6bd3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 402 | `0x5a6bd5` | **CBRANCH** | `` | `(ram, 0x5a6be2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 403 | `0x5a6bd7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 404 | `0x5a6bd8` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x5a6bde` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 406 | `0x5a6bde` | **CBRANCH** | `` | `(ram, 0x5a6bd0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x5a6be2` | **COPY** | `(unique, 0x1000021f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x5a6be4` | **COPY** | `(ram, 0x8d0aa5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x5a6bea` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 410 | `0x5a6bea` | **MULTIEQUAL** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (ram, 0x8d0aa5, 1)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x5a6bea` | **MULTIEQUAL** | `(unique, 0x1000021e, 1)` | `(unique, 0x1000021f, 1), (unique, 0x10000220, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 412 | `0x5a6bec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 413 | `0x5a6bf0` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(unique, 0x100002f1, 4), (register, 0x1c, 4)` | Integer addition |
| 414 | `0x5a6bf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 415 | `0x5a6bf0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x5a6bf0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x5a6bf0` | **CAST** | `(unique, 0x100002f1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 418 | `0x5a6bf0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x5a6bf3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 420 | `0x5a6bf3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 421 | `0x5a6bf5` | **CBRANCH** | `` | `(ram, 0x5a6c02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x5a6bf7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 423 | `0x5a6bf8` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 424 | `0x5a6bfe` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x12, 4)` | Signed integer less-than (<) |
| 425 | `0x5a6bfe` | **CBRANCH** | `` | `(ram, 0x5a6bf0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x5a6c02` | **COPY** | `(ram, 0x8d0aa6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x5a6c09` | **MULTIEQUAL** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (ram, 0x8d0aa6, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 428 | `0x5a6c0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 429 | `0x5a6c10` | **CBRANCH** | `` | `(ram, 0x5a6aa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x5a6c18` | **CBRANCH** | `` | `(ram, 0x5a6aa6, 1), (unique, 0x10000223, 1)` | Conditional branch based on boolean condition |
| 431 | `0x5a6c18` | **BOOL_NEGATE** | `(unique, 0x10000223, 1)` | `(unique, 0x1000021e, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 432 | `0x5a6c23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 433 | `0x5a6c25` | **CBRANCH** | `` | `(ram, 0x5a6aa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x5a6c2e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 435 | `0x5a6c37` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 436 | `0x5a6c37` | **COPY** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4)` | Direct copy/assignment of a value |
| 437 | `0x5a6c37` | **COPY** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4)` | Direct copy/assignment of a value |
| 438 | `0x5a6c37` | **COPY** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4)` | Direct copy/assignment of a value |
| 439 | `0x5a6c37` | **COPY** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4)` | Direct copy/assignment of a value |
| 440 | `0x5a6c37` | **COPY** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4)` | Direct copy/assignment of a value |
| 441 | `0x5a6c37` | **COPY** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1)` | Direct copy/assignment of a value |
| 442 | `0x5a6c37` | **COPY** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1)` | Direct copy/assignment of a value |
| 443 | `0x5a6c37` | **COPY** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1)` | Direct copy/assignment of a value |
| 444 | `0x5a6c37` | **COPY** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 445 | `0x5a6c38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 446 | `0x5a6c38` | **PTRSUB** | `(unique, 0x1000028d, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| 447 | `0x5a6c38` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(unique, 0x10000301, 4), (register, 0x18, 4)` | Integer addition |
| 448 | `0x5a6c38` | **CAST** | `(unique, 0x10000301, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| 449 | `0x5a6c38` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x5a6c40` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 451 | `0x5a6c40` | **MULTIEQUAL** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (ram, 0x8d0a38, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x5a6c40` | **MULTIEQUAL** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (ram, 0x8d0a3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x5a6c40` | **MULTIEQUAL** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (ram, 0x8d0a40, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x5a6c40` | **MULTIEQUAL** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (ram, 0x8d0a44, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x5a6c40` | **MULTIEQUAL** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (ram, 0x8d0a48, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x5a6c40` | **MULTIEQUAL** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (ram, 0x8d0aa4, 1)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x5a6c40` | **MULTIEQUAL** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (ram, 0x8d0aa5, 1)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x5a6c40` | **MULTIEQUAL** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (ram, 0x8d0aa6, 1)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x5a6c40` | **MULTIEQUAL** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (ram, 0xbc1288, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x5a6c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x5a6c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x5a6c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 463 | `0x5a6c46` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x28, 4)` | Signed integer less-than (<) |
| 464 | `0x5a6c46` | **CBRANCH** | `` | `(ram, 0x5a6b30, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x5a6c53` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 466 | `0x5a6c58` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 467 | `0x5a6c5d` | **CALL** | `` | `(ram, 0x5a55a0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 468 | `0x5a6c5d` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5a6c5d` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5a6c5d` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5a6c5d` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5a6c5d` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5a6c5d` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5a6c5d` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5a6c5d` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5a6c5d` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5a6c5d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5a6c5d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5a6c5d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 480 | `0x5a6c6a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734820, 8), (stack, 0x4, 4)` | Direct function call |
| 481 | `0x5a6c6a` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5a6c6a` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5a6c6a` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5a6c6a` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5a6c6a` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5a6c6a` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5a6c6a` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5a6c6a` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5a6c6a` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5a6c6a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5a6c6a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5a6c6a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 493 | `0x5a6c71` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 494 | `0x5a6c71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 495 | `0x5a6c71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x5a6c75` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c7550, 8), (unique, 0x17200, 4)` | Direct function call |
| 497 | `0x5a6c75` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5a6c75` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5a6c75` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5a6c75` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5a6c75` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5a6c75` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5a6c75` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5a6c75` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5a6c75` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5a6c75` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5a6c75` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5a6c75` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 509 | `0x5a6c7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c7540, 8), (register, 0x0, 4)` | Direct function call |
| 510 | `0x5a6c7d` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5a6c7d` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5a6c7d` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5a6c7d` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5a6c7d` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5a6c7d` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5a6c7d` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5a6c7d` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5a6c7d` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5a6c7d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5a6c7d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5a6c7d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 522 | `0x5a6c84` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 523 | `0x5a6c89` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 524 | `0x5a6c90` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 525 | `0x5a6c95` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 526 | `0x5a6c9a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 527 | `0x5a6ca0` | **CALL** | `` | `(ram, 0x5a6530, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 528 | `0x5a6ca0` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5a6ca0` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5a6ca0` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5a6ca0` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5a6ca0` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5a6ca0` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5a6ca0` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5a6ca0` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5a6ca0` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5a6ca0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5a6ca0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5a6ca0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5a6ca0` | **COPY** | `(unique, 0x100002b9, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 541 | `0x5a6ca9` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x14, 4)` | Integer addition |
| 542 | `0x5a6ca9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x5a6ca9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x5a6cad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c77e0, 8), (register, 0x0, 4)` | Direct function call |
| 545 | `0x5a6cad` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5a6cad` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5a6cad` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5a6cad` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5a6cad` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5a6cad` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5a6cad` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5a6cad` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5a6cad` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5a6cad` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5a6cad` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 556 | `0x5a6cba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c7810, 8), (register, 0x0, 4)` | Direct function call |
| 557 | `0x5a6cba` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5a6cba` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5a6cba` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5a6cba` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5a6cba` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5a6cba` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5a6cba` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5a6cba` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5a6cba` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5a6cba` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5a6cba` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5a6cba` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 569 | `0x5a6cd0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c75b0, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 570 | `0x5a6cd0` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5a6cd0` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5a6cd0` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5a6cd0` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5a6cd0` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5a6cd0` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5a6cd0` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5a6cd0` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5a6cd0` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5a6cd0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5a6cd0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5a6cd0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 582 | `0x5a6cd7` | **CALL** | `` | `(ram, 0x7c7560, 8), (unique, 0x100002b9, 4), (register, 0...` | Direct function call |
| 583 | `0x5a6cd7` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5a6cd7` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5a6cd7` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5a6cd7` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5a6cd7` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5a6cd7` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5a6cd7` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5a6cd7` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5a6cd7` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5a6cd7` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5a6cd7` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5a6cd7` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 595 | `0x5a6ce1` | **CALL** | `` | `(ram, 0x8214bd, 8), (stack, 0xffffffffffffff34, 4)` | Direct function call |
| 596 | `0x5a6ce1` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 597 | `0x5a6ce1` | **INDIRECT** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5a6ce1` | **COPY** | `(ram, 0x8d0a38, 4)` | `(ram, 0x8d0a38, 4)` | Direct copy/assignment of a value |
| 599 | `0x5a6ce1` | **INDIRECT** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5a6ce1` | **COPY** | `(ram, 0x8d0a3c, 4)` | `(ram, 0x8d0a3c, 4)` | Direct copy/assignment of a value |
| 601 | `0x5a6ce1` | **INDIRECT** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5a6ce1` | **COPY** | `(ram, 0x8d0a40, 4)` | `(ram, 0x8d0a40, 4)` | Direct copy/assignment of a value |
| 603 | `0x5a6ce1` | **INDIRECT** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5a6ce1` | **COPY** | `(ram, 0x8d0a44, 4)` | `(ram, 0x8d0a44, 4)` | Direct copy/assignment of a value |
| 605 | `0x5a6ce1` | **INDIRECT** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5a6ce1` | **COPY** | `(ram, 0x8d0a48, 4)` | `(ram, 0x8d0a48, 4)` | Direct copy/assignment of a value |
| 607 | `0x5a6ce1` | **INDIRECT** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5a6ce1` | **COPY** | `(ram, 0x8d0aa4, 1)` | `(ram, 0x8d0aa4, 1)` | Direct copy/assignment of a value |
| 609 | `0x5a6ce1` | **INDIRECT** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5a6ce1` | **COPY** | `(ram, 0x8d0aa5, 1)` | `(ram, 0x8d0aa5, 1)` | Direct copy/assignment of a value |
| 611 | `0x5a6ce1` | **INDIRECT** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5a6ce1` | **COPY** | `(ram, 0x8d0aa6, 1)` | `(ram, 0x8d0aa6, 1)` | Direct copy/assignment of a value |
| 613 | `0x5a6ce1` | **INDIRECT** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5a6ce1` | **COPY** | `(ram, 0xbc1288, 4)` | `(ram, 0xbc1288, 4)` | Direct copy/assignment of a value |
| 615 | `0x5a6ce1` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5a6ce1` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |