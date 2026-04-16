# P-code Listing: `FUN_01088b10`

> **Function:** `FUN_01088b10` | **Entry:** `0x1088b10` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_011355d0` | `0x11355d0` | — | [method.md](../FUN_011355d0_0x11355d0/method.md) | No |
| `FUN_01135460` | `0x1135460` | — | [method.md](../FUN_01135460_0x1135460/method.md) | No |
| `FUN_011353c0` | `0x11353c0` | — | [method.md](../FUN_011353c0_0x11353c0/method.md) | No |
| `basic_string<>` | `0xcc1420` | — | [method.md](../basic_string_0xcc1420/method.md) | No |
| `FUN_01135610` | `0x1135610` | — | [method.md](../FUN_01135610_0x1135610/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| char | char | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1088b13` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1088b15` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c163a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1088b20` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1088b20` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1088b2e` | **COPY** | `(stack, 0xfffffffffffff7e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1088b43` | **CALL** | `` | `(ram, 0x11355d0, 8), (unique, 0x10000073, 4)` | Direct function call |
| 6 | `0x1088b43` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000007f, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1088b43` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1088b43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1088b43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1088b43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1088b43` | **PTRSUB** | `(unique, 0x10000073, 4)` | `(const, 0x0, 4), (const, 0x1483920, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x1088b43` | **COPY** | `(unique, 0x1000007f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1088b48` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1088b5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x1088b5f` | **CBRANCH** | `` | `(ram, 0x1088b74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1088b67` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1135460, 8)` | Direct function call |
| 17 | `0x1088b67` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1088b67` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1088b67` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1088b67` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1088b67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x1088b72` | **BRANCH** | `` | `(ram, 0x1088b85, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x1088b7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11353c0, 8), (stack, 0xfffffffffffff7e0, 4), (con...` | Direct function call |
| 24 | `0x1088b7a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1088b7a` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1088b7a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1088b7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1088b7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x1088b85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff7e4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x1088b85` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x1088b85` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (stack, 0xfffffffffffff7e...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x1088b85` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7e4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x1088b85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x1088b85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x1088b85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x1088b8c` | **CBRANCH** | `` | `(ram, 0x1088bbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1088b96` | **CALL** | `` | `(ram, 0xcc1420, 8), (unique, 0x10000077, 4)` | Direct function call |
| 38 | `0x1088b96` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1088b96` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1088b96` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1088b96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1088b96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1088b96` | **PTRSUB** | `(unique, 0x10000077, 4)` | `(const, 0x0, 4), (const, 0x153e62f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x1088ba1` | **INT_OR** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 45 | `0x1088baa` | **INT_AND** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 46 | `0x1088bb4` | **CALL** | `` | `(ram, 0x1135610, 8), (register, 0x4, 4)` | Direct function call |
| 47 | `0x1088bb4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1088bb4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1088bb4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1088bb4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x1088bbc` | **BRANCH** | `` | `(ram, 0x1088bee, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x1088bc8` | **CALL** | `` | `(ram, 0xcc1420, 8), (stack, 0xfffffffffffff7e4, 4)` | Direct function call |
| 53 | `0x1088bc8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1088bc8` | **INDIRECT** | `(stack, 0xfffffffffffff7e0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1088bc8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1088bc8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1088bc8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x1088bd3` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff7e0, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 59 | `0x1088bdc` | **INT_AND** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 60 | `0x1088be6` | **CALL** | `` | `(ram, 0x1135610, 8), (register, 0x0, 4)` | Direct function call |
| 61 | `0x1088be6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1088be6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1088be6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1088be6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x1088bee` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 66 | `0x1088bee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x1088bf1` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x1088bfb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x1088bfb` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |