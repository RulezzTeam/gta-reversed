_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0074b420`

> **Function:** `FUN_0074b420` | **Entry:** `0x74b420` | **Total ops:** 1637

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `FUN_007ec9d0` | `0x7ec9d0` | — | [method.md](../FUN_007ec9d0_0x7ec9d0/method.md) | No |
| `FUN_0074a290` | `0x74a290` | — | [method.md](../FUN_0074a290_0x74a290/method.md) | No |
| `FUN_00808740` | `0x808740` | — | [method.md](../FUN_00808740_0x808740/method.md) | No |
| `FUN_00749dc0` | `0x749dc0` | — | [method.md](../FUN_00749dc0_0x749dc0/method.md) | No |
| `FUN_00749c00` | `0x749c00` | — | [method.md](../FUN_00749c00_0x749c00/method.md) | No |
| `FUN_00749bb0` | `0x749bb0` | — | [method.md](../FUN_00749bb0_0x749bb0/method.md) | No |
| `FUN_007f08a0` | `0x7f08a0` | — | [method.md](../FUN_007f08a0_0x7f08a0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00807970` | `0x807970` | — | [method.md](../FUN_00807970_0x807970/method.md) | No |
| `FUN_00807720` | `0x807720` | — | [method.md](../FUN_00807720_0x807720/method.md) | No |
| `FUN_0074d190` | `0x74d190` | — | [method.md](../FUN_0074d190_0x74d190/method.md) | No |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |
| `FUN_0074ccc0` | `0x74ccc0` | — | [method.md](../FUN_0074ccc0_0x74ccc0/method.md) | No |
| `FUN_0074ae50` | `0x74ae50` | — | [method.md](../FUN_0074ae50_0x74ae50/method.md) | No |
| `FUN_0074b060` | `0x74b060` | — | [method.md](../FUN_0074b060_0x74b060/method.md) | No |
| `FUN_007ed540` | `0x7ed540` | — | [method.md](../FUN_007ed540_0x7ed540/method.md) | No |
| `FUN_00751f00` | `0x751f00` | — | [method.md](../FUN_00751f00_0x751f00/method.md) | No |
| `FUN_00804ef0` | `0x804ef0` | — | [method.md](../FUN_00804ef0_0x804ef0/method.md) | No |
| `FUN_00808de0` | `0x808de0` | — | [method.md](../FUN_00808de0_0x808de0/method.md) | No |
| `FUN_00808980` | `0x808980` | — | [method.md](../FUN_00808980_0x808980/method.md) | No |
| `FUN_0074a310` | `0x74a310` | — | [method.md](../FUN_0074a310_0x74a310/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74b420` | **COPY** | `(unique, 0x1000075d, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x74b423` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x74b427` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x74b438` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x4, 4), (const, 0x1, 4), (un...` | Direct function call |
| 4 | `0x74b438` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x74b438` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x74b438` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x74b438` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x74b438` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x74b438` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x74b438` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x74b438` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x74b438` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x74b438` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x74b438` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x74b438` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x74b438` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x74b438` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x74b438` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x74b438` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x74b438` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x74b440` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x74b442` | **CBRANCH** | `` | `(ram, 0x74b471, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x74b449` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x74b451` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x8000001a, 4)` | Direct function call |
| 25 | `0x74b451` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x74b451` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x74b451` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x74b451` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x74b451` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x74b451` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x74b456` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x74b45f` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 33 | `0x74b45f` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x74b45f` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x74b45f` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x74b45f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x74b45f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x74b45f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x74b45f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x74b467` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x74b470` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 42 | `0x74b470` | **COPY** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4)` | Direct copy/assignment of a value |
| 43 | `0x74b470` | **COPY** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4)` | Direct copy/assignment of a value |
| 44 | `0x74b470` | **COPY** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4)` | Direct copy/assignment of a value |
| 45 | `0x74b470` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x74b475` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x34000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 47 | `0x74b47a` | **CBRANCH** | `` | `(ram, 0x74bc92, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x74b485` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x36003, 4), (stack, 0xffffffffffffffc0, 4)` | Unsigned integer less-than (<) |
| 49 | `0x74b485` | **CBRANCH** | `` | `(ram, 0x74bc92, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x74b48b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x74b493` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (unique, 0x1000075d, 4), (unique, 0x7...` | Direct function call |
| 52 | `0x74b493` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x74b493` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x74b493` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x74b493` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x74b493` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x74b493` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x74b493` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x74b493` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x74b493` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x74b493` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x74b493` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x74b493` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x74b493` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x74b493` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x74b493` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x74b493` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x74b49b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x74b49e` | **CBRANCH** | `` | `(ram, 0x74b4cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x74b4a5` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x74b4ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x8000001a, 4)` | Direct function call |
| 72 | `0x74b4ad` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x74b4ad` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x74b4ad` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x74b4ad` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x74b4ad` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x74b4ad` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x74b4b2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x74b4bb` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 80 | `0x74b4bb` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x74b4bb` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x74b4bb` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x74b4bb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x74b4bb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x74b4bb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x74b4bb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x74b4c3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x74b4cc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 89 | `0x74b4cc` | **COPY** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4)` | Direct copy/assignment of a value |
| 90 | `0x74b4cc` | **COPY** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4)` | Direct copy/assignment of a value |
| 91 | `0x74b4cc` | **COPY** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4)` | Direct copy/assignment of a value |
| 92 | `0x74b4cc` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x74b4cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74a290, 8)` | Direct function call |
| 94 | `0x74b4cd` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x74b4cd` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x74b4cd` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x74b4cd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x74b4cd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x74b4cd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x74b4cd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x74b4cd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x74b4cd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x74b4cd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x74b4cd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x74b4cd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x74b4cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x74b4cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x74b4cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x74b4cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x74b4d4` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x74b4d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x74b4d8` | **CBRANCH** | `` | `(ram, 0x74bcb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x74b4de` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x74b4e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (unique, 0x1000075d, 4), (const, 0xe,...` | Direct function call |
| 115 | `0x74b4e7` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x74b4e7` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x74b4e7` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x74b4e7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x74b4e7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x74b4e7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x74b4e7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x74b4e7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x74b4e7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x74b4e7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x74b4e7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x74b4e7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x74b4e7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x74b4e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x74b4e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x74b4e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x74b4ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x74b4f1` | **CBRANCH** | `` | `(ram, 0x74b598, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x74b4fd` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x10000683, 4), (register, 0...` | Direct function call |
| 134 | `0x74b4fd` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x74b4fd` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x74b4fd` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x74b4fd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x74b4fd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x74b4fd` | **PTRSUB** | `(unique, 0x10000683, 4)` | `(const, 0x0, 4), (const, 0x8d6264, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x74b502` | **INT_ADD** | `(unique, 0x10000829, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 141 | `0x74b502` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x74b502` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000829, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x74b505` | **INT_ADD** | `(unique, 0x1000082d, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 144 | `0x74b505` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x74b50b` | **INT_EQUAL** | `(unique, 0x10000635, 1)` | `(unique, 0x10000631, 4), (unique, 0x6600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x74b50d` | **CBRANCH** | `` | `(ram, 0x74b527, 1), (unique, 0x10000635, 1)` | Conditional branch based on boolean condition |
| 147 | `0x74b50d` | **MULTIEQUAL** | `(unique, 0x10000631, 4)` | `(unique, 0x10000769, 4), (unique, 0x1000076d, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x74b50d` | **MULTIEQUAL** | `(unique, 0x10000636, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x74b50d` | **MULTIEQUAL** | `(unique, 0x1000063a, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x74b50d` | **MULTIEQUAL** | `(unique, 0x1000063e, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x74b50d` | **MULTIEQUAL** | `(unique, 0x10000642, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x74b50d` | **MULTIEQUAL** | `(unique, 0x10000646, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x74b50d` | **COPY** | `(unique, 0x10000769, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x74b50f` | **LOAD** | `(unique, 0x10000831, 4)` | `(const, 0x1a1, 4), (unique, 0x10000631, 4)` | Load value from memory address |
| 155 | `0x74b50f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000831, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x74b511` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000631, 4), (const, 0xfffffff0, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x74b515` | **CALL** | `` | `(ram, 0x749dc0, 8), (unique, 0x6600, 4)` | Direct function call |
| 158 | `0x74b515` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(unique, 0x10000636, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x74b515` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(unique, 0x1000063a, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x74b515` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(unique, 0x1000063e, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x74b515` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000642, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x74b515` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x10000646, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x74b51d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 164 | `0x74b51f` | **CBRANCH** | `` | `(ram, 0x74b527, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 165 | `0x74b51f` | **COPY** | `(unique, 0x1000076d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x74b527` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(unique, 0x10000636, 4), (ram, 0xc924ac, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x74b527` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(unique, 0x1000063a, 4), (ram, 0xc924d8, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x74b527` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(unique, 0x1000063e, 4), (ram, 0xc924dc, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x74b527` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000642, 4), (ram, 0xc97b24, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x74b527` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000646, 4), (stack, 0x4, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x74b52f` | **CALL** | `` | `(ram, 0x749c00, 8), (register, 0x0, 4), (unique, 0x100006...` | Direct function call |
| 172 | `0x74b52f` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x74b52f` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x74b52f` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x74b52f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x74b52f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x74b52f` | **PTRSUB** | `(unique, 0x1000065b, 4)` | `(const, 0x0, 4), (const, 0x74a1c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x74b53c` | **CALL** | `` | `(ram, 0x749bb0, 8), (register, 0x0, 4), (unique, 0x100006...` | Direct function call |
| 179 | `0x74b53c` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x74b53c` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x74b53c` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x74b53c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x74b53c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x74b53c` | **PTRSUB** | `(unique, 0x1000066b, 4)` | `(const, 0x0, 4), (const, 0x74a200, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 185 | `0x74b541` | **INT_ADD** | `(unique, 0x10000835, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 186 | `0x74b541` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x74b541` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000835, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x74b547` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 189 | `0x74b549` | **CBRANCH** | `` | `(ram, 0x74b554, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x74b54c` | **CALL** | `` | `(ram, 0x7f08a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 191 | `0x74b54c` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x74b54c` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x74b54c` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x74b54c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x74b54c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x74b554` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x74b554` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x74b554` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x74b554` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x74b554` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 201 | `0x74b560` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc924ac, 4), (const, 0x4, 4)` | Integer addition |
| 202 | `0x74b560` | **INT_ADD** | `(unique, 0x10000839, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 203 | `0x74b560` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 204 | `0x74b560` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000839, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x74b565` | **INT_ADD** | `(unique, 0x1000083d, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 206 | `0x74b565` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 207 | `0x74b565` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 208 | `0x74b565` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x74b565` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x74b565` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x74b565` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x74b565` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x74b565` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000083d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x74b570` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x74b578` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x8000001a, 4)` | Direct function call |
| 216 | `0x74b578` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x74b578` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x74b578` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x74b578` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x74b578` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x74b578` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x74b581` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 223 | `0x74b586` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 224 | `0x74b586` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x74b586` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x74b586` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x74b586` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x74b586` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x74b586` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x74b586` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x74b58e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x74b597` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 233 | `0x74b597` | **COPY** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4)` | Direct copy/assignment of a value |
| 234 | `0x74b597` | **COPY** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4)` | Direct copy/assignment of a value |
| 235 | `0x74b597` | **COPY** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4)` | Direct copy/assignment of a value |
| 236 | `0x74b597` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x74b598` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x74b59e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x807970, 8), (unique, 0x1000075d, 4), (unique, 0x7...` | Direct function call |
| 239 | `0x74b59e` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x74b59e` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x74b59e` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x74b59e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x74b59e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x74b59e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x74b59e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x74b59e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x74b59e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x74b59e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x74b59e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x74b59e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x74b59e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x74b59e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x74b59e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x74b59e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x74b5a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 256 | `0x74b5a8` | **CBRANCH** | `` | `(ram, 0x74b64f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x74b5b4` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x10000687, 4), (register, 0...` | Direct function call |
| 258 | `0x74b5b4` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x74b5b4` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x74b5b4` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x74b5b4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x74b5b4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x74b5b4` | **PTRSUB** | `(unique, 0x10000687, 4)` | `(const, 0x0, 4), (const, 0x8d6264, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 264 | `0x74b5b9` | **INT_ADD** | `(unique, 0x10000779, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 265 | `0x74b5b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x74b5b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000779, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x74b5bc` | **INT_ADD** | `(unique, 0x1000077d, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 268 | `0x74b5bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x74b5c2` | **INT_EQUAL** | `(unique, 0x10000610, 1)` | `(unique, 0x1000060c, 4), (unique, 0x6600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 270 | `0x74b5c4` | **CBRANCH** | `` | `(ram, 0x74b5de, 1), (unique, 0x10000610, 1)` | Conditional branch based on boolean condition |
| 271 | `0x74b5c4` | **MULTIEQUAL** | `(unique, 0x1000060c, 4)` | `(unique, 0x10000761, 4), (unique, 0x10000765, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x74b5c4` | **MULTIEQUAL** | `(unique, 0x10000611, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x74b5c4` | **MULTIEQUAL** | `(unique, 0x10000615, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x74b5c4` | **MULTIEQUAL** | `(unique, 0x10000619, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x74b5c4` | **MULTIEQUAL** | `(unique, 0x1000061d, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x74b5c4` | **MULTIEQUAL** | `(unique, 0x10000621, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x74b5c4` | **COPY** | `(unique, 0x10000761, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x74b5c6` | **LOAD** | `(unique, 0x10000781, 4)` | `(const, 0x1a1, 4), (unique, 0x1000060c, 4)` | Load value from memory address |
| 279 | `0x74b5c6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000781, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x74b5c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000060c, 4), (const, 0xfffffff0, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x74b5cc` | **CALL** | `` | `(ram, 0x749dc0, 8), (unique, 0x6600, 4)` | Direct function call |
| 282 | `0x74b5cc` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(unique, 0x10000611, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x74b5cc` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(unique, 0x10000615, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x74b5cc` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(unique, 0x10000619, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x74b5cc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000061d, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x74b5cc` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x10000621, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x74b5d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 288 | `0x74b5d6` | **CBRANCH** | `` | `(ram, 0x74b5de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 289 | `0x74b5d6` | **COPY** | `(unique, 0x10000765, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x74b5de` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(unique, 0x10000611, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x74b5de` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(unique, 0x10000615, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x74b5de` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(unique, 0x10000619, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x74b5de` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000061d, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x74b5de` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000621, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 295 | `0x74b5e6` | **CALL** | `` | `(ram, 0x749c00, 8), (register, 0x0, 4), (unique, 0x100006...` | Direct function call |
| 296 | `0x74b5e6` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x74b5e6` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x74b5e6` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x74b5e6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x74b5e6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x74b5e6` | **PTRSUB** | `(unique, 0x1000065f, 4)` | `(const, 0x0, 4), (const, 0x74a1c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 302 | `0x74b5f3` | **CALL** | `` | `(ram, 0x749bb0, 8), (register, 0x0, 4), (unique, 0x100006...` | Direct function call |
| 303 | `0x74b5f3` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x74b5f3` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x74b5f3` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x74b5f3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x74b5f3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x74b5f3` | **PTRSUB** | `(unique, 0x1000066f, 4)` | `(const, 0x0, 4), (const, 0x74a200, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 309 | `0x74b5f8` | **INT_ADD** | `(unique, 0x10000785, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 310 | `0x74b5f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x74b5f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000785, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x74b5fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 313 | `0x74b600` | **CBRANCH** | `` | `(ram, 0x74b60b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x74b603` | **CALL** | `` | `(ram, 0x7f08a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 315 | `0x74b603` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x74b603` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x74b603` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x74b603` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x74b603` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x74b60b` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x74b60b` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x74b60b` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x74b60b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x74b60b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 325 | `0x74b617` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc924ac, 4), (const, 0x4, 4)` | Integer addition |
| 326 | `0x74b617` | **INT_ADD** | `(unique, 0x10000789, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 327 | `0x74b617` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 328 | `0x74b617` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000789, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x74b61c` | **INT_ADD** | `(unique, 0x1000078d, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 330 | `0x74b61c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 331 | `0x74b61c` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 332 | `0x74b61c` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x74b61c` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x74b61c` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x74b61c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x74b61c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x74b61c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000078d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x74b627` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x74b62f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x8000001a, 4)` | Direct function call |
| 340 | `0x74b62f` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x74b62f` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x74b62f` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x74b62f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x74b62f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x74b62f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 346 | `0x74b634` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 347 | `0x74b63d` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 348 | `0x74b63d` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x74b63d` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x74b63d` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x74b63d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x74b63d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x74b63d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x74b63d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x74b645` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x74b64e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 357 | `0x74b64e` | **COPY** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4)` | Direct copy/assignment of a value |
| 358 | `0x74b64e` | **COPY** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4)` | Direct copy/assignment of a value |
| 359 | `0x74b64e` | **COPY** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4)` | Direct copy/assignment of a value |
| 360 | `0x74b64e` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x74b653` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 362 | `0x74b659` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4)` | Load value from memory address |
| | | | | | |
| 363 | `0x74b65e` | **INT_ADD** | `(unique, 0x10000791, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 364 | `0x74b65e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 365 | `0x74b65e` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x74b65e` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x74b65e` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x74b65e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x74b65e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000791, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x74b661` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (unique, 0x1000075d, 4), (const, 0x1a...` | Direct function call |
| 371 | `0x74b661` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x74b661` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x74b661` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x74b661` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x74b661` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x74b661` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x74b661` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x74b661` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x74b661` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x74b661` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x74b661` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x74b661` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x74b661` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x74b661` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x74b661` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x74b661` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x74b669` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 388 | `0x74b66b` | **CBRANCH** | `` | `(ram, 0x74b6b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x74b66d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 390 | `0x74b672` | **CALL** | `` | `(ram, 0x807720, 8), (unique, 0x7600, 4)` | Direct function call |
| 391 | `0x74b672` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x74b672` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x74b672` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x74b672` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x74b672` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x74b67d` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x1000068b, 4), (register, 0...` | Direct function call |
| 397 | `0x74b67d` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x74b67d` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x74b67d` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x74b67d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x74b67d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x74b67d` | **PTRSUB** | `(unique, 0x1000068b, 4)` | `(const, 0x0, 4), (const, 0x8d6264, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 403 | `0x74b682` | **INT_ADD** | `(unique, 0x1000081d, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 404 | `0x74b682` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 405 | `0x74b682` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x74b685` | **INT_ADD** | `(unique, 0x10000821, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 407 | `0x74b685` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000821, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x74b68b` | **INT_EQUAL** | `(unique, 0x1000073f, 1)` | `(unique, 0x1000073b, 4), (unique, 0x6600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 409 | `0x74b68d` | **CBRANCH** | `` | `(ram, 0x74b527, 1), (unique, 0x1000073f, 1)` | Conditional branch based on boolean condition |
| 410 | `0x74b68d` | **MULTIEQUAL** | `(unique, 0x1000073b, 4)` | `(unique, 0x10000771, 4), (unique, 0x10000775, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x74b68d` | **MULTIEQUAL** | `(unique, 0x10000740, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x74b68d` | **MULTIEQUAL** | `(unique, 0x10000744, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x74b68d` | **MULTIEQUAL** | `(unique, 0x10000748, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x74b68d` | **MULTIEQUAL** | `(unique, 0x1000074c, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x74b68d` | **MULTIEQUAL** | `(unique, 0x10000750, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x74b68d` | **COPY** | `(unique, 0x10000771, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 417 | `0x74b693` | **LOAD** | `(unique, 0x10000825, 4)` | `(const, 0x1a1, 4), (unique, 0x1000073b, 4)` | Load value from memory address |
| 418 | `0x74b693` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000825, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x74b695` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000073b, 4), (const, 0xfffffff0, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 420 | `0x74b699` | **CALL** | `` | `(ram, 0x749dc0, 8), (unique, 0x6600, 4)` | Direct function call |
| 421 | `0x74b699` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(unique, 0x10000740, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x74b699` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(unique, 0x10000744, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x74b699` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(unique, 0x10000748, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x74b699` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000074c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x74b699` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x10000750, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 426 | `0x74b6a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 427 | `0x74b6a3` | **CBRANCH** | `` | `(ram, 0x74b527, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 428 | `0x74b6a3` | **COPY** | `(unique, 0x10000775, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x74b6b4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 430 | `0x74b6b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 431 | `0x74b6c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (unique, 0x1000075d, 4), (const, 0x1,...` | Direct function call |
| 432 | `0x74b6c1` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x74b6c1` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x74b6c1` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x74b6c1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x74b6c1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x74b6c1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x74b6c1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x74b6c1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x74b6c1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x74b6c1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x74b6c1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x74b6c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x74b6c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x74b6c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x74b6c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x74b6c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 448 | `0x74b6ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 449 | `0x74b6d0` | **CBRANCH** | `` | `(ram, 0x74b7de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x74b6da` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x34000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 451 | `0x74b6df` | **CBRANCH** | `` | `(ram, 0x74b8dd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 452 | `0x74b6ea` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x36003, 4), (stack, 0xffffffffffffffbc, 4)` | Unsigned integer less-than (<) |
| 453 | `0x74b6ea` | **CBRANCH** | `` | `(ram, 0x74b8dd, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x74b6f0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 455 | `0x74b6f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (unique, 0x1000075d, 4), (unique, 0x7...` | Direct function call |
| 456 | `0x74b6f8` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x74b6f8` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x74b6f8` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x74b6f8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x74b6f8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x74b6f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x74b6f8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x74b6f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x74b6f8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x74b6f8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x74b6f8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x74b6f8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x74b6f8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x74b6f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x74b6f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x74b6f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 472 | `0x74b700` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 473 | `0x74b703` | **CBRANCH** | `` | `(ram, 0x74b7de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 474 | `0x74b70d` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 475 | `0x74b713` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 476 | `0x74b713` | **CBRANCH** | `` | `(ram, 0x74b766, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x74b71b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 478 | `0x74b728` | **INT_ADD** | `(unique, 0x10000795, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 479 | `0x74b728` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 480 | `0x74b728` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6d00, 4), (const, 0x3000...` | Indirect (virtual/computed) function call |
| 481 | `0x74b728` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x74b728` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x74b728` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x74b728` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x74b728` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x74b728` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x74b728` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x74b728` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x74b728` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x74b728` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x74b728` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x74b728` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x74b728` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x74b728` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x74b728` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x74b728` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000795, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x74b735` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 498 | `0x74b73b` | **CBRANCH** | `` | `(ram, 0x74b76a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 499 | `0x74b73d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 500 | `0x74b744` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 501 | `0x74b74e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000013, 4), (unique, 0x6d...` | Direct function call |
| 502 | `0x74b74e` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x74b74e` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x74b74e` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x74b74e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x74b74e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x74b74e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x74b74e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x74b74e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x74b74e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x74b74e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 512 | `0x74b753` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 513 | `0x74b75c` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 514 | `0x74b75c` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x74b75c` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x74b75c` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x74b75c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x74b75c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x74b75c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x74b75c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x74b75c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x74b75c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x74b75c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x74b75c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 525 | `0x74b764` | **BRANCH** | `` | `(ram, 0x74b7de, 1)` | Unconditional jump to target address |
| | | | | | |
| 526 | `0x74b766` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x74b76a` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x74b76a` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x74b76a` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x74b76a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x74b76a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x74b76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x74b76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x74b76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x74b76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x74b76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x74b76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x74b76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x74b76a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x74b76a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x74b76a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x74b76a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 543 | `0x74b76c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 544 | `0x74b76c` | **CBRANCH** | `` | `(ram, 0x74b7d2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 545 | `0x74b76e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x74b76e` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x74b76e` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x74b76e` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x74b76e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x74b76e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x74b76e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x74b76e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x74b76e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x74b76e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x74b76e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x74b76e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x74b76e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x74b76e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x74b76e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x74b76e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x74b76e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x74b76e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 563 | `0x74b778` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (unique, 0x1000075d, 4), (const, 0xf,...` | Direct function call |
| 564 | `0x74b778` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x74b778` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x74b778` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x74b778` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x74b778` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x74b778` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x74b778` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x74b778` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x74b778` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x74b778` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x74b778` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x74b778` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x74b778` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x74b778` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x74b778` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x74b778` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 580 | `0x74b780` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 581 | `0x74b782` | **CBRANCH** | `` | `(ram, 0x74b86d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 582 | `0x74b78c` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x34000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 583 | `0x74b791` | **CBRANCH** | `` | `(ram, 0x74b8cb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x74b79c` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x36003, 4), (stack, 0xffffffffffffffbc, 4)` | Unsigned integer less-than (<) |
| 585 | `0x74b79c` | **CBRANCH** | `` | `(ram, 0x74b8cb, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 586 | `0x74b7a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74d190, 8), (unique, 0x1000075d, 4)` | Direct function call |
| 587 | `0x74b7a3` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x74b7a3` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x74b7a3` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x74b7a3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x74b7a3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x74b7a3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x74b7a3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x74b7a3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x74b7a3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x74b7a3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x74b7a3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x74b7a3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x74b7a3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x74b7a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x74b7a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x74b7a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 603 | `0x74b7af` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 604 | `0x74b7af` | **INT_ADD** | `(unique, 0x100007a1, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 605 | `0x74b7af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 606 | `0x74b7af` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x74b7af` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x74b7af` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x74b7af` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x74b7af` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 611 | `0x74b7b6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 612 | `0x74b7b6` | **INT_ADD** | `(unique, 0x100007a5, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 613 | `0x74b7b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 614 | `0x74b7b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 615 | `0x74b7b6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x74b7ba` | **CBRANCH** | `` | `(ram, 0x74b8b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 617 | `0x74b7c8` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 618 | `0x74b7c9` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 619 | `0x74b7d0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 620 | `0x74b7d0` | **CBRANCH** | `` | `(ram, 0x74b76e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 621 | `0x74b7d2` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x74b7d2` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x74b7d2` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x74b7d2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x74b7d2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x74b7d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x74b7d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x74b7d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x74b7d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x74b7d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x74b7d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x74b7d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x74b7d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x74b7d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x74b7d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 636 | `0x74b7d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000657, 4), (const, 0x2c, 4)` | Integer inequality comparison (!=) |
| 637 | `0x74b7d6` | **PTRSUB** | `(unique, 0x10000657, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 638 | `0x74b7d8` | **CBRANCH** | `` | `(ram, 0x74b901, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 639 | `0x74b7de` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4), (ram, 0xc924ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x74b7de` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4), (ram, 0xc924d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x74b7de` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4), (ram, 0xc924dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x74b7de` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x74b7de` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x74b7de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x74b7de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x74b7de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x74b7de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x74b7de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x74b7de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x74b7de` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 651 | `0x74b7e3` | **CALL** | `` | `(ram, 0x807720, 8), (unique, 0x7600, 4)` | Direct function call |
| 652 | `0x74b7e3` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x74b7e3` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x74b7e3` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x74b7e3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x74b7e3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x74b7e3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x74b7e3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x74b7e3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x74b7e3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x74b7e3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x74b7e3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 663 | `0x74b7ee` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x1000068f, 4), (register, 0...` | Direct function call |
| 664 | `0x74b7ee` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x74b7ee` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x74b7ee` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x74b7ee` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x74b7ee` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x74b7ee` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x74b7ee` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x74b7ee` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x74b7ee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x74b7ee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x74b7ee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x74b7ee` | **PTRSUB** | `(unique, 0x1000068f, 4)` | `(const, 0x0, 4), (const, 0x8d6264, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 676 | `0x74b7fb` | **CALL** | `` | `(ram, 0x749b70, 8), (register, 0x0, 4), (unique, 0x100006...` | Direct function call |
| 677 | `0x74b7fb` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x74b7fb` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x74b7fb` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x74b7fb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x74b7fb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x74b7fb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x74b7fb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x74b7fb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x74b7fb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x74b7fb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x74b7fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x74b7fb` | **PTRSUB** | `(unique, 0x1000067b, 4)` | `(const, 0x0, 4), (const, 0x74bcc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 689 | `0x74b808` | **CALL** | `` | `(ram, 0x749c00, 8), (register, 0x0, 4), (unique, 0x100006...` | Direct function call |
| 690 | `0x74b808` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x74b808` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x74b808` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x74b808` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x74b808` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x74b808` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x74b808` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x74b808` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x74b808` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x74b808` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x74b808` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x74b808` | **PTRSUB** | `(unique, 0x10000663, 4)` | `(const, 0x0, 4), (const, 0x74a1c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 702 | `0x74b815` | **CALL** | `` | `(ram, 0x749bb0, 8), (register, 0x0, 4), (unique, 0x100006...` | Direct function call |
| 703 | `0x74b815` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x74b815` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x74b815` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x74b815` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x74b815` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x74b815` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x74b815` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x74b815` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x74b815` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x74b815` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x74b815` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x74b815` | **PTRSUB** | `(unique, 0x10000673, 4)` | `(const, 0x0, 4), (const, 0x74a200, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 715 | `0x74b81a` | **INT_ADD** | `(unique, 0x10000811, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 716 | `0x74b81a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 717 | `0x74b81a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000811, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x74b820` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 719 | `0x74b822` | **CBRANCH** | `` | `(ram, 0x74b82d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 720 | `0x74b825` | **CALL** | `` | `(ram, 0x7f08a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 721 | `0x74b825` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x74b825` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x74b825` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x74b825` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x74b825` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x74b825` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x74b825` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x74b825` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x74b825` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x74b825` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x74b825` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 732 | `0x74b82d` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x74b82d` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x74b82d` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x74b82d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x74b82d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x74b82d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x74b82d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x74b82d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x74b82d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x74b82d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x74b82d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 743 | `0x74b839` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc924ac, 4), (const, 0x4, 4)` | Integer addition |
| 744 | `0x74b839` | **INT_ADD** | `(unique, 0x10000815, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 745 | `0x74b839` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 746 | `0x74b839` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000815, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x74b83e` | **INT_ADD** | `(unique, 0x10000819, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 748 | `0x74b83e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 749 | `0x74b83e` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 750 | `0x74b83e` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x74b83e` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x74b83e` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x74b83e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x74b83e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x74b83e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x74b83e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x74b83e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x74b83e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x74b83e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x74b83e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x74b83e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000819, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x74b849` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 763 | `0x74b84d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x8000001a, 4)` | Direct function call |
| 764 | `0x74b84d` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x74b84d` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x74b84d` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x74b84d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x74b84d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x74b84d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x74b84d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x74b84d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x74b84d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x74b84d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x74b84d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 775 | `0x74b852` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 776 | `0x74b85b` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 777 | `0x74b85b` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x74b85b` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)