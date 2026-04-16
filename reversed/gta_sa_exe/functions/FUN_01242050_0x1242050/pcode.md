# P-code Listing: `FUN_01242050`

> **Function:** `FUN_01242050` | **Entry:** `0x1242050` | **Total ops:** 261

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_011e4a00` | `0x11e4a00` | — | [method.md](../FUN_011e4a00_0x11e4a00/method.md) | No |
| `FUN_00e3bd50` | `0xe3bd50` | — | [method.md](../FUN_00e3bd50_0xe3bd50/method.md) | No |
| `FUN_01242770` | `0x1242770` | — | [method.md](../FUN_01242770_0x1242770/method.md) | No |
| `FUN_011e4d80` | `0x11e4d80` | — | [method.md](../FUN_011e4d80_0x11e4d80/method.md) | No |
| `FUN_012431c0` | `0x12431c0` | — | [method.md](../FUN_012431c0_0x12431c0/method.md) | No |
| `FUN_01231ca0` | `0x1231ca0` | — | [method.md](../FUN_01231ca0_0x1231ca0/method.md) | No |
| `FUN_012422d0` | `0x12422d0` | — | [method.md](../FUN_012422d0_0x12422d0/method.md) | No |
| `FUN_00e3b2c0` | `0xe3b2c0` | — | [method.md](../FUN_00e3b2c0_0xe3b2c0/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_011dd410` | `0x11dd410` | — | [method.md](../FUN_011dd410_0x11dd410/method.md) | No |
| `FUN_0129c6e0` | `0x129c6e0` | — | [method.md](../FUN_0129c6e0_0x129c6e0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_010245e0` | `0x10245e0` | — | [method.md](../FUN_010245e0_0x10245e0/method.md) | No |
| `FUN_01024260` | `0x1024260` | — | [method.md](../FUN_01024260_0x1024260/method.md) | No |
| `FUN_00e3b520` | `0xe3b520` | — | [method.md](../FUN_00e3b520_0xe3b520/method.md) | No |
| `FUN_012429b0` | `0x12429b0` | — | [method.md](../FUN_012429b0_0x12429b0/method.md) | No |
| `FUN_012063c0` | `0x12063c0` | — | [method.md](../FUN_012063c0_0x12063c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1242053` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1242055` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12e65e6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1242060` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1242060` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x124207a` | **CALL** | `` | `(ram, 0x11e4a00, 8)` | Direct function call |
| 5 | `0x124207a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001d7, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x124207a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x124207a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x124207a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x124207a` | **COPY** | `(unique, 0x100001d7, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x124207f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x124208e` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 12 | `0x124208e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x124208e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x124208e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x124208e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x124209b` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 17 | `0x124209b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x124209b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x124209b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x124209b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x12420a5` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 22 | `0x12420a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x12420a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x12420a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x12420a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x12420aa` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x12420b4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x12420d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1242770, 8)` | Direct function call |
| 29 | `0x12420d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x12420d5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x12420d5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x6800, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x12420d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x12420d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x12420d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x12420da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x8c8301be, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x12420df` | **CBRANCH** | `` | `(ram, 0x1242105, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x12420e8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x12420f5` | **CALL** | `` | `(ram, 0x11e4d80, 8)` | Direct function call |
| 39 | `0x12420f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x12420f5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x12420f5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x12420f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x12420f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x12420f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x12420fa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x1242100` | **BRANCH** | `` | `(ram, 0x12422b3, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x1242108` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 48 | `0x1242108` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1242108` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1242108` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1242108` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1242108` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1242108` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x124210d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3e1bf2b0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x1242112` | **CBRANCH** | `` | `(ram, 0x1242239, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x124211d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1231ca0, 8)` | Direct function call |
| 57 | `0x124211d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x124211d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x124211d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x124211d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x124211d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x124211d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x1242125` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x1242127` | **CBRANCH** | `` | `(ram, 0x124214f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x124212e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1231ca0, 8)` | Direct function call |
| 66 | `0x124212e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x124212e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x124212e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x124212e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x124212e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x124212e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x1242136` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x1242138` | **CBRANCH** | `` | `(ram, 0x124214f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x124213f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x12422d0, 8)` | Direct function call |
| 75 | `0x124213f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x124213f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x124213f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x124213f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x124213f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x124213f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x1242147` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x1242149` | **CBRANCH** | `` | `(ram, 0x1242237, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x124214f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x124214f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x124214f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x124214f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x124214f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x124214f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x1242155` | **CALL** | `` | `(ram, 0xe3b2c0, 8)` | Direct function call |
| 90 | `0x1242155` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1242155` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1242155` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1242155` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1242155` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1242155` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x124215a` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 97 | `0x124215a` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x1242164` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x124216b` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (stack, 0x4, 4)...` | Direct function call |
| 100 | `0x124216b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x124216b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x124216b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x124216b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x124216b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x124216b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x124216b` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x1242184` | **CALL** | `` | `(ram, 0x11dd410, 8)` | Direct function call |
| 108 | `0x1242184` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1242184` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1242184` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1242184` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1242184` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1242184` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1242184` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x1242194` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 116 | `0x1242194` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1242194` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1242194` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1242194` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1242194` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1242194` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1242194` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x12421a4` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 124 | `0x12421a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x12421a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x12421a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x12421a4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x12421a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x12421a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x12421a4` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x12421b1` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 132 | `0x12421b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x12421b1` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x12421b1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x12421b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x12421b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x12421b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x12421b1` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x12421be` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 140 | `0x12421be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x12421be` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x12421be` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x12421be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x12421be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x12421be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x12421be` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x12421ce` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 148 | `0x12421ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x12421ce` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x12421ce` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x12421ce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x12421ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x12421ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x12421ce` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x12421db` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 156 | `0x12421db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x12421db` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x12421db` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x12421db` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x12421db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x12421db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x12421db` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x12421e8` | **CALL** | `` | `(ram, 0x129c6e0, 8)` | Direct function call |
| 164 | `0x12421e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x12421e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x12421e8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x12421e8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x12421e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x12421e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x12421e8` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x12421f5` | **LOAD** | `(unique, 0x100001db, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 172 | `0x12421f5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x12421fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 174 | `0x12421fa` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 175 | `0x12421fa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x12421fa` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x12421fa` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x12421fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x12421fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x12421fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x12421fa` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x124220c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 183 | `0x1242213` | **CALL** | `` | `(ram, 0x10245e0, 8), (unique, 0x6800, 4)` | Direct function call |
| 184 | `0x1242213` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1242213` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1242213` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1242213` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1242213` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1242213` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1242213` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x1242223` | **CALL** | `` | `(ram, 0x1024260, 8)` | Direct function call |
| 192 | `0x1242223` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1242223` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1242223` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1242223` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1242223` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1242223` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1242223` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x1242228` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001c3, 4), (const, 0x8, 4)` | Left bit shift |
| 200 | `0x1242228` | **INT_ZEXT** | `(unique, 0x100001c3, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 201 | `0x1242232` | **CALL** | `` | `(ram, 0xe3b520, 8)` | Direct function call |
| 202 | `0x1242232` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1242232` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1242232` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1242232` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1242232` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1242232` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x1242241` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 209 | `0x1242241` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1242241` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1242241` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1242241` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1242241` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1242241` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x124225b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12429b0, 8)` | Direct function call |
| 216 | `0x124225b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x124225b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x124225b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x124225b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x124225b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x124225b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x1242260` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x8c8301be, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 223 | `0x1242265` | **CBRANCH** | `` | `(ram, 0x1242294, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x124226e` | **CALL** | `` | `(ram, 0x12063c0, 8)` | Direct function call |
| 225 | `0x124226e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x124226e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x124226e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x124226e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x124226e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x124226e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x124227a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x1242287` | **CALL** | `` | `(ram, 0x11e4d80, 8)` | Direct function call |
| 233 | `0x1242287` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1242287` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1242287` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1242287` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1242287` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1242287` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x1242294` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x1242294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x1242294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x1242294` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x1242294` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 244 | `0x124229b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x12422a8` | **CALL** | `` | `(ram, 0x11e4d80, 8)` | Direct function call |
| 246 | `0x12422a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x12422a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x12422a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x12422a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x12422a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x12422a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x12422ad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x12422b3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x12422b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x12422b3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x12422b6` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x12422c0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 258 | `0x12422c0` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 259 | `0x12422c0` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 260 | `0x12422c0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |