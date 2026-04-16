# P-code Listing: `FUN_006a01a0`

> **Function:** `FUN_006a01a0` | **Entry:** `0x6a01a0` | **Total ops:** 317

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0069ff20` | `0x69ff20` | — | [method.md](../FUN_0069ff20_0x69ff20/method.md) | No |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00538950` | `0x538950` | — | [method.md](../FUN_00538950_0x538950/method.md) | No |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |
| `FUN_0069f670` | `0x69f670` | — | [method.md](../FUN_0069f670_0x69f670/method.md) | No |
| `FUN_0069f490` | `0x69f490` | — | [method.md](../FUN_0069f490_0x69f490/method.md) | No |
| `FUN_0069f5d0` | `0x69f5d0` | — | [method.md](../FUN_0069f5d0_0x69f5d0/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0069f7e0` | `0x69f7e0` | — | [method.md](../FUN_0069f7e0_0x69f7e0/method.md) | No |
| `FUN_0057d720` | `0x57d720` | — | [method.md](../FUN_0057d720_0x57d720/method.md) | No |
| `FUN_005619d0` | `0x5619d0` | — | [method.md](../FUN_005619d0_0x5619d0/method.md) | No |
| `FUN_0069f9a0` | `0x69f9a0` | — | [method.md](../FUN_0069f9a0_0x69f9a0/method.md) | No |
| `FUN_00561a00` | `0x561a00` | — | [method.md](../FUN_00561a00_0x561a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| char | char | — |
| bool | bool | — |
| FILE * | FILE | — |
| undefined4 | undefined4 | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a01ab` | **COPY** | `(unique, 0x10000230, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6a01b0` | **COPY** | `(unique, 0x10000235, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6a01b5` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(unique, 0x100002e4, 4), (const, 0x21, 4)` | Integer addition |
| 3 | `0x6a01b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x6a01b5` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6a01b5` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6a01b5` | **CAST** | `(unique, 0x100002e4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 7 | `0x6a01b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6a01b9` | **CALL** | `` | `(ram, 0x69ff20, 8), (stack, 0x4, 4)` | Direct function call |
| 9 | `0x6a01b9` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6a01b9` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6a01b9` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6a01b9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x6a01c3` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x10000252, 4)` | Direct function call |
| 14 | `0x6a01c3` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6a01c3` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6a01c3` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6a01c3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6a01c3` | **PTRSUB** | `(unique, 0x10000252, 4)` | `(const, 0x0, 4), (const, 0x870fb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x6a01d7` | **BRANCHIND** | `` | `(ram, 0xba67cc, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 20 | `0x6a01de` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x870fa0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x6a01e8` | **BRANCH** | `` | `(ram, 0x6a0213, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x6a01ea` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x870f94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x6a01ef` | **BRANCH** | `` | `(ram, 0x6a020e, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x6a01f1` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x870f88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x6a01fb` | **BRANCH** | `` | `(ram, 0x6a0213, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x6a01fd` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x870f7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x6a0207` | **BRANCH** | `` | `(ram, 0x6a0213, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x6a0209` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x870f70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x6a0213` | **CALL** | `` | `(ram, 0x821bb5, 8), (stack, 0xffffffffffffffcc, 4), (stac...` | Direct function call |
| 30 | `0x6a0213` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6a0213` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6a0213` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x6a0213` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6a0213` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6a0213` | **PTRSUB** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x6a021b` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x6a021b` | **MULTIEQUAL** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (ram, 0xba67cc, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x6a021b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x6a021b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x6a021e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x6a0228` | **CALL** | `(unique, 0x100002ec, 4)` | `(ram, 0x538900, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 42 | `0x6a0228` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6a0228` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6a0228` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6a0228` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6a0228` | **PTRSUB** | `(unique, 0x10000242, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x6a0228` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6a022f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x6a0237` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 50 | `0x6a0237` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6a0237` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6a0237` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6a0237` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x6a023e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x6a0244` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 56 | `0x6a0244` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6a0244` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6a0244` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6a0244` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x6a024c` | **COPY** | `(register, 0xc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 61 | `0x6a024c` | **COPY** | `(unique, 0x100002d8, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x6a0255` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100002b0, 4), (unique, 0x100002b4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x6a0255` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1), (ram, 0xb72910, 1...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x6a0255` | **MULTIEQUAL** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (ram, 0xba67cc, 1), (ram, 0xba67cc, 1...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x6a0255` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x6a0255` | **MULTIEQUAL** | `(unique, 0x100002e0, 4)` | `(unique, 0x100002c4, 4), (unique, 0x100002c8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x6a0255` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x6a0255` | **MULTIEQUAL** | `(unique, 0x1000022c, 1)` | `(unique, 0x1000022c, 1), (unique, 0x1000022c, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x6a0255` | **MULTIEQUAL** | `(unique, 0x10000231, 1)` | `(unique, 0x10000231, 1), (unique, 0x10000231, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x6a0255` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100002e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x6a025b` | **CBRANCH** | `` | `(ram, 0x6a0269, 1), (unique, 0x1000022c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x6a0263` | **CBRANCH** | `` | `(ram, 0x6a0387, 1), (unique, 0x10000231, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x6a0269` | **COPY** | `(register, 0x14, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x6a026b` | **BRANCH** | `` | `(ram, 0x6a0270, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x6a0270` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x6a0270` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(register, 0x14, 2), (register, 0x14, 2)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x6a0270` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x6a0270` | **MULTIEQUAL** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (ram, 0xba67cc, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x6a0270` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x6a0270` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x6a0270` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x6a0272` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffda, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x6a0278` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 84 | `0x6a0278` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6a0278` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6a0278` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6a0278` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6a0278` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x6a0280` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x6a0283` | **CBRANCH** | `` | `(ram, 0x6a0298, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x6a0289` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x14, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 92 | `0x6a028c` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 93 | `0x6a028d` | **INT_ADD** | `(register, 0x14, 2)` | `(register, 0x14, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 94 | `0x6a028e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 2), (const, 0x8, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 95 | `0x6a0292` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 96 | `0x6a0292` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6a0292` | **PTRSUB** | `(unique, 0x10000276, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x6a0292` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000276, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x6a0296` | **CBRANCH** | `` | `(ram, 0x6a0270, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x6a0298` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x6a0298` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x6a029c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x6a02a2` | **CBRANCH** | `` | `(ram, 0x6a0255, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 104 | `0x6a02a2` | **COPY** | `(unique, 0x100002b0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 105 | `0x6a02a2` | **COPY** | `(unique, 0x100002c4, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x6a02a6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x6a02b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 108 | `0x6a02b0` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6a02b0` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6a02b0` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6a02b0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100002c0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6a02b0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6a02b0` | **COPY** | `(unique, 0x10000256, 4)` | `(const, 0x870fb8, 4)` | Direct copy/assignment of a value |
| 114 | `0x6a02b0` | **COPY** | `(unique, 0x100002c0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x6a02b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x6a02ba` | **CBRANCH** | `` | `(ram, 0x6a02e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x6a02c5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x6a02d2` | **CALL** | `` | `(ram, 0x69f670, 8), (stack, 0xffffffffffffffe8, 4), (regi...` | Direct function call |
| 119 | `0x6a02d2` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6a02d2` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6a02d2` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6a02d2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6a02d2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x6a02db` | **INT_ADD** | `(unique, 0x1000031c, 4)` | `(unique, 0x10000318, 4), (const, 0x21, 4)` | Integer addition |
| 125 | `0x6a02db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 126 | `0x6a02db` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6a02db` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6a02db` | **CAST** | `(unique, 0x10000318, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 129 | `0x6a02db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x6a02df` | **BRANCH** | `` | `(ram, 0x6a0255, 1)` | Unconditional jump to target address |
| 131 | `0x6a02df` | **COPY** | `(unique, 0x100002b4, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 132 | `0x6a02df` | **COPY** | `(unique, 0x100002c8, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x6a02e6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 134 | `0x6a02f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 135 | `0x6a02f0` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6a02f0` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6a02f0` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6a02f0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6a02f0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6a02f0` | **COPY** | `(unique, 0x1000024e, 4)` | `(const, 0x870f68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x6a02f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x6a02fa` | **CBRANCH** | `` | `(ram, 0x6a031d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x6a0301` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x6a030a` | **CALL** | `` | `(ram, 0x69f490, 8), (stack, 0xffffffffffffffe8, 4), (regi...` | Direct function call |
| 145 | `0x6a030a` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6a030a` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6a030a` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6a030a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6a030a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x6a0313` | **COPY** | `(unique, 0x1000022e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x6a0318` | **BRANCH** | `` | `(ram, 0x6a0255, 1)` | Unconditional jump to target address |
| 152 | `0x6a0318` | **COPY** | `(unique, 0x100002b8, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 153 | `0x6a0318` | **COPY** | `(unique, 0x100002cc, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x6a031f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x6a0329` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 156 | `0x6a0329` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6a0329` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6a0329` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6a0329` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6a0329` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6a0329` | **COPY** | `(unique, 0x1000024a, 4)` | `(const, 0x870f60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x6a0331` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x6a0333` | **CBRANCH** | `` | `(ram, 0x6a0357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x6a033a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x6a0344` | **CALL** | `` | `(ram, 0x69f5d0, 8), (stack, 0xffffffffffffffe8, 4), (regi...` | Direct function call |
| 166 | `0x6a0344` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6a0344` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6a0344` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6a0344` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6a0344` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x6a034d` | **COPY** | `(unique, 0x10000233, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x6a0352` | **BRANCH** | `` | `(ram, 0x6a0255, 1)` | Unconditional jump to target address |
| 173 | `0x6a0352` | **COPY** | `(unique, 0x100002bc, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 174 | `0x6a0352` | **COPY** | `(unique, 0x100002d0, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x6a035b` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x6a035d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 177 | `0x6a035f` | **CBRANCH** | `` | `(ram, 0x6a0255, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 178 | `0x6a035f` | **COPY** | `(unique, 0x100002d4, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x6a0365` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x6a0365` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x6a0365` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x6a0365` | **MULTIEQUAL** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (ram, 0xba67cc, 1)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x6a0365` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x6a0365` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x6a0365` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x6a0367` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 187 | `0x6a036d` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 188 | `0x6a036d` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6a036d` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6a036d` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6a036d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6a036d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x6a0379` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 194 | `0x6a037a` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 195 | `0x6a037b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 196 | `0x6a037e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (stack, 0xffffffffffffffe8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 197 | `0x6a0380` | **CBRANCH** | `` | `(ram, 0x6a0365, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 198 | `0x6a0380` | **COPY** | `(unique, 0x100002dc, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x6a0387` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x6a0387` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x6a038a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x6a038a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x6a038d` | **LOAD** | `(unique, 0x100002f0, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 204 | `0x6a038d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x6a038f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x6a0391` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 207 | `0x6a0393` | **CBRANCH** | `` | `(ram, 0x6a03a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x6a0395` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 209 | `0x6a0395` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Integer addition |
| 210 | `0x6a0395` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 211 | `0x6a0395` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x6a0395` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x6a0395` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6a0395` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x6a0395` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6a0395` | **MULTIEQUAL** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (ram, 0xba67cc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 217 | `0x6a0397` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x6a0397` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x6a039a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 220 | `0x6a039b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x6a039e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x100002f4, 4)` | Unsigned integer less-than (<) |
| 222 | `0x6a039e` | **CAST** | `(unique, 0x100002f4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x6a03a0` | **CBRANCH** | `` | `(ram, 0x6a0395, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x6a03a2` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x6a03a2` | **MULTIEQUAL** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (ram, 0xba67cc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x6a03a3` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 227 | `0x6a03a3` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6a03a3` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6a03a3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x6a03b7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000246, 4), (const, 0x0, 4)` | Direct function call |
| 231 | `0x6a03b7` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6a03b7` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6a03b7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6a03b7` | **COPY** | `(unique, 0x10000246, 4)` | `(const, 0x865264, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x6a03bd` | **CALL** | `(unique, 0x100002f8, 4)` | `(ram, 0x69f7e0, 8), (register, 0x0, 4)` | Direct function call |
| 236 | `0x6a03bd` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6a03bd` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6a03bd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6a03bd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x6a03c7` | **PTRADD** | `(unique, 0x100002fc, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 241 | `0x6a03c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x6a03cb` | **BRANCH** | `` | `(ram, 0x6a03d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 243 | `0x6a03d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 244 | `0x6a03d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x6a03d0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x6a03d0` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x6a03d0` | **MULTIEQUAL** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (ram, 0xba67cc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 248 | `0x6a03d2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x6a03d3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 250 | `0x6a03d3` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6a03d3` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x6a03d5` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x6a03d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 254 | `0x6a03d8` | **CBRANCH** | `` | `(ram, 0x6a03d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x6a03df` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(unique, 0x10000300, 4), (const, 0x22, 4)` | Integer addition |
| 256 | `0x6a03df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 257 | `0x6a03df` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6a03df` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6a03df` | **CAST** | `(unique, 0x10000300, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 260 | `0x6a03df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x6a03e3` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x1000023a, 4)` | Direct function call |
| 262 | `0x6a03e3` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6a03e3` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6a03e3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6a03e3` | **PTRSUB** | `(unique, 0x1000023a, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 266 | `0x6a03ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 267 | `0x6a03f1` | **CBRANCH** | `` | `(ram, 0x6a043f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x6a03f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72910, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 269 | `0x6a03fa` | **CBRANCH** | `` | `(ram, 0x6a043f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x6a03fc` | **INT_ADD** | `(unique, 0x1000030c, 4)` | `(unique, 0x10000308, 4), (const, 0x23, 4)` | Integer addition |
| 271 | `0x6a03fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x6a03fc` | **CAST** | `(unique, 0x10000308, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 273 | `0x6a03fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x6a03ff` | **INT_EQUAL** | `(unique, 0x10000201, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 275 | `0x6a0401` | **CBRANCH** | `` | `(ram, 0x6a043f, 1), (unique, 0x10000201, 1)` | Conditional branch based on boolean condition |
| 276 | `0x6a0401` | **MULTIEQUAL** | `(unique, 0x10000202, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x6a0401` | **MULTIEQUAL** | `(unique, 0x10000203, 1)` | `(ram, 0xba67cc, 1), (ram, 0xba67cc, 1)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x6a0401` | **MULTIEQUAL** | `(unique, 0x10000228, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x6a0401` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x6a0408` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000202, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 281 | `0x6a040a` | **CBRANCH** | `` | `(ram, 0x6a043f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x6a0411` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x57d720, 8)` | Direct function call |
| 283 | `0x6a0411` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(unique, 0x10000202, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6a0411` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(unique, 0x10000203, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6a0411` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000228, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 286 | `0x6a0416` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 287 | `0x6a0418` | **CBRANCH** | `` | `(ram, 0x6a0438, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x6a041a` | **CALL** | `` | `(ram, 0x5619d0, 8)` | Direct function call |
| 289 | `0x6a041a` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6a041a` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6a041a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x6a0421` | **CALL** | `` | `(ram, 0x69f9a0, 8)` | Direct function call |
| 293 | `0x6a0421` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6a0421` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6a0421` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x6a042b` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x1000023e, 4)` | Direct function call |
| 297 | `0x6a042b` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6a042b` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6a042b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6a042b` | **PTRSUB** | `(unique, 0x1000023e, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 301 | `0x6a0433` | **CALL** | `` | `(ram, 0x561a00, 8)` | Direct function call |
| 302 | `0x6a0433` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6a0433` | **INDIRECT** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6a0433` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x6a0438` | **INT_ADD** | `(unique, 0x10000314, 4)` | `(unique, 0x10000310, 4), (const, 0x23, 4)` | Integer addition |
| 306 | `0x6a0438` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x6a0438` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x6a0438` | **MULTIEQUAL** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (ram, 0xba67cc, 1)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x6a0438` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x6a0438` | **CAST** | `(unique, 0x10000310, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 311 | `0x6a0438` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x6a043f` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1), (unique, 0x100002...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x6a043f` | **MULTIEQUAL** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1), (ram, 0xba67cc, 1), (unique, 0x100002...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 314 | `0x6a0443` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 315 | `0x6a0443` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| 316 | `0x6a0443` | **COPY** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |