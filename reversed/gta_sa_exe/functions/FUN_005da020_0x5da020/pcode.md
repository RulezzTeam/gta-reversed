# P-code Listing: `FUN_005da020`

> **Function:** `FUN_005da020` | **Entry:** `0x5da020` | **Total ops:** 164

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d9f80` | `0x5d9f80` | — | [method.md](../FUN_005d9f80_0x5d9f80/method.md) | No |
| `FUN_005d8980` | `0x5d8980` | — | [method.md](../FUN_005d8980_0x5d8980/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_005d9060` | `0x5d9060` | — | [method.md](../FUN_005d9060_0x5d9060/method.md) | No |
| `FUN_005d91b0` | `0x5d91b0` | — | [method.md](../FUN_005d91b0_0x5d91b0/method.md) | No |
| `FUN_005d9300` | `0x5d9300` | — | [method.md](../FUN_005d9300_0x5d9300/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5da020` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5da022` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d751, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5da02d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5da02d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5da036` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5d9f80, 8)` | Direct function call |
| 5 | `0x5da036` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5da036` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5da036` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5da036` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5da036` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000af, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5da036` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5da036` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5da036` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5da036` | **COPY** | `(unique, 0x100000af, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5da03b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x5da042` | **CBRANCH** | `` | `(ram, 0x5da04d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5da044` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5d8980, 8)` | Direct function call |
| 17 | `0x5da044` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5da044` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5da044` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5da044` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5da044` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5da044` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5da044` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5da044` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x5da049` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x5da04b` | **CBRANCH** | `` | `(ram, 0x5da05e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5da04d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x5da04d` | **MULTIEQUAL** | `(ram, 0xc02d24, 4)` | `(register, 0x0, 4), (ram, 0xc02d24, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5da04d` | **MULTIEQUAL** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (ram, 0xc02d28, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5da04d` | **MULTIEQUAL** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (ram, 0xc02d2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5da04d` | **MULTIEQUAL** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (ram, 0xc02d30, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5da04d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x5da053` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5da05d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 35 | `0x5da05d` | **COPY** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4)` | Direct copy/assignment of a value |
| 36 | `0x5da05d` | **COPY** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4)` | Direct copy/assignment of a value |
| 37 | `0x5da05d` | **COPY** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4)` | Direct copy/assignment of a value |
| 38 | `0x5da05d` | **COPY** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4)` | Direct copy/assignment of a value |
| 39 | `0x5da05d` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x5da061` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5da066` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc02cb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x5da06b` | **COPY** | `(unique, 0x100000a7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5da06d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x5da06d` | **CBRANCH** | `` | `(ram, 0x5da06f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5da06d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 46 | `0x5da06d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x5da06d` | **BRANCH** | `` | `(ram, 0x5da06d, 1)` | Unconditional jump to target address |
| 48 | `0x5da06d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5da06d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5da06d` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5da06d` | **MULTIEQUAL** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (ram, 0xc02d24, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5da06d` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5da06d` | **MULTIEQUAL** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (ram, 0xc02d28, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5da06d` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5da06d` | **MULTIEQUAL** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (ram, 0xc02d2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5da06d` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5da06d` | **MULTIEQUAL** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (ram, 0xc02d30, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x5da06d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5da06d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x5da06d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x5da06d` | **COPY** | `(unique, 0x100000ab, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x5da06f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 63 | `0x5da06f` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5da06f` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5da06f` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5da06f` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5da06f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5da06f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5da06f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5da06f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x5da07b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x5da07d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x5da086` | **CBRANCH** | `` | `(ram, 0x5da09b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x5da094` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5d9060, 8), (const, 0x1000, 4), (unique, 0x100000...` | Direct function call |
| 75 | `0x5da094` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5da094` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5da094` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5da094` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5da094` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5da094` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5da094` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5da094` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5da094` | **COPY** | `(unique, 0x1000009b, 4)` | `(const, 0x86bee8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x5da099` | **BRANCH** | `` | `(ram, 0x5da09d, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x5da09b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x5da09d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x5da09d` | **MULTIEQUAL** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (ram, 0xc02d24, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x5da09d` | **MULTIEQUAL** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (ram, 0xc02d2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5da09d` | **MULTIEQUAL** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (ram, 0xc02d30, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5da09d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x5da09d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5da09d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x5da09f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x5da0ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 95 | `0x5da0ac` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5da0ac` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(register, 0x0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5da0ac` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5da0ac` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5da0ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5da0ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5da0ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5da0ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x5da0b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x5da0ba` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x5da0c2` | **CBRANCH** | `` | `(ram, 0x5da0d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x5da0d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5d91b0, 8), (const, 0x400, 4), (unique, 0x1000009...` | Direct function call |
| 107 | `0x5da0d0` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5da0d0` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5da0d0` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5da0d0` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5da0d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5da0d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5da0d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5da0d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5da0d0` | **COPY** | `(unique, 0x10000097, 4)` | `(const, 0x86becc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x5da0d5` | **BRANCH** | `` | `(ram, 0x5da0d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 117 | `0x5da0d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x5da0d9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5da0d9` | **MULTIEQUAL** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (ram, 0xc02d24, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5da0d9` | **MULTIEQUAL** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (ram, 0xc02d28, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x5da0d9` | **MULTIEQUAL** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (ram, 0xc02d30, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x5da0d9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x5da0d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x5da0d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x5da0db` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x5da0e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 127 | `0x5da0e8` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5da0e8` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5da0e8` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(register, 0x0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5da0e8` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5da0e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5da0e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5da0e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5da0e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x5da0f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x5da0f6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x5da0fe` | **CBRANCH** | `` | `(ram, 0x5da113, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x5da10c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5d9300, 8), (const, 0x1000, 4), (unique, 0x100000...` | Direct function call |
| 139 | `0x5da10c` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5da10c` | **INDIRECT** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5da10c` | **INDIRECT** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5da10c` | **INDIRECT** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5da10c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5da10c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5da10c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5da10c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5da10c` | **COPY** | `(unique, 0x10000093, 4)` | `(const, 0x86bea8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x5da111` | **BRANCH** | `` | `(ram, 0x5da115, 1)` | Unconditional jump to target address |
| | | | | | |
| 149 | `0x5da113` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x5da115` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5da115` | **MULTIEQUAL** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (ram, 0xc02d24, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5da115` | **MULTIEQUAL** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4), (ram, 0xc02d28, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5da115` | **MULTIEQUAL** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4), (ram, 0xc02d2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5da115` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x5da119` | **COPY** | `(ram, 0xc02d30, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x5da11e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x5da123` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x5da12d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 159 | `0x5da12d` | **COPY** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4)` | Direct copy/assignment of a value |
| 160 | `0x5da12d` | **COPY** | `(ram, 0xc02d28, 4)` | `(ram, 0xc02d28, 4)` | Direct copy/assignment of a value |
| 161 | `0x5da12d` | **COPY** | `(ram, 0xc02d2c, 4)` | `(ram, 0xc02d2c, 4)` | Direct copy/assignment of a value |
| 162 | `0x5da12d` | **COPY** | `(ram, 0xc02d30, 4)` | `(ram, 0xc02d30, 4)` | Direct copy/assignment of a value |
| 163 | `0x5da12d` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |