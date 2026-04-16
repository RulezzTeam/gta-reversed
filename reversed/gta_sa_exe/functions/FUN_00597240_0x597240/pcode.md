# P-code Listing: `FUN_00597240`

> **Function:** `FUN_00597240` | **Entry:** `0x597240` | **Total ops:** 121

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00591e40` | `0x591e40` | — | [method.md](../FUN_00591e40_0x591e40/method.md) | No |
| `FUN_005911e0` | `0x5911e0` | — | [method.md](../FUN_005911e0_0x5911e0/method.md) | No |
| `FUN_005934e0` | `0x5934e0` | — | [method.md](../FUN_005934e0_0x5934e0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| float | float | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59724c` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000167, 4), (const, 0x3, 4)` | Bitwise AND |
| 1 | `0x59724c` | **CAST** | `(unique, 0x10000167, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x59724f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x597255` | **CBRANCH** | `` | `(ram, 0x59729e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x597257` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 5 | `0x597257` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x597257` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x59725a` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 8 | `0x59725a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x59725a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x59725a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x597266` | **INT2FLOAT** | `(unique, 0x10000112, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 12 | `0x597271` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x597279` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x597281` | **FLOAT_SUB** | `(unique, 0x1000010e, 4)` | `(unique, 0x10000112, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 15 | `0x59728b` | **FLOAT_SUB** | `(unique, 0x10000116, 4)` | `(unique, 0x10000112, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 16 | `0x597294` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x597299` | **BRANCH** | `` | `(ram, 0x597380, 1)` | Unconditional jump to target address |
| 18 | `0x597299` | **COPY** | `(unique, 0x1000015f, 4)` | `(unique, 0x1000010e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x59729e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x5972a1` | **CBRANCH** | `` | `(ram, 0x5972eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5972a3` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x5972a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5972a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5972a6` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 25 | `0x5972a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5972a6` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x5972a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5972b2` | **INT2FLOAT** | `(unique, 0x10000126, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 29 | `0x5972b6` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5972c1` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5972c9` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x5972d1` | **FLOAT_SUB** | `(unique, 0x10000122, 4)` | `(unique, 0x10000126, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 33 | `0x5972dc` | **FLOAT_SUB** | `(unique, 0x1000004e, 4)` | `(unique, 0x10000122, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 34 | `0x5972e6` | **BRANCH** | `` | `(ram, 0x597377, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x5972eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x5972ee` | **CBRANCH** | `` | `(ram, 0x597320, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x5972f4` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5972f9` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x597301` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x597309` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x597311` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x597319` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x59731e` | **BRANCH** | `` | `(ram, 0x597380, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x597320` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x597323` | **CBRANCH** | `` | `(ram, 0x597389, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x597325` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 47 | `0x597325` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x597325` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x597328` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 50 | `0x597328` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x597328` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x597328` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x59732c` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 54 | `0x59732c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x59732c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x59732c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x597338` | **INT2FLOAT** | `(unique, 0x10000136, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 58 | `0x597349` | **FLOAT_SUB** | `(unique, 0x1000013a, 4)` | `(unique, 0x10000136, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 59 | `0x597353` | **INT2FLOAT** | `(unique, 0x10000153, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 60 | `0x59735d` | **FLOAT_SUB** | `(unique, 0x10000147, 4)` | `(unique, 0x10000153, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 61 | `0x597363` | **FLOAT_SUB** | `(unique, 0x1000014b, 4)` | `(unique, 0x10000147, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 62 | `0x59736d` | **FLOAT_SUB** | `(unique, 0x10000157, 4)` | `(unique, 0x10000153, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 63 | `0x597373` | **COPY** | `(unique, 0x10000163, 4)` | `(unique, 0x1000013a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x597377` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x10000147, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x597377` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000157, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x597377` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000122, 4), (unique, 0x1000013a, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x597377` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x1000014b, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x597377` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000004e, 4), (unique, 0x10000163, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x597377` | **MULTIEQUAL** | `(unique, 0x1000012a, 4)` | `(unique, 0x10000126, 4), (unique, 0x10000136, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x597377` | **FLOAT_SUB** | `(unique, 0x1000012e, 4)` | `(unique, 0x1000012a, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 71 | `0x597380` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000010e, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x597380` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x1000012e, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x597380` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000116, 4), (stack, 0xffffffffffffffe0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x597380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x597380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000015f, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x597380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x597384` | **CALL** | `` | `(ram, 0x591e40, 8), (const, 0x0, 4), (stack, 0xffffffffff...` | Direct function call |
| 78 | `0x597384` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x597389` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 80 | `0x597389` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x597389` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x597389` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x597389` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x597389` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x597389` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x597389` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x59738e` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 88 | `0x59738e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x59738e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x59739d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5911e0, 8), (const, 0x2, 4), (const, 0x3, 4), (co...` | Direct function call |
| 91 | `0x59739d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x5973a2` | **INT2FLOAT** | `(unique, 0x100000aa, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 93 | `0x5973ab` | **FLOAT_MULT** | `(unique, 0x1000009e, 4)` | `(unique, 0x100000aa, 4), (const, 0x42b40000, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x5973b9` | **FLOAT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000009e, 4), (const, 0x42340000, 4)` | Floating-point addition |
| | | | | | |
| 95 | `0x5973ce` | **CALL** | `` | `(ram, 0x5934e0, 8), (const, 0x1, 4), (register, 0x0, 4), ...` | Direct function call |
| 96 | `0x5973ce` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x5973d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 98 | `0x5973d3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x5973dd` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 100 | `0x5973dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x5973dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x5973e5` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Signed integer less-than (<) |
| 103 | `0x5973e5` | **CBRANCH** | `` | `(ram, 0x5973f3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x5973e9` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 105 | `0x5973e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x5973e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x5973ef` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x5973f1` | **BRANCH** | `` | `(ram, 0x5973fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x5973f5` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 110 | `0x5973f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x5973f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x5973fb` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x5973fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5973fd` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x5973ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5911e0, 8), (const, 0x2, 4), (stack, 0xffffffffff...` | Direct function call |
| 116 | `0x5973ff` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x59741d` | **CALL** | `` | `(ram, 0x5934e0, 8), (const, 0x1, 4), (register, 0x0, 4), ...` | Direct function call |
| 118 | `0x59741d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x597426` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 120 | `0x597426` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |