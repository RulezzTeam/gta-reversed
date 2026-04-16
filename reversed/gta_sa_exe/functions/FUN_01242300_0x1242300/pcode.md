# P-code Listing: `FUN_01242300`

> **Function:** `FUN_01242300` | **Entry:** `0x1242300` | **Total ops:** 644

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01243300` | `0x1243300` | — | [method.md](../FUN_01243300_0x1243300/method.md) | No |
| `FUN_012432b0` | `0x12432b0` | — | [method.md](../FUN_012432b0_0x12432b0/method.md) | No |
| `FUN_011e4a00` | `0x11e4a00` | — | [method.md](../FUN_011e4a00_0x11e4a00/method.md) | No |
| `FUN_00e3bd50` | `0xe3bd50` | — | [method.md](../FUN_00e3bd50_0xe3bd50/method.md) | No |
| `FUN_01242770` | `0x1242770` | — | [method.md](../FUN_01242770_0x1242770/method.md) | No |
| `FUN_00e3b2c0` | `0xe3b2c0` | — | [method.md](../FUN_00e3b2c0_0xe3b2c0/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_011dd410` | `0x11dd410` | — | [method.md](../FUN_011dd410_0x11dd410/method.md) | No |
| `FUN_010245e0` | `0x10245e0` | — | [method.md](../FUN_010245e0_0x10245e0/method.md) | No |
| `FUN_01024260` | `0x1024260` | — | [method.md](../FUN_01024260_0x1024260/method.md) | No |
| `FUN_0129c6e0` | `0x129c6e0` | — | [method.md](../FUN_0129c6e0_0x129c6e0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00e3b520` | `0xe3b520` | — | [method.md](../FUN_00e3b520_0xe3b520/method.md) | No |
| `FUN_011e4d80` | `0x11e4d80` | — | [method.md](../FUN_011e4d80_0x11e4d80/method.md) | No |
| `FUN_01242750` | `0x1242750` | — | [method.md](../FUN_01242750_0x1242750/method.md) | No |
| `FUN_01242d90` | `0x1242d90` | — | [method.md](../FUN_01242d90_0x1242d90/method.md) | No |
| `FUN_0113f160` | `0x113f160` | — | [method.md](../FUN_0113f160_0x113f160/method.md) | No |
| `FUN_011696c0` | `0x11696c0` | — | [method.md](../FUN_011696c0_0x11696c0/method.md) | No |
| `const_iterator::operator!=` | `0x12432d0` | const_iterator | [method.md](../const_iterator_operator!=_0x12432d0/method.md) | No |
| `FUN_0113f3e0` | `0x113f3e0` | — | [method.md](../FUN_0113f3e0_0x113f3e0/method.md) | No |
| `FUN_01241d50` | `0x1241d50` | — | [method.md](../FUN_01241d50_0x1241d50/method.md) | No |
| `FUN_012431c0` | `0x12431c0` | — | [method.md](../FUN_012431c0_0x12431c0/method.md) | No |
| `FUN_01243280` | `0x1243280` | — | [method.md](../FUN_01243280_0x1243280/method.md) | No |
| `FUN_012462d0` | `0x12462d0` | — | [method.md](../FUN_012462d0_0x12462d0/method.md) | No |
| `FUN_01243330` | `0x1243330` | — | [method.md](../FUN_01243330_0x1243330/method.md) | No |
| `FUN_01242b50` | `0x1242b50` | — | [method.md](../FUN_01242b50_0x1242b50/method.md) | No |
| `FUN_01243380` | `0x1243380` | — | [method.md](../FUN_01243380_0x1243380/method.md) | No |
| `FUN_01241f80` | `0x1241f80` | — | [method.md](../FUN_01241f80_0x1241f80/method.md) | No |
| `FUN_012433a0` | `0x12433a0` | — | [method.md](../FUN_012433a0_0x12433a0/method.md) | No |
| `const_iterator::operator==` | `0x1243920` | const_iterator | [method.md](../const_iterator_operator==_0x1243920/method.md) | No |
| `FUN_01242050` | `0x1242050` | — | [method.md](../FUN_01242050_0x1242050/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1242303` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1242305` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12e6611, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1242310` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1242310` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x124232a` | **CALL** | `` | `(ram, 0x1243300, 8)` | Direct function call |
| 5 | `0x124232a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000305, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x124232a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x124232a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x124232a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x124232a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x124232a` | **COPY** | `(unique, 0x10000305, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x124232f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x124233c` | **CALL** | `` | `(ram, 0x12432b0, 8)` | Direct function call |
| 13 | `0x124233c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x124233c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x124233c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x124233c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x124233c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x1242344` | **CALL** | `` | `(ram, 0x12432b0, 8)` | Direct function call |
| 19 | `0x1242344` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1242344` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1242344` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1242344` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1242344` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x1242349` | **COPY** | `(stack, 0xffffffffffffffeb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x1242353` | **CALL** | `` | `(ram, 0x11e4a00, 8)` | Direct function call |
| 26 | `0x1242353` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1242353` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1242353` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1242353` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1242353` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1242353` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x1242358` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 33 | `0x1242358` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x1242364` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 35 | `0x1242364` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1242364` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1242364` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1242364` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1242364` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1242364` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1242364` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x1242371` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 43 | `0x1242371` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1242371` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1242371` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1242371` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1242371` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1242371` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1242371` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x124237b` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 51 | `0x124237b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x124237b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x124237b` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x124237b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x124237b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x124237b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x124237b` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x1242380` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x124238a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x12423ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1242770, 8)` | Direct function call |
| 61 | `0x12423ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x12423ab` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x12423ab` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x6800, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x12423ab` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x12423ab` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x12423ab` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x12423ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x12423ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x12423ab` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x12423b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x8c8301be, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x12423b5` | **CBRANCH** | `` | `(ram, 0x12424ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x12423c1` | **CALL** | `` | `(ram, 0xe3b2c0, 8)` | Direct function call |
| 73 | `0x12423c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x12423c1` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x12423c1` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x12423c1` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x12423c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x12423c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x12423c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x12423c1` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x12423c6` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x12423d0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x12423d7` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (stack, 0x4, 4)...` | Direct function call |
| 84 | `0x12423d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x12423d7` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x12423d7` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x12423d7` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x12423d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x12423d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x12423d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x12423d7` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x12423e7` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 93 | `0x12423e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x12423e7` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x12423e7` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x12423e7` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x12423e7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x12423e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x12423e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x12423e7` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x12423f1` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 102 | `0x12423f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x12423f1` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x12423f1` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x12423f1` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x12423f1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x12423f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x12423f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x12423f1` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x12423fb` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 111 | `0x12423fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x12423fb` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x12423fb` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x12423fb` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x12423fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x12423fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x12423fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x12423fb` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x1242400` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x1242418` | **CALL** | `` | `(ram, 0x11dd410, 8)` | Direct function call |
| 121 | `0x1242418` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1242418` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1242418` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1242418` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1242418` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1242418` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1242418` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1242418` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1242418` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x1242428` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 131 | `0x1242428` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1242428` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1242428` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1242428` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1242428` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1242428` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1242428` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1242428` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1242428` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x1242438` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 141 | `0x1242438` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1242438` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1242438` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1242438` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1242438` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1242438` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1242438` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1242438` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1242438` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x1242445` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 151 | `0x1242445` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1242445` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1242445` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1242445` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1242445` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1242445` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1242445` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1242445` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1242445` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x1242452` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 161 | `0x1242452` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1242452` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1242452` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1242452` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1242452` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1242452` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1242452` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1242452` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1242452` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x1242462` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 171 | `0x1242462` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1242462` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1242462` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1242462` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1242462` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1242462` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1242462` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1242462` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1242462` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x124246f` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 181 | `0x124246f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x124246f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x124246f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x124246f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x124246f` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x124246f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x124246f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x124246f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x124246f` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x1242484` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 191 | `0x124248b` | **CALL** | `` | `(ram, 0x10245e0, 8), (unique, 0x6800, 4)` | Direct function call |
| 192 | `0x124248b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x124248b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x124248b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x124248b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x124248b` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x124248b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x124248b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x124248b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x124248b` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x124249b` | **CALL** | `` | `(ram, 0x1024260, 8)` | Direct function call |
| 202 | `0x124249b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x124249b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x124249b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x124249b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x124249b` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x124249b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x124249b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x124249b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x124249b` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x12424a8` | **CALL** | `` | `(ram, 0x129c6e0, 8)` | Direct function call |
| 212 | `0x12424a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x12424a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x12424a8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x12424a8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x12424a8` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x12424a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x12424a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x12424a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x12424a8` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x12424b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 222 | `0x12424ba` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 223 | `0x12424ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x12424ba` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 225 | `0x12424ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x12424ba` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x12424ba` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x12424ba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x12424ba` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x12424ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x12424ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x12424ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x12424ba` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x12424ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x12424c4` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x12424ce` | **CALL** | `` | `(ram, 0xe3b520, 8)` | Direct function call |
| 237 | `0x12424ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x12424ce` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x12424ce` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x12424ce` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x12424ce` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x12424ce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x12424ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x12424ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x12424ce` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x12424d3` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002e0, 4), (const, 0x8, 4)` | Left bit shift |
| 247 | `0x12424d3` | **INT_ZEXT** | `(unique, 0x100002e0, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 248 | `0x12424dd` | **CALL** | `` | `(ram, 0x11e4d80, 8)` | Direct function call |
| 249 | `0x12424dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x12424dd` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x12424dd` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x12424dd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x12424dd` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x12424dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x12424dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x12424dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x12424e2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x12424ef` | **CALL** | `` | `(ram, 0x1242750, 8)` | Direct function call |
| 259 | `0x12424ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x12424ef` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x12424ef` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x12424ef` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x12424ef` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x12424ef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x12424ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x12424ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x12424f4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x12424fa` | **BRANCH** | `` | `(ram, 0x124273d, 1)` | Unconditional jump to target address |
| | | | | | |
| 269 | `0x124250f` | **CALL** | `(unique, 0x10000309, 4)` | `(ram, 0x1242d90, 8)` | Direct function call |
| 270 | `0x124250f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x124250f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x124250f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x124250f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x124250f` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x124250f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x124250f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x124250f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x124250f` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x124250f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x1242514` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 281 | `0x1242519` | **BRANCH** | `` | `(ram, 0x124252c, 1)` | Unconditional jump to target address |
| | | | | | |
| 282 | `0x1242527` | **CALL** | `` | `(ram, 0x113f160, 8)` | Direct function call |
| 283 | `0x1242527` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1242527` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1242527` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1242527` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1242527` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x1242527` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x1242527` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1242527` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1242527` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1242527` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 293 | `0x124252c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x124252c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x124252c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x124252c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x124252c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x124252c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x124252c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x124252c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x124252c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x124252c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 303 | `0x124253c` | **CALL** | `` | `(ram, 0x11696c0, 8)` | Direct function call |
| 304 | `0x124253c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x124253c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x124253c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x124253c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x124253c` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x124253c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x124253c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x124253c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x124253c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x124253c` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x1242545` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x12432d0, 8)` | Direct function call |
| 315 | `0x1242545` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1242545` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1242545` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1242545` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1242545` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x1242545` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x1242545` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1242545` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1242545` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1242545` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 325 | `0x124254d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 326 | `0x124254f` | **CBRANCH** | `` | `(ram, 0x12425ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x1242554` | **CALL** | `(unique, 0x1000031d, 4)` | `(ram, 0x113f3e0, 8)` | Direct function call |
| 328 | `0x1242554` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1242554` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1242554` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1242554` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x1242554` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x1242554` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1242554` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1242554` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1242554` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1242554` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x1242554` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x1242559` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 340 | `0x124256e` | **CALL** | `` | `(ram, 0x1241d50, 8)` | Direct function call |
| 341 | `0x124256e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x124256e` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x124256e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x124256e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x17200, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x124256e` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x124256e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x124256e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x124256e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x124256e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x124256e` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 351 | `0x124257c` | **CALL** | `` | `(ram, 0x12431c0, 8)` | Direct function call |
| 352 | `0x124257c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x124257c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x124257c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x124257c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x124257c` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x124257c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x124257c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x124257c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x124257c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x124257c` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x124259b` | **CALL** | `` | `(ram, 0x1243280, 8)` | Direct function call |
| 363 | `0x124259b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x124259b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x124259b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x124259b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x124259b` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x124259b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x124259b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x124259b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x124259b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x124259b` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 373 | `0x12425a7` | **CALL** | `` | `(ram, 0x12462d0, 8)` | Direct function call |
| 374 | `0x12425a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x12425a7` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x12425a7` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x12425a7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x12425a7` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x12425a7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x12425a7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x12425a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x12425a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x12425a7` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 384 | `0x12425c0` | **CALL** | `` | `(ram, 0x1243330, 8)` | Direct function call |
| 385 | `0x12425c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x12425c0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x12425c0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x12425c0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x12425c0` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x12425c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x12425c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x12425c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x12425c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x12425c0` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 395 | `0x12425ca` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x12425e1` | **CALL** | `(unique, 0x1000030d, 4)` | `(ram, 0x1242b50, 8)` | Direct function call |
| 397 | `0x12425e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x12425e1` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x12425e1` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x12425e1` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x12425e1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x12425e1` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x12425e1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x12425e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x12425e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x12425e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x12425e1` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x12425e1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x12425e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 410 | `0x12425ee` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x12425ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x12425ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x12425ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x12425ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x12425ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x12425ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x12425ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x12425ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x12425ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x12425ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x12425ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 422 | `0x12425fb` | **CALL** | `` | `(ram, 0x11696c0, 8)` | Direct function call |
| 423 | `0x12425fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x12425fb` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x12425fb` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x12425fb` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x12425fb` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x12425fb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x12425fb` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x12425fb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x12425fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x12425fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x12425fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x12425fb` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 435 | `0x1242607` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x12432d0, 8)` | Direct function call |
| 436 | `0x1242607` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x1242607` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x1242607` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x1242607` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x1242607` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x1242607` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x1242607` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x1242607` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x1242607` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x1242607` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x1242607` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x1242607` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 448 | `0x124260f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 449 | `0x1242611` | **CBRANCH** | `` | `(ram, 0x12426bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x124261f` | **LOAD** | `(unique, 0x10000311, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 451 | `0x124261f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x1242624` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 453 | `0x1242624` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 454 | `0x1242624` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x1242624` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x1242624` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x1242624` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x1242624` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x1242624` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x1242624` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x1242624` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x1242624` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x1242624` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x1242624` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x1242624` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 466 | `0x124263b` | **CALL** | `` | `(ram, 0x1243380, 8)` | Direct function call |
| 467 | `0x124263b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x124263b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x124263b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x124263b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x124263b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x124263b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x124263b` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x124263b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x124263b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x124263b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x124263b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x124263b` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 479 | `0x124264a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1241f80, 8)` | Direct function call |
| 480 | `0x124264a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x124264a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x124264a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x124264a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x124264a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x124264a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x124264a` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x124264a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x124264a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x124264a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x124264a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x124264a` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 492 | `0x1242658` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 493 | `0x1242670` | **CALL** | `` | `(ram, 0x12433a0, 8)` | Direct function call |
| 494 | `0x1242670` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x1242670` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x1242670` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x1242670` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x1242670` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1242670` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x1242670` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(register, 0x0, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x1242670` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x1242670` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x1242670` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x1242670` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x1242670` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 506 | `0x1242682` | **CALL** | `` | `(ram, 0x11696c0, 8)` | Direct function call |
| 507 | `0x1242682` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x1242682` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x1242682` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x1242682` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x1242682` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x1242682` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x1242682` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x1242682` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x1242682` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x1242682` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x1242682` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x1242682` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 519 | `0x124268e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1243920, 8)` | Direct function call |
| 520 | `0x124268e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x124268e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x124268e` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x124268e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x124268e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x124268e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x124268e` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x124268e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x124268e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x124268e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x124268e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x124268e` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 532 | `0x1242696` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 533 | `0x1242698` | **CBRANCH** | `` | `(ram, 0x12426ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 534 | `0x12426a2` | **LOAD** | `(unique, 0x10000319, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 535 | `0x12426a2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x12426a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 537 | `0x12426a7` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 538 | `0x12426a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x12426a7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x12426a7` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x12426a7` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x12426a7` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x12426a7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x12426a7` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x12426a7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x12426a7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x12426a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x12426a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x12426a7` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 550 | `0x12426a9` | **BRANCH** | `` | `(ram, 0x12426ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 551 | `0x12426b3` | **LOAD** | `(unique, 0x10000315, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 552 | `0x12426b3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x12426b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 554 | `0x12426b8` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 555 | `0x12426b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x12426b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x12426b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x12426b8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x12426b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x12426b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x12426b8` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x12426b8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x12426b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x12426b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x12426b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x12426b8` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 567 | `0x12426d1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1242050, 8)` | Direct function call |
| 568 | `0x12426d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x12426d1` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x12426d1` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x12426d1` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x12426d1` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x12426d1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x12426d1` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x12426d1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x12426d1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x12426d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x12426d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x12426d1` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x12426d1` | **COPY** | `(unique, 0x10000304, 1)` | `(stack, 0xffffffffffffffeb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 581 | `0x12426d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 582 | `0x12426db` | **CBRANCH** | `` | `(ram, 0x124270d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 583 | `0x12426e4` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002e4, 4), (const, 0x8, 4)` | Left bit shift |
| 584 | `0x12426e4` | **INT_ZEXT** | `(unique, 0x100002e4, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 585 | `0x12426ee` | **CALL** | `` | `(ram, 0x11e4d80, 8)` | Direct function call |
| 586 | `0x12426ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x12426ee` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x12426ee` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x12426ee` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x12426ee` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x12426ee` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x12426ee` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x12426ee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x12426ee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x12426ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x12426ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 597 | `0x12426f3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 598 | `0x1242700` | **CALL** | `` | `(ram, 0x1242750, 8)` | Direct function call |
| 599 | `0x1242700` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x1242700` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x1242700` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x1242700` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x1242700` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x1242700` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x1242700` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x1242700` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x1242700` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x1242700` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x1242700` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 610 | `0x1242705` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 611 | `0x124270b` | **BRANCH** | `` | `(ram, 0x124273d, 1)` | Unconditional jump to target address |
| | | | | | |
| 612 | `0x1242716` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002e8, 4), (const, 0x8, 4)` | Left bit shift |
| 613 | `0x1242716` | **INT_ZEXT** | `(unique, 0x100002e8, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 614 | `0x1242720` | **CALL** | `` | `(ram, 0x11e4d80, 8)` | Direct function call |
| 615 | `0x1242720` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x1242720` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x1242720` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x1242720` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x1242720` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x1242720` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x1242720` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x1242720` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x1242720` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x1242720` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x1242720` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 626 | `0x1242725` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 627 | `0x1242732` | **CALL** | `` | `(ram, 0x1242750, 8)` | Direct function call |
| 628 | `0x1242732` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x1242732` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x1242732` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x1242732` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x1242732` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x1242732` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x1242732` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x1242732` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x1242732` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x1242732` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x1242732` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 639 | `0x124273d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x124273d` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (unique, 0x100003...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 641 | `0x1242740` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 642 | `0x124274a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 643 | `0x124274a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |