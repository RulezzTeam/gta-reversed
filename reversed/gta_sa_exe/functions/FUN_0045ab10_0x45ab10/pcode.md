# P-code Listing: `FUN_0045ab10`

> **Function:** `FUN_0045ab10` | **Entry:** `0x45ab10` | **Total ops:** 358

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c5b00` | `0x4c5b00` | — | [method.md](../FUN_004c5b00_0x4c5b00/method.md) | No |
| `FUN_006e2d50` | `0x6e2d50` | — | [method.md](../FUN_006e2d50_0x6e2d50/method.md) | No |
| `FUN_006c4190` | `0x6c4190` | — | [method.md](../FUN_006c4190_0x6c4190/method.md) | No |
| `FUN_004c5b30` | `0x4c5b30` | — | [method.md](../FUN_004c5b30_0x4c5b30/method.md) | No |
| `FUN_006c8e20` | `0x6c8e20` | — | [method.md](../FUN_006c8e20_0x6c8e20/method.md) | No |
| `FUN_006b0a90` | `0x6b0a90` | — | [method.md](../FUN_006b0a90_0x6b0a90/method.md) | No |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |
| `FUN_00536be0` | `0x536be0` | — | [method.md](../FUN_00536be0_0x536be0/method.md) | No |
| `FUN_0059b020` | `0x59b020` | — | [method.md](../FUN_0059b020_0x59b020/method.md) | No |
| `FUN_0042f5a0` | `0x42f5a0` | — | [method.md](../FUN_0042f5a0_0x42f5a0/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_0050c7c0` | `0x50c7c0` | — | [method.md](../FUN_0050c7c0_0x50c7c0/method.md) | No |
| `FUN_0050c1b0` | `0x50c1b0` | — | [method.md](../FUN_0050c1b0_0x50c1b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| float10 | float10 | — |
| byte | byte | — |
| char | char | — |
| undefined2 | undefined2 | — |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| float | float | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45ab10` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x45ab10` | **COPY** | `(unique, 0x1000016e, 2)` | `(stack, 0x14, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x45ab12` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x837a11, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x45ab1d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x45ab1d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x45ab2e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4c5b00, 8), (stack, 0x14, 2)` | Direct function call |
| 6 | `0x45ab2e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x45ab2e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x45ab2e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000170, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x45ab2e` | **INDIRECT** | `(stack, 0x14, 2)` | `(stack, 0x14, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x45ab2e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x45ab2e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x45ab2e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x45ab2e` | **COPY** | `(unique, 0x10000170, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x45ab36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x45ab38` | **CBRANCH** | `` | `(ram, 0x45ab61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x45ab3f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0xa18, 4)` | Direct function call |
| 17 | `0x45ab3f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x45ab3f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x45ab3f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x45ab3f` | **INDIRECT** | `(stack, 0x14, 2)` | `(stack, 0x14, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x45ab3f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x45ab3f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x45ab3f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x45ab4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x45ab4f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x45ab53` | **CBRANCH** | `` | `(ram, 0x45abc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x45ab5a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c4190, 8), (unique, 0x1000016e, 2), (const, 0x2, 4)` | Direct function call |
| 28 | `0x45ab5a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x45ab5a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x45ab5a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x45ab5a` | **INDIRECT** | `(stack, 0x14, 2)` | `(stack, 0x14, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x45ab5a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x45ab5a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x45ab5a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x45ab5f` | **BRANCH** | `` | `(ram, 0x45abc8, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x45ab62` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4c5b30, 8), (unique, 0x1000016e, 2)` | Direct function call |
| 37 | `0x45ab62` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x45ab62` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x45ab62` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x45ab62` | **INDIRECT** | `(stack, 0x14, 2)` | `(stack, 0x14, 2), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x45ab62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x45ab62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x45ab62` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x45ab6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x45ab6c` | **CBRANCH** | `` | `(ram, 0x45ab99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x45ab73` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0xa04, 4)` | Direct function call |
| 47 | `0x45ab73` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x45ab73` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x45ab73` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x45ab73` | **INDIRECT** | `(stack, 0x14, 2)` | `(stack, 0x14, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x45ab73` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x45ab73` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x45ab73` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x45ab81` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x45ab83` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x45ab8b` | **CBRANCH** | `` | `(ram, 0x45abc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x45ab92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c8e20, 8), (unique, 0x1000016e, 2), (const, 0x2, 4)` | Direct function call |
| 58 | `0x45ab92` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x45ab92` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x45ab92` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x45ab92` | **INDIRECT** | `(stack, 0x14, 2)` | `(stack, 0x14, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x45ab92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x45ab92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x45ab92` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x45ab97` | **BRANCH** | `` | `(ram, 0x45abc8, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x45ab9e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x988, 4)` | Direct function call |
| 67 | `0x45ab9e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x45ab9e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x45ab9e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x45ab9e` | **INDIRECT** | `(stack, 0x14, 2)` | `(stack, 0x14, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x45ab9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x45ab9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x45ab9e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x45abac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x45abae` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x45abb6` | **CBRANCH** | `` | `(ram, 0x45abc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x45abbf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6b0a90, 8), (unique, 0x1000016e, 2), (const, 0x2,...` | Direct function call |
| 78 | `0x45abbf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x45abbf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x45abbf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x45abbf` | **INDIRECT** | `(stack, 0x14, 2)` | `(stack, 0x14, 2), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x45abbf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x45abbf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x45abbf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x45abc4` | **BRANCH** | `` | `(ram, 0x45abc8, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x45abc6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 87 | `0x45abc6` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x45abc6` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x45abc6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x45abc6` | **MULTIEQUAL** | `(stack, 0x14, 2)` | `(stack, 0x14, 2), (stack, 0x14, 2), (stack, 0x14, 2)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x45abc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x45abc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x45abc8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x45abc8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x45abc8` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x45abc8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x45abc8` | **MULTIEQUAL** | `(stack, 0x14, 2)` | `(stack, 0x14, 2), (stack, 0x14, 2), (stack, 0x14, 2), (st...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x45abc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x45abc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x45abd0` | **FLOAT_ADD** | `(unique, 0x10000151, 4)` | `(stack, 0xc, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 101 | `0x45abd9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x45abe8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x45abf0` | **CALL** | `(unique, 0x10000174, 10)` | `(ram, 0x5696c0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 104 | `0x45abf0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x45abf0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x45abf0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x45abf0` | **INDIRECT** | `(stack, 0x14, 2)` | `(stack, 0x14, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x45abf0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x45abf0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x45abf0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x45abf0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000174, 10)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x45abf5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 113 | `0x45abfe` | **CALL** | `(unique, 0x1000017e, 10)` | `(ram, 0x536be0, 8)` | Direct function call |
| 114 | `0x45abfe` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x45abfe` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x45abfe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x45abfe` | **INDIRECT** | `(stack, 0x14, 2)` | `(stack, 0x14, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x45abfe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x45abfe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x45abfe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x45abfe` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000017e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x45ac03` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 123 | `0x45ac03` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 124 | `0x45ac0f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 125 | `0x45ac13` | **CALL** | `` | `(ram, 0x59b020, 8), (stack, 0x10, 4)` | Direct function call |
| 126 | `0x45ac13` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x45ac13` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x45ac13` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x45ac13` | **INDIRECT** | `(stack, 0x14, 2)` | `(stack, 0x14, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x45ac13` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x45ac13` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x45ac13` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x45ac18` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 134 | `0x45ac18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x45ac18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x45ac1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x45ac1d` | **CBRANCH** | `` | `(ram, 0x45ac3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x45ac23` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 139 | `0x45ac23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 140 | `0x45ac23` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x45ac23` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x45ac23` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x45ac23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x45ac26` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 145 | `0x45ac26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x45ac26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x45ac2d` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 148 | `0x45ac2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 149 | `0x45ac2d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x45ac2d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x45ac2d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x45ac2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x45ac30` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 154 | `0x45ac30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x45ac30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x45ac37` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 157 | `0x45ac37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 158 | `0x45ac37` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x45ac37` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x45ac37` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x45ac37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x45ac3a` | **BRANCH** | `` | `(ram, 0x45ac51, 1)` | Unconditional jump to target address |
| | | | | | |
| 163 | `0x45ac48` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 164 | `0x45ac48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 165 | `0x45ac48` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x45ac48` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x45ac48` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x45ac48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x45ac4b` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 170 | `0x45ac4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 171 | `0x45ac4b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x45ac4b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x45ac4b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x45ac4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x45ac4e` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 176 | `0x45ac4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 177 | `0x45ac4e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x45ac4e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x45ac4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x45ac4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x45ac51` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 182 | `0x45ac51` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x45ac51` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x45ac51` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x45ac51` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x45ac51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x45ac54` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 188 | `0x45ac56` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x40, 1)` | Bitwise OR |
| | | | | | |
| 189 | `0x45ac58` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 190 | `0x45ac58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 191 | `0x45ac58` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x45ac58` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x45ac58` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x45ac58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x45ac5b` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(register, 0x0, 4), (const, 0x428, 4)` | Integer addition |
| 196 | `0x45ac5b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 197 | `0x45ac5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x45ac61` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 199 | `0x45ac64` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(register, 0x0, 4), (const, 0x428, 4)` | Integer addition |
| 200 | `0x45ac64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 201 | `0x45ac64` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x45ac64` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x45ac64` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x45ac64` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x45ac6a` | **CALL** | `` | `(ram, 0x42f5a0, 8), (register, 0x0, 4)` | Direct function call |
| 206 | `0x45ac6a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x45ac6a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x45ac6a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x45ac6a` | **INDIRECT** | `(stack, 0x14, 2)` | `(stack, 0x14, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x45ac6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x45ac6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x45ac6a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x45ac6f` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(register, 0x0, 4), (const, 0x42d, 4)` | Integer addition |
| 214 | `0x45ac6f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 215 | `0x45ac6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x45ac78` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 217 | `0x45ac78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x45ac7a` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(register, 0x0, 4), (const, 0x428, 4)` | Integer addition |
| 219 | `0x45ac7a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 220 | `0x45ac7a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x45ac80` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(register, 0x0, 4), (const, 0x3ba, 4)` | Integer addition |
| 222 | `0x45ac80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 223 | `0x45ac80` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x45ac80` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x45ac80` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x45ac80` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x45ac86` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(register, 0x0, 4), (const, 0x3bb, 4)` | Integer addition |
| 228 | `0x45ac86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 229 | `0x45ac86` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x45ac86` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x45ac86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x45ac86` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x45ac8c` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(register, 0x0, 4), (const, 0x3b9, 4)` | Integer addition |
| 234 | `0x45ac8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 235 | `0x45ac8c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x45ac8c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x45ac8c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x45ac8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x45ac92` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(register, 0x0, 4), (const, 0x3c8, 4)` | Integer addition |
| 240 | `0x45ac92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4110000...` | Store value to memory address |
| 241 | `0x45ac92` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x45ac92` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x45ac92` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x45ac92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x45ac9c` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(register, 0x0, 4), (const, 0x3d0, 4)` | Integer addition |
| 246 | `0x45ac9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x9, 1)` | Store value to memory address |
| 247 | `0x45ac9c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x45ac9c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x45ac9c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x45ac9c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x45aca3` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(register, 0x0, 4), (const, 0x3b7, 4)` | Integer addition |
| 252 | `0x45aca3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 253 | `0x45aca3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x45aca3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x45aca3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x45aca3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x45aca9` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(register, 0x0, 4), (const, 0x3b8, 4)` | Integer addition |
| 258 | `0x45aca9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 259 | `0x45aca9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x45aca9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x45aca9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x45aca9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x45acaf` | **CBRANCH** | `` | `(ram, 0x45acb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x45acb1` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise OR |
| | | | | | |
| 265 | `0x45acb3` | **BRANCH** | `` | `(ram, 0x45acb7, 1)` | Unconditional jump to target address |
| | | | | | |
| 266 | `0x45acb5` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xef, 1)` | Bitwise AND |
| | | | | | |
| 267 | `0x45acb7` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 268 | `0x45acb8` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(register, 0x0, 4), (const, 0x428, 4)` | Integer addition |
| 269 | `0x45acb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 270 | `0x45acb8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x45acb8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x45acb8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x45acb8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x45acbe` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x0, 4)` | Direct function call |
| 275 | `0x45acbe` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x45acbe` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x45acbe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x45acbe` | **INDIRECT** | `(stack, 0x14, 2)` | `(stack, 0x14, 2), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x45acbe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x45acbe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x45acbe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x45acc6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 283 | `0x45acc6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x45acc6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x45acc6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x45acc6` | **INDIRECT** | `(stack, 0x14, 2)` | `(stack, 0x14, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x45acc6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x45acc6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x45acc6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 290 | `0x45acce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 291 | `0x45acd0` | **CBRANCH** | `` | `(ram, 0x45ace9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x45acd5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 293 | `0x45acd5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x45acd5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x45acd5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x45acd5` | **INDIRECT** | `(stack, 0x14, 2)` | `(stack, 0x14, 2), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x45acd5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x45acd5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x45acd5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x45acda` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 301 | `0x45acda` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x45acda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x45acdd` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 304 | `0x45ace3` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x48, 1)` | Bitwise OR |
| | | | | | |
| 305 | `0x45ace6` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 306 | `0x45ace6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 307 | `0x45ace6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x45ace6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x45ace6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x45ace6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x45ace9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| 312 | `0x45ace9` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x45ace9` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x45ace9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x45ace9` | **MULTIEQUAL** | `(stack, 0x14, 2)` | `(stack, 0x14, 2), (stack, 0x14, 2)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x45ace9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x45ace9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x45ace9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 319 | `0x45acf6` | **PTRSUB** | `(unique, 0x1000015a, 4)` | `(const, 0x0, 4), (const, 0xb7ce48, 4)` | Pointer subtraction or struct field offset access |
| 320 | `0x45acf6` | **INT_MULT** | `(unique, 0x10000166, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 321 | `0x45acf6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000015a, 4), (unique, 0x10000166, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x45acff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 323 | `0x45acff` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x45acff` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x45acff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x45ad01` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 327 | `0x45ad01` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x45ad01` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x45ad01` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x45ad01` | **INDIRECT** | `(stack, 0x14, 2)` | `(stack, 0x14, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x45ad01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x45ad01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x45ad01` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 334 | `0x45ad06` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x45ad12` | **CALL** | `` | `(ram, 0x50c7c0, 8), (register, 0x0, 4), (const, 0x12, 4),...` | Direct function call |
| 336 | `0x45ad12` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x45ad12` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x45ad12` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x45ad12` | **INDIRECT** | `(stack, 0x14, 2)` | `(stack, 0x14, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x45ad12` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x45ad12` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x45ad12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x45ad12` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 344 | `0x45ad1e` | **CALL** | `` | `(ram, 0x50c1b0, 8), (const, 0x1, 4)` | Direct function call |
| 345 | `0x45ad1e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x45ad1e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x45ad1e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x45ad1e` | **INDIRECT** | `(stack, 0x14, 2)` | `(stack, 0x14, 2), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x45ad1e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x45ad1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x45ad1e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x45ad1e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 353 | `0x45ad29` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x45ad33` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 355 | `0x45ad33` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 356 | `0x45ad33` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 357 | `0x45ad33` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |