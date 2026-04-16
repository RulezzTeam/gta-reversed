_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005fd810`

> **Function:** `FUN_005fd810` | **Entry:** `0x5fd810` | **Total ops:** 2099

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005fb800` | `0x5fb800` | — | [method.md](../FUN_005fb800_0x5fb800/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_00420d40` | `0x420d40` | — | [method.md](../FUN_00420d40_0x420d40/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_006116c0` | `0x6116c0` | — | [method.md](../FUN_006116c0_0x6116c0/method.md) | No |
| `FUN_00616860` | `0x616860` | — | [method.md](../FUN_00616860_0x616860/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |
| `thunk_FUN_005de5a0` | `0x611550` | — | [method.md](../thunk_FUN_005de5a0_0x611550/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `thunk_FUN_004018c3` | `0x612710` | — | [method.md](../thunk_FUN_004018c3_0x612710/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `FUN_00732b00` | `0x732b00` | — | [method.md](../FUN_00732b00_0x732b00/method.md) | No |
| `FUN_00610f20` | `0x610f20` | — | [method.md](../FUN_00610f20_0x610f20/method.md) | No |
| `FUN_005fb280` | `0x5fb280` | — | [method.md](../FUN_005fb280_0x5fb280/method.md) | No |
| `FUN_005fb9c0` | `0x5fb9c0` | — | [method.md](../FUN_005fb9c0_0x5fb9c0/method.md) | No |
| `FUN_005fba60` | `0x5fba60` | — | [method.md](../FUN_005fba60_0x5fba60/method.md) | No |
| `FUN_005fc4a0` | `0x5fc4a0` | — | [method.md](../FUN_005fc4a0_0x5fc4a0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00632e50` | `0x632e50` | — | [method.md](../FUN_00632e50_0x632e50/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |
| `FUN_005f8020` | `0x5f8020` | — | [method.md](../FUN_005f8020_0x5f8020/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0066f5c0` | `0x66f5c0` | — | [method.md](../FUN_0066f5c0_0x66f5c0/method.md) | No |
| `FUN_005fc9b0` | `0x5fc9b0` | — | [method.md](../FUN_005fc9b0_0x5fc9b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| float | float | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| bool | bool | — |
| uint | uint | — |
| int[8] | int[8 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fce86` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5fce88` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83e506, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5fce8d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5fce8d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5fcea6` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 5 | `0x5fcea6` | **CBRANCH** | `` | `(ram, 0x5fceaf, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5fcea8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x5fceaf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fb800, 8)` | Direct function call |
| 8 | `0x5fceaf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100008aa, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5fceaf` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5fceaf` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5fceaf` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5fceaf` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5fceaf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5fceaf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5fceaf` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5fceaf` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5fceaf` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5fceaf` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5fceaf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5fceaf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5fceaf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5fceaf` | **COPY** | `(unique, 0x100008aa, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5fceb4` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 24 | `0x5fceba` | **CBRANCH** | `` | `(ram, 0x5fcea8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5fcebc` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 26 | `0x5fcecc` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 27 | `0x5fcecc` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 28 | `0x5fced8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 29 | `0x5fcedc` | **CALLOTHER** | `(unique, 0x1000094e, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 30 | `0x5fcedc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000094e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5fcede` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 32 | `0x5fcede` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 33 | `0x5fcee4` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 34 | `0x5fcee4` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 35 | `0x5fceea` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point square root |
| | | | | | |
| 36 | `0x5fceec` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 37 | `0x5fcef6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420d40, 8), (stack, 0xc, 4), (unique, 0xa900, 4)` | Direct function call |
| 38 | `0x5fcef6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5fcef6` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5fcef6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0xa900, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5fcef6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100008b2, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5fcef6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5fcef6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5fcef6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5fcef6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5fcef6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5fcef6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5fcef6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5fcef6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5fcef6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5fcef6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5fcef6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5fcef6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5fcef6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5fcef6` | **COPY** | `(unique, 0x100008b2, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x5fcefb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x5fcefd` | **CBRANCH** | `` | `(ram, 0x5fcf50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x5fcf01` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 59 | `0x5fcf01` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5fcf01` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5fcf01` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5fcf01` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5fcf01` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5fcf01` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5fcf01` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5fcf01` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5fcf01` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5fcf01` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5fcf01` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5fcf01` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5fcf01` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5fcf01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5fcf01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5fcf01` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x5fcf06` | **INT_ADD** | `(unique, 0x10000958, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 76 | `0x5fcf06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x5fcf06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000958, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5fcf0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x5fcf0e` | **CBRANCH** | `` | `(ram, 0x5fcf15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x5fcf10` | **INT_ADD** | `(unique, 0x10000960, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 81 | `0x5fcf10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000960, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5fcf13` | **BRANCH** | `` | `(ram, 0x5fcf18, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x5fcf15` | **INT_ADD** | `(unique, 0x1000095c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 84 | `0x5fcf15` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000095c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5fcf18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x5fcf18` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x5fcf18` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x5fcf1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x5fcf1b` | **FLOAT_SUB** | `(unique, 0x1000016f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 90 | `0x5fcf1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x5fcf1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x5fcf20` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 93 | `0x5fcf20` | **FLOAT_SUB** | `(unique, 0x100001ab, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 94 | `0x5fcf24` | **FLOAT_MULT** | `(unique, 0x100001a3, 4)` | `(unique, 0x100001ab, 4), (unique, 0x100001ab, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x5fcf28` | **FLOAT_MULT** | `(unique, 0x10000183, 4)` | `(unique, 0x1000016f, 4), (unique, 0x1000016f, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x5fcf2a` | **FLOAT_ADD** | `(unique, 0x10000187, 4)` | `(unique, 0x10000183, 4), (unique, 0x100001a3, 4)` | Floating-point addition |
| | | | | | |
| 97 | `0x5fcf30` | **FLOAT_SQRT** | `(unique, 0x1000019b, 4)` | `(unique, 0x10000187, 4)` | Floating-point square root |
| | | | | | |
| 98 | `0x5fcf36` | **CALL** | `(unique, 0x10000964, 10)` | `(ram, 0x6116c0, 8)` | Direct function call |
| 99 | `0x5fcf36` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5fcf36` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5fcf36` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5fcf36` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5fcf36` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5fcf36` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5fcf36` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000019b, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5fcf36` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5fcf36` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5fcf36` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5fcf36` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5fcf36` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5fcf36` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5fcf36` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5fcf36` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5fcf36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5fcf36` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5fcf36` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000964, 10)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x5fcf3b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x422a0000, 4)` | P-code operation |
| 118 | `0x5fcf3b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x5fcf41` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(stack, 0xffffffffffffff90, 4)` | P-code operation |
| | | | | | |
| 120 | `0x5fcf4a` | **CBRANCH** | `` | `(ram, 0x5fd202, 1), (unique, 0x100006ec, 1)` | Conditional branch based on boolean condition |
| 121 | `0x5fcf4a` | **FLOAT_LESS** | `(unique, 0x100006ec, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 122 | `0x5fcf50` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x5fcf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x5fcf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x5fcf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5fcf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5fcf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5fcf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x5fcf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x5fcf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5fcf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5fcf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5fcf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5fcf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5fcf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5fcf50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5fcf50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5fcf50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x5fcf5c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x616860, 8), (stack, 0xc, 4), (unique, 0xa900, 4),...` | Direct function call |
| 140 | `0x5fcf5c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5fcf5c` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5fcf5c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5fcf5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5fcf5c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5fcf5c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5fcf5c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5fcf5c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5fcf5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5fcf5c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5fcf5c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5fcf5c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5fcf5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5fcf5c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5fcf5c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5fcf5c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5fcf5c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x5fcf64` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x5fcf66` | **CBRANCH** | `` | `(ram, 0x5fd202, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x5fcf6c` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x5fcf72` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x5fcf76` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x5fcf7a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 163 | `0x5fcf7a` | **CBRANCH** | `` | `(ram, 0x5fd1ea, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x5fcf80` | **CALL** | `(unique, 0x1000096e, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 165 | `0x5fcf80` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x5fcf80` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5fcf80` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x5fcf80` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5fcf80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5fcf80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5fcf80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x5fcf80` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5fcf80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x5fcf80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5fcf80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5fcf80` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5fcf80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5fcf80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5fcf80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5fcf80` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5fcf80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x5fcf80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5fcf80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x5fcf80` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5fcf80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x5fcf80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5fcf80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x5fcf80` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5fcf80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x5fcf80` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5fcf80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x5fcf80` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5fcf80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x5fcf80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5fcf80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x5fcf80` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5fcf80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x5fcf80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5fcf80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x5fcf80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5fcf80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x5fcf80` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5fcf80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x5fcf80` | **COPY** | `(unique, 0x1000088e, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 205 | `0x5fcf80` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000096e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x5fcf89` | **INT2FLOAT** | `(unique, 0x10000217, 4)` | `(unique, 0x10000972, 4)` | P-code operation |
| 207 | `0x5fcf89` | **CAST** | `(unique, 0x10000972, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x5fcf8d` | **FLOAT_MULT** | `(unique, 0x100001fb, 4)` | `(unique, 0x10000217, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 209 | `0x5fcf93` | **FLOAT_MULT** | `(unique, 0x100001ff, 4)` | `(unique, 0x100001fb, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 210 | `0x5fcf99` | **FLOAT_SUB** | `(unique, 0x10000203, 4)` | `(unique, 0x100001ff, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 211 | `0x5fcf9f` | **FLOAT_MULT** | `(unique, 0x10000207, 4)` | `(unique, 0x10000203, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point multiplication |
| | | | | | |
| 212 | `0x5fcfa7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 213 | `0x5fcfa7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5fcfa7` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5fcfa7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5fcfa7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5fcfa7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5fcfa7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5fcfa7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5fcfa7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000207, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5fcfa7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x0, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5fcfa7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5fcfa7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5fcfa7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5fcfa7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5fcfa7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5fcfa7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5fcfa7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5fcfa7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5fcfa7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5fcfa7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x5fcfb0` | **INT2FLOAT** | `(unique, 0x10000247, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 233 | `0x5fcfb6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff77, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 234 | `0x5fcfbb` | **FLOAT_MULT** | `(unique, 0x1000022b, 4)` | `(unique, 0x10000247, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 235 | `0x5fcfc4` | **FLOAT_MULT** | `(unique, 0x1000022f, 4)` | `(unique, 0x1000022b, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 236 | `0x5fcfca` | **FLOAT_SUB** | `(unique, 0x10000233, 4)` | `(unique, 0x1000022f, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 237 | `0x5fcfd0` | **FLOAT_MULT** | `(unique, 0x10000237, 4)` | `(unique, 0x10000233, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| | | | | | |
| 238 | `0x5fcfd8` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff78, 4)` | P-code operation |
| | | | | | |
| 239 | `0x5fcfdc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff7c, 4)` | P-code operation |
| 240 | `0x5fcfdc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 241 | `0x5fcfe0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffff8c, 4)` | P-code operation |
| 242 | `0x5fcfe0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 243 | `0x5fcfe4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000237, 4)` | P-code operation |
| | | | | | |
| 244 | `0x5fcfe8` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffff80, 4)` | P-code operation |
| 245 | `0x5fcfe8` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 246 | `0x5fcfee` | **CALLOTHER** | `(unique, 0x10000976, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 247 | `0x5fcfee` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000976, 10)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x5fcff0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 249 | `0x5fcff2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 250 | `0x5fcff8` | **CALLOTHER** | `(unique, 0x10000980, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 251 | `0x5fcff8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000980, 10)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x5fcffa` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 253 | `0x5fcffc` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 254 | `0x5fd002` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x5fd002` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x5fd005` | **FLOAT_ADD** | `(unique, 0x10000253, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 257 | `0x5fd013` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x5fd013` | **FLOAT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 259 | `0x5fd013` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x5fd01e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 261 | `0x5fd01e` | **FLOAT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 262 | `0x5fd023` | **CALL** | `(unique, 0x1000098a, 10)` | `(ram, 0x5696c0, 8), (unique, 0x1000026b, 4), (unique, 0x1...` | Direct function call |
| 263 | `0x5fd023` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5fd023` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5fd023` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5fd023` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5fd023` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5fd023` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5fd023` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5fd023` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0xa900, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5fd023` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0xa900, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5fd023` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5fd023` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5fd023` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5fd023` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5fd023` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5fd023` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5fd023` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5fd023` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5fd023` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5fd023` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5fd023` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000098a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x5fd02c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 284 | `0x5fd02c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 285 | `0x5fd035` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 286 | `0x5fd037` | **CBRANCH** | `` | `(ram, 0x5fd1cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x5fd03d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x5fd03d` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 289 | `0x5fd03d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 290 | `0x5fd03d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x5fd045` | **CBRANCH** | `` | `(ram, 0x5fd04c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x5fd049` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x5fd049` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 294 | `0x5fd049` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x5fd04c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000088e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 296 | `0x5fd04c` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 297 | `0x5fd052` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x5fd052` | **FLOAT_ADD** | `(unique, 0x1000027b, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 299 | `0x5fd052` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x5fd059` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 301 | `0x5fd059` | **FLOAT_ADD** | `(unique, 0x1000028f, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 302 | `0x5fd063` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 303 | `0x5fd067` | **CBRANCH** | `` | `(ram, 0x5fd081, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x5fd07d` | **COPY** | `(unique, 0x100008c2, 4)` | `(unique, 0x1000028f, 4)` | Direct copy/assignment of a value |
| 305 | `0x5fd07d` | **COPY** | `(unique, 0x100008ca, 4)` | `(unique, 0x1000027b, 4)` | Direct copy/assignment of a value |
| 306 | `0x5fd07d` | **COPY** | `(unique, 0x100008d2, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x5fd081` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x100008c2, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x5fd081` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x100008ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x5fd081` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x100008d2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 310 | `0x5fd088` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xfffffff9, 4)` | Integer addition |
| | | | | | |
| 311 | `0x5fd08c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611550, 8), (register, 0x4, 4)` | Direct function call |
| 312 | `0x5fd08c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5fd08c` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5fd08c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5fd08c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5fd08c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5fd08c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5fd08c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5fd08c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5fd08c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5fd08c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5fd08c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000028f, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5fd08c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000027b, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5fd08c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0xa900, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5fd08c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5fd08c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5fd08c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5fd08c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5fd08c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5fd08c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x5fd093` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 332 | `0x5fd093` | **PTRSUB** | `(unique, 0x1000071a, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 333 | `0x5fd093` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000071a, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x5fd09a` | **INT_ADD** | `(unique, 0x10000994, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 335 | `0x5fd09a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 336 | `0x5fd09a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000994, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x5fd0a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 338 | `0x5fd0a2` | **CBRANCH** | `` | `(ram, 0x5fd1cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x5fd0ae` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x5fd0b3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 341 | `0x5fd0b3` | **COPY** | `(unique, 0x1000089e, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x5fd0b7` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 343 | `0x5fd0b7` | **CBRANCH** | `` | `(ram, 0x5fd0b9, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 344 | `0x5fd0b7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 345 | `0x5fd0b7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 346 | `0x5fd0b7` | **BRANCH** | `` | `(ram, 0x5fd0b7, 1)` | Unconditional jump to target address |
| 347 | `0x5fd0b7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x5fd0b7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000089e, 4), (unique, 0x100008a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x5fd0b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb37, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5fd0b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x5fd0b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb37, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5fd0b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x5fd0b7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb37, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5fd0b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x5fd0b7` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 356 | `0x5fd0b7` | **COPY** | `(unique, 0x100008a2, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x5fd0b9` | **INT_ADD** | `(unique, 0x10000998, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 358 | `0x5fd0b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x5fd0b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000998, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x5fd0bc` | **INT_ADD** | `(unique, 0x1000099c, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 361 | `0x5fd0bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x5fd0bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000099c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x5fd0c1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 364 | `0x5fd0cf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 365 | `0x5fd0d4` | **CALL** | `` | `(ram, 0x616860, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 366 | `0x5fd0d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5fd0d4` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5fd0d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5fd0d4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5fd0d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5fd0d4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5fd0d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5fd0d4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5fd0d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5fd0d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5fd0d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5fd0d4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5fd0d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5fd0d4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5fd0d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5fd0d4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5fd0d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5fd0d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5fd0d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 385 | `0x5fd0dc` | **COPY** | `(unique, 0x10000710, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x5fd0e1` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x5fd0e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 388 | `0x5fd0e3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x5fd0e3` | **PTRSUB** | `(unique, 0x10000766, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 390 | `0x5fd0e3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000766, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x5fd0e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 392 | `0x5fd0e9` | **CBRANCH** | `` | `(ram, 0x5fd10f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x5fd0eb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x5fd0ef` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 395 | `0x5fd0ef` | **CBRANCH** | `` | `(ram, 0x5fd0fc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x5fd0f1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 397 | `0x5fd0f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 398 | `0x5fd0f1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x5fd0f1` | **PTRSUB** | `(unique, 0x10000776, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 400 | `0x5fd0f1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000776, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 401 | `0x5fd0f5` | **CBRANCH** | `` | `(ram, 0x5fd10f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x5fd0f7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 403 | `0x5fd0fa` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 404 | `0x5fd0fa` | **CBRANCH** | `` | `(ram, 0x5fd0f1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x5fd0fc` | **COPY** | `(unique, 0x10000711, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x5fd101` | **MULTIEQUAL** | `(unique, 0x1000070e, 1)` | `(unique, 0x10000711, 1), (unique, 0x10000710, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 407 | `0x5fd105` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 408 | `0x5fd107` | **CBRANCH** | `` | `(ram, 0x5fd117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x5fd109` | **COPY** | `(register, 0x4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x5fd10b` | **COPY** | `(unique, 0x10000319, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x5fd10d` | **BRANCH** | `` | `(ram, 0x5fd156, 1)` | Unconditional jump to target address |
| | | | | | |
| 412 | `0x5fd10f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 413 | `0x5fd113` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 414 | `0x5fd113` | **CBRANCH** | `` | `(ram, 0x5fd0e3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x5fd125` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 416 | `0x5fd12a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 417 | `0x5fd12f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 418 | `0x5fd12f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5fd12f` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5fd12f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5fd12f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5fd12f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5fd12f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5fd12f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5fd12f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5fd12f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5fd12f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5fd12f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5fd12f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5fd12f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5fd12f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5fd12f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5fd12f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5fd12f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5fd12f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5fd12f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 437 | `0x5fd138` | **FLOAT_SUB** | `(unique, 0x100002ff, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 438 | `0x5fd141` | **FLOAT_ABS** | `(unique, 0x10000303, 4)` | `(unique, 0x100002ff, 4)` | Floating-point absolute value |
| | | | | | |
| 439 | `0x5fd143` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000303, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 440 | `0x5fd14e` | **CBRANCH** | `` | `(ram, 0x5fd154, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x5fd150` | **COPY** | `(unique, 0x10000318, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x5fd152` | **BRANCH** | `` | `(ram, 0x5fd156, 1)` | Unconditional jump to target address |
| | | | | | |
| 443 | `0x5fd154` | **COPY** | `(unique, 0x10000317, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x5fd156` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x5fd156` | **MULTIEQUAL** | `(unique, 0x10000316, 1)` | `(unique, 0x10000319, 1), (unique, 0x10000318, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x5fd156` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x5fd156` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x5fd156` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x5fd156` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x5fd156` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x5fd156` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x5fd156` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x5fd156` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x5fd156` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x5fd156` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x5fd156` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x5fd156` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x5fd156` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x5fd156` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x5fd156` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x5fd156` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x5fd156` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x5fd156` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x5fd156` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 465 | `0x5fd15a` | **BOOL_NEGATE** | `(unique, 0x1000070f, 1)` | `(unique, 0x1000070e, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 466 | `0x5fd15c` | **CBRANCH** | `` | `(ram, 0x5fd1cd, 1), (unique, 0x1000070f, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x5fd15e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 468 | `0x5fd160` | **CBRANCH** | `` | `(ram, 0x5fd1cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x5fd164` | **CBRANCH** | `` | `(ram, 0x5fd1cd, 1), (unique, 0x10000316, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x5fd16f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 471 | `0x5fd176` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x612710, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 472 | `0x5fd176` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5fd176` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5fd176` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5fd176` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5fd176` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5fd176` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5fd176` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5fd176` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5fd176` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5fd176` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5fd176` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5fd176` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5fd176` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5fd176` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5fd176` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5fd176` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5fd176` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5fd176` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5fd176` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 491 | `0x5fd180` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 492 | `0x5fd182` | **CBRANCH** | `` | `(ram, 0x5fd1bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x5fd18c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 494 | `0x5fd18c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 495 | `0x5fd190` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 496 | `0x5fd194` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 497 | `0x5fd194` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5fd194` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5fd194` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5fd194` | **PTRSUB** | `(unique, 0x10000796, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 501 | `0x5fd194` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000796, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 502 | `0x5fd198` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 503 | `0x5fd19e` | **CALL** | `(unique, 0x100009a4, 10)` | `(ram, 0x53cbe0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 504 | `0x5fd19e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5fd19e` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5fd19e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5fd19e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5fd19e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5fd19e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5fd19e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100008ba, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5fd19e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5fd19e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5fd19e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5fd19e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5fd19e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5fd19e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5fd19e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5fd19e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5fd19e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5fd19e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5fd19e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5fd19e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5fd19e` | **COPY** | `(unique, 0x100008ba, 4)` | `(unique, 0x100009a0, 4)` | Direct copy/assignment of a value |
| 524 | `0x5fd19e` | **CAST** | `(unique, 0x100009a0, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 525 | `0x5fd19e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100009a4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x5fd1a3` | **INT_ADD** | `(unique, 0x100009ae, 4)` | `(register, 0x0, 4), (const, 0x558, 4)` | Integer addition |
| 527 | `0x5fd1a3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 528 | `0x5fd1a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 529 | `0x5fd1a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5fd1a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x5fd1a9` | **INT_ADD** | `(unique, 0x100009b2, 4)` | `(register, 0x0, 4), (const, 0x55c, 4)` | Integer addition |
| 532 | `0x5fd1a9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 533 | `0x5fd1a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 534 | `0x5fd1a9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5fd1a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x5fd1af` | **INT_ADD** | `(unique, 0x100009b6, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 537 | `0x5fd1af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 538 | `0x5fd1af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x5fd1b5` | **CALL** | `` | `(ram, 0x732b00, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 540 | `0x5fd1b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5fd1b5` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5fd1b5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5fd1b5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5fd1b5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5fd1b5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5fd1b5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5fd1b5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5fd1b5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5fd1b5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5fd1b5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5fd1b5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5fd1b5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5fd1b5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5fd1b5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5fd1b5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5fd1b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5fd1b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5fd1b5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 559 | `0x5fd1bd` | **BRANCH** | `` | `(ram, 0x5fd1cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 560 | `0x5fd1c1` | **CALL** | `` | `(ram, 0x610f20, 8), (const, 0x0, 4)` | Direct function call |
| 561 | `0x5fd1c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5fd1c1` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5fd1c1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5fd1c1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5fd1c1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5fd1c1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5fd1c1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5fd1c1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5fd1c1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5fd1c1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5fd1c1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5fd1c1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5fd1c1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5fd1c1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5fd1c1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5fd1c1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5fd1c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5fd1c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5fd1c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 580 | `0x5fd1c9` | **BRANCH** | `` | `(ram, 0x5fd1cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 581 | `0x5fd1cd` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x5fd1cd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x5fd1cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x5fd1cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x5fd1cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x5fd1cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x5fd1cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x5fd1cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x5fd1cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x5fd1cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x5fd1cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x5fd1cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x5fd1cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x5fd1cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x5fd1cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x5fd1cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x5fd1cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x5fd1cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x5fd1cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x5fd1cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 601 | `0x5fd1d8` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 602 | `0x5fd1df` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 603 | `0x5fd1df` | **CBRANCH** | `` | `(ram, 0x5fcf80, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 604 | `0x5fd1e8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x0, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 605 | `0x5fd1e8` | **CBRANCH** | `` | `(ram, 0x5fd209, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 606 | `0x5fd1ea` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 607 | `0x5fd1ea` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x5fd1ea` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x5fd1ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x5fd1ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x5fd1ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x5fd1ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x5fd1ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x5fd1ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x5fd1ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x5fd1ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x5fd1ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x5fd1ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x5fd1ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x5fd1ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x5fd1ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x5fd1ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x5fd1ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x5fd1ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x5fd1ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 626 | `0x5fd1ee` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 627 | `0x5fd1ee` | **CBRANCH** | `` | `(ram, 0x5fd202, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 628 | `0x5fd1f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 629 | `0x5fd1f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x5fd1f0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x5fd1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x5fd1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x5fd1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x5fd1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x5fd1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x5fd1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x5fd1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x5fd1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x5fd1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x5fd1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x5fd1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x5fd1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x5fd1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x5fd1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x5fd1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x5fd1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x5fd1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x5fd1f0` | **PTRSUB** | `(unique, 0x100007a6, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 649 | `0x5fd1f0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100007a6, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 650 | `0x5fd1f5` | **CALL** | `` | `(ram, 0x610f20, 8), (unique, 0x17200, 4)` | Direct function call |
| 651 | `0x5fd1f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5fd1f5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5fd1f5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5fd1f5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5fd1f5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5fd1f5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5fd1f5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5fd1f5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5fd1f5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5fd1f5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5fd1f5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5fd1f5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5fd1f5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5fd1f5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5fd1f5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5fd1f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5fd1f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5fd1f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 669 | `0x5fd1fd` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 670 | `0x5fd200` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 671 | `0x5fd200` | **CBRANCH** | `` | `(ram, 0x5fd1f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 672 | `0x5fd202` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 673 | `0x5fd223` | **CALL** | `` | `(ram, 0x5fb280, 8), (unique, 0x1000071e, 4)` | Direct function call |
| 674 | `0x5fd223` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5fd223` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x18, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5fd223` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5fd223` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5fd223` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5fd223` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5fd223` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5fd223` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5fd223` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5fd223` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5fd223` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5fd223` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5fd223` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5fd223` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5fd223` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5fd223` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5fd223` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5fd223` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5fd223` | **PTRSUB** | `(unique, 0x1000071e, 4)` | `(const, 0x0, 4), (const, 0xc09910, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 693 | `0x5fd232` | **CALL** | `` | `(ram, 0x5fb9c0, 8), (stack, 0xffffffffffffffac, 4)` | Direct function call |
| 694 | `0x5fd232` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5fd232` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5fd232` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5fd232` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5fd232` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5fd232` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5fd232` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5fd232` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5fd232` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5fd232` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5fd232` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5fd232` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5fd232` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5fd232` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5fd232` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5fd232` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5fd232` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5fd232` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 712 | `0x5fd239` | **CALL** | `` | `(ram, 0x5fba60, 8)` | Direct function call |
| 713 | `0x5fd239` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5fd239` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5fd239` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5fd239` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5fd239` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5fd239` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5fd239` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5fd239` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5fd239` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5fd239` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5fd239` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5fd239` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5fd239` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5fd239` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5fd239` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5fd239` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5fd239` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5fd239` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd0a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 731 | `0x5fd240` | **CALL** | `` | `(ram, 0x5fc4a0, 8)` | Direct function call |
| 732 | `0x5fd240` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5fd240` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5fd240` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5fd240` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5fd240` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5fd240` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5fd240` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5fd240` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5fd240` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5fd240` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5fd240` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5fd240` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5fd240` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5fd240` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5fd240` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5fd240` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5fd240` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5fd240` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 750 | `0x5fd247` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 751 | `0x5fd247` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5fd247` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5fd247` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5fd247` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x5fd247` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x5fd247` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x5fd247` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5fd247` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x5fd247` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x5fd247` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5fd247` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5fd247` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5fd247` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x5fd247` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x5fd247` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x5fd247` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x5fd247` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)