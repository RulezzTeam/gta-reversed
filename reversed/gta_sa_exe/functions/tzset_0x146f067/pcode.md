# P-code Listing: `__tzset`

> **Function:** `__tzset` | **Entry:** `0x146f067` | **Total ops:** 463

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_getenv` | `0x1470659` | — | [method.md](../getenv_0x1470659/method.md) | No |
| `_strcmp` | `0x146900c` | — | [method.md](../strcmp_0x146900c/method.md) | No |
| `_free` | `0x1469d14` | — | [method.md](../free_0x1469d14/method.md) | No |
| `_strlen` | `0x1467d0c` | — | [method.md](../strlen_0x1467d0c/method.md) | No |
| `_malloc` | `0x1469bb8` | — | [method.md](../malloc_0x1469bb8/method.md) | No |
| `FUN_01467d9c` | `0x1467d9c` | — | [method.md](../FUN_01467d9c_0x1467d9c/method.md) | No |
| `_strncpy` | `0x146980c` | — | [method.md](../strncpy_0x146980c/method.md) | No |
| `_atol` | `0x1469ae9` | — | [method.md](../atol_0x1469ae9/method.md) | No |
| `?` | `(const, 0x36418a00, 4)` | — | — | Yes |
| `?` | `(const, 0x4188180c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| long | long | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146f06c` | **COPY** | `(ram, 0x425adc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x146f073` | **COPY** | `(ram, 0x425ad0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x146f08d` | **COPY** | `(ram, 0x427974, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x146f093` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1470659, 8), (const, 0x421c44, 4)` | Direct function call |
| 4 | `0x146f093` | **INDIRECT** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x146f093` | **INDIRECT** | `(ram, 0x425a3c, 4)` | `(ram, 0x425a3c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x146f093` | **INDIRECT** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x146f093` | **INDIRECT** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x146f093` | **INDIRECT** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x146f093` | **INDIRECT** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x146f093` | **INDIRECT** | `(ram, 0x427978, 4)` | `(ram, 0x427978, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x146f093` | **INDIRECT** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x146f093` | **INDIRECT** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x146f093` | **INDIRECT** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x146f093` | **INDIRECT** | `(ram, 0xe8000000, 1)` | `(ram, 0xe8000000, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x146f093` | **INDIRECT** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x146f093` | **INDIRECT** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x146f093` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x146f09a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x146f09d` | **CBRANCH** | `` | `(ram, 0x146f1c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x146f0a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 21 | `0x146f0a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x146f0a5` | **CBRANCH** | `` | `(ram, 0x146f1c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x146f0b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x427978, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x146f0b2` | **CBRANCH** | `` | `(ram, 0x146f0d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x146f0b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146900c, 8), (register, 0x0, 4), (ram, 0x427978, 4)` | Direct function call |
| 26 | `0x146f0b6` | **INDIRECT** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x146f0b6` | **INDIRECT** | `(ram, 0x425a3c, 4)` | `(ram, 0x425a3c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x146f0b6` | **INDIRECT** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x146f0b6` | **INDIRECT** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x146f0b6` | **INDIRECT** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x146f0b6` | **INDIRECT** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x146f0b6` | **INDIRECT** | `(ram, 0x427978, 4)` | `(ram, 0x427978, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x146f0b6` | **INDIRECT** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x146f0b6` | **INDIRECT** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x146f0b6` | **INDIRECT** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x146f0b6` | **INDIRECT** | `(ram, 0xe8000000, 1)` | `(ram, 0xe8000000, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x146f0b6` | **INDIRECT** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x146f0b6` | **INDIRECT** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x146f0bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x146f0bf` | **CBRANCH** | `` | `(ram, 0x146f2b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x146f0ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x427978, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x146f0cc` | **CBRANCH** | `` | `(ram, 0x146f0d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x146f0cf` | **CALL** | `` | `(ram, 0x1469d14, 8), (ram, 0x427978, 4)` | Direct function call |
| 44 | `0x146f0cf` | **INDIRECT** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x146f0cf` | **INDIRECT** | `(ram, 0x425a3c, 4)` | `(ram, 0x425a3c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x146f0cf` | **INDIRECT** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x146f0cf` | **INDIRECT** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x146f0cf` | **INDIRECT** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x146f0cf` | **INDIRECT** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x146f0cf` | **INDIRECT** | `(ram, 0x427978, 4)` | `(ram, 0x427978, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x146f0cf` | **INDIRECT** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x146f0cf` | **INDIRECT** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x146f0cf` | **INDIRECT** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x146f0cf` | **INDIRECT** | `(ram, 0xe8000000, 1)` | `(ram, 0xe8000000, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x146f0cf` | **INDIRECT** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x146f0cf` | **INDIRECT** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x146f0d5` | **MULTIEQUAL** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4), (ram, 0x425a38, 4), (ram, 0x425a38, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x146f0d5` | **MULTIEQUAL** | `(ram, 0x425a3c, 4)` | `(ram, 0x425a3c, 4), (ram, 0x425a3c, 4), (ram, 0x425a3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x146f0d5` | **MULTIEQUAL** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4), (ram, 0x425a40, 4), (ram, 0x425a40, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x146f0d5` | **MULTIEQUAL** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4), (ram, 0x425ad0, 4), (ram, 0x425ad0, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x146f0d5` | **MULTIEQUAL** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4), (ram, 0x425adc, 4), (ram, 0x425adc, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x146f0d5` | **MULTIEQUAL** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4), (ram, 0x427974, 4), (ram, 0x427974, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x146f0d5` | **MULTIEQUAL** | `(ram, 0x427978, 4)` | `(ram, 0x427978, 4), (ram, 0x427978, 4), (ram, 0x427978, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x146f0d5` | **MULTIEQUAL** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1), (ram, 0x1000000, 1), (ram, 0x1000000...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x146f0d5` | **MULTIEQUAL** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1), (ram, 0x1000003, 1), (ram, 0x1000003...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x146f0d5` | **MULTIEQUAL** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1), (ram, 0x100003f, 1), (ram, 0x100003f...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x146f0d5` | **MULTIEQUAL** | `(ram, 0xe8000000, 1)` | `(ram, 0xe8000000, 1), (ram, 0xe8000000, 1), (ram, 0xe8000...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x146f0d5` | **MULTIEQUAL** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1), (ram, 0xe8000003, 1), (ram, 0xe8000...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x146f0d5` | **MULTIEQUAL** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1), (ram, 0xe800003f, 1), (ram, 0xe8000...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x146f0d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (register, 0x0, 4)` | Direct function call |
| 71 | `0x146f0d6` | **INDIRECT** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x146f0d6` | **INDIRECT** | `(ram, 0x425a3c, 4)` | `(ram, 0x425a3c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x146f0d6` | **INDIRECT** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x146f0d6` | **INDIRECT** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x146f0d6` | **INDIRECT** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x146f0d6` | **INDIRECT** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x146f0d6` | **INDIRECT** | `(ram, 0x427978, 4)` | `(ram, 0x427978, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x146f0d6` | **INDIRECT** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x146f0d6` | **INDIRECT** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x146f0d6` | **INDIRECT** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x146f0d6` | **INDIRECT** | `(ram, 0xe8000000, 1)` | `(ram, 0xe8000000, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x146f0d6` | **INDIRECT** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x146f0d6` | **INDIRECT** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x146f0db` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 85 | `0x146f0dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469bb8, 8), (register, 0x0, 4)` | Direct function call |
| 86 | `0x146f0dd` | **INDIRECT** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x146f0dd` | **INDIRECT** | `(ram, 0x425a3c, 4)` | `(ram, 0x425a3c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x146f0dd` | **INDIRECT** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x146f0dd` | **INDIRECT** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x146f0dd` | **INDIRECT** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x146f0dd` | **INDIRECT** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x146f0dd` | **INDIRECT** | `(ram, 0x427978, 4)` | `(ram, 0x427978, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x146f0dd` | **INDIRECT** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x146f0dd` | **INDIRECT** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x146f0dd` | **INDIRECT** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x146f0dd` | **INDIRECT** | `(ram, 0xe8000000, 1)` | `(ram, 0xe8000000, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x146f0dd` | **INDIRECT** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x146f0dd` | **INDIRECT** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x146f0e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x146f0eb` | **CBRANCH** | `` | `(ram, 0x146f2b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x146f0f3` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 102 | `0x146f0f3` | **INDIRECT** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x146f0f3` | **INDIRECT** | `(ram, 0x425a3c, 4)` | `(ram, 0x425a3c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x146f0f3` | **INDIRECT** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x146f0f3` | **INDIRECT** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x146f0f3` | **INDIRECT** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x146f0f3` | **INDIRECT** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x146f0f3` | **INDIRECT** | `(ram, 0x427978, 4)` | `(register, 0x0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x146f0f3` | **INDIRECT** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x146f0f3` | **INDIRECT** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x146f0f3` | **INDIRECT** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x146f0f3` | **INDIRECT** | `(ram, 0xe8000000, 1)` | `(ram, 0xe8000000, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x146f0f3` | **INDIRECT** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x146f0f3` | **INDIRECT** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x146f101` | **CALL** | `` | `(ram, 0x146980c, 8), (unique, 0x100001f5, 4), (register, ...` | Direct function call |
| 116 | `0x146f101` | **INDIRECT** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x146f101` | **INDIRECT** | `(ram, 0x425a3c, 4)` | `(ram, 0x425a3c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x146f101` | **INDIRECT** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x146f101` | **INDIRECT** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x146f101` | **INDIRECT** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x146f101` | **INDIRECT** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x146f101` | **INDIRECT** | `(ram, 0x427978, 4)` | `(ram, 0x427978, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x146f101` | **INDIRECT** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x146f101` | **INDIRECT** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x146f101` | **INDIRECT** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x146f101` | **INDIRECT** | `(ram, 0xe8000000, 1)` | `(ram, 0xe8000000, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x146f101` | **INDIRECT** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x146f101` | **INDIRECT** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x146f101` | **PTRSUB** | `(unique, 0x100001f5, 4)` | `(const, 0x0, 4), (const, 0x1000000, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x146f10b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x146f111` | **COPY** | `(ram, 0x1000003, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x146f114` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 133 | `0x146f114` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x146f117` | **CBRANCH** | `` | `(ram, 0x146f121, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x146f120` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x146f121` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x146f122` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469ae9, 8), (register, 0x18, 4)` | Direct function call |
| 138 | `0x146f122` | **INDIRECT** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x146f122` | **INDIRECT** | `(ram, 0x425a3c, 4)` | `(ram, 0x425a3c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x146f122` | **INDIRECT** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x146f122` | **INDIRECT** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x146f122` | **INDIRECT** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x146f122` | **INDIRECT** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x146f122` | **INDIRECT** | `(ram, 0x427978, 4)` | `(ram, 0x427978, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x146f122` | **INDIRECT** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x146f122` | **INDIRECT** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x146f122` | **INDIRECT** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x146f122` | **INDIRECT** | `(ram, 0xe8000000, 1)` | `(ram, 0xe8000000, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x146f122` | **INDIRECT** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x146f122` | **INDIRECT** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x146f127` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe10, 4)` | Integer multiplication |
| | | | | | |
| 152 | `0x146f133` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 153 | `0x146f133` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x146f135` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x146f137` | **CBRANCH** | `` | `(ram, 0x146f141, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x146f13b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x2f, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 157 | `0x146f13b` | **CBRANCH** | `` | `(ram, 0x146f144, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x146f13f` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x3a, 1)` | Signed integer less-than (<) |
| 159 | `0x146f13f` | **CBRANCH** | `` | `(ram, 0x146f144, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x146f141` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x146f142` | **BRANCH** | `` | `(ram, 0x146f133, 1)` | Unconditional jump to target address |
| | | | | | |
| 162 | `0x146f144` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 163 | `0x146f144` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x146f147` | **CBRANCH** | `` | `(ram, 0x146f187, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x146f149` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x146f14b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469ae9, 8), (register, 0x18, 4)` | Direct function call |
| 167 | `0x146f14b` | **INDIRECT** | `(ram, 0x425a38, 4)` | `(register, 0x0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x146f14b` | **INDIRECT** | `(ram, 0x425a3c, 4)` | `(ram, 0x425a3c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x146f14b` | **INDIRECT** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x146f14b` | **INDIRECT** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x146f14b` | **INDIRECT** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x146f14b` | **INDIRECT** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x146f14b` | **INDIRECT** | `(ram, 0x427978, 4)` | `(ram, 0x427978, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x146f14b` | **INDIRECT** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x146f14b` | **INDIRECT** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x146f14b` | **INDIRECT** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x146f14b` | **INDIRECT** | `(ram, 0xe8000000, 1)` | `(ram, 0xe8000000, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x146f14b` | **INDIRECT** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x146f14b` | **INDIRECT** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x146f150` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 181 | `0x146f153` | **INT_ADD** | `(ram, 0x425a38, 4)` | `(register, 0x0, 4), (const, 0xc4f6e0df, 4)` | Integer addition |
| | | | | | |
| 182 | `0x146f15a` | **BRANCH** | `` | `(ram, 0x146f161, 1)` | Unconditional jump to target address |
| | | | | | |
| 183 | `0x146f15e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x3a, 1)` | Signed integer less-than (<) |
| 184 | `0x146f15e` | **CBRANCH** | `` | `(ram, 0x146f167, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x146f160` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x146f161` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 187 | `0x146f161` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x146f165` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x2f, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 189 | `0x146f165` | **CBRANCH** | `` | `(ram, 0x146f15c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x146f167` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 191 | `0x146f167` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x146f16a` | **CBRANCH** | `` | `(ram, 0x146f187, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x146f16c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x146f16e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469ae9, 8), (register, 0x18, 4)` | Direct function call |
| 195 | `0x146f16e` | **INDIRECT** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x146f16e` | **INDIRECT** | `(ram, 0x425a3c, 4)` | `(ram, 0x425a3c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x146f16e` | **INDIRECT** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x146f16e` | **INDIRECT** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x146f16e` | **INDIRECT** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x146f16e` | **INDIRECT** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x146f16e` | **INDIRECT** | `(ram, 0x427978, 4)` | `(ram, 0x427978, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x146f16e` | **INDIRECT** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x146f16e` | **INDIRECT** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x146f16e` | **INDIRECT** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x146f16e` | **INDIRECT** | `(ram, 0xe8000000, 1)` | `(ram, 0xe8000000, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x146f16e` | **INDIRECT** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x146f16e` | **INDIRECT** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x146f173` | **INT_ADD** | `(ram, 0x425a38, 4)` | `(register, 0x0, 4), (const, 0xc4f6e0df, 4)` | Integer addition |
| | | | | | |
| 209 | `0x146f17a` | **BRANCH** | `` | `(ram, 0x146f181, 1)` | Unconditional jump to target address |
| | | | | | |
| 210 | `0x146f17e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x3a, 1)` | Signed integer less-than (<) |
| 211 | `0x146f17e` | **CBRANCH** | `` | `(ram, 0x146f187, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x146f180` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x146f181` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 214 | `0x146f181` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x146f185` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x2f, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 216 | `0x146f185` | **CBRANCH** | `` | `(ram, 0x146f17c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x146f187` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x146f187` | **MULTIEQUAL** | `(ram, 0x425a38, 4)` | `(register, 0x0, 4), (ram, 0x425a38, 4), (ram, 0x425a38, 4...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x146f187` | **MULTIEQUAL** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4), (ram, 0x425a40, 4), (ram, 0x425a40, 4...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x146f187` | **MULTIEQUAL** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4), (ram, 0x425ad0, 4), (ram, 0x425ad0, 4...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x146f187` | **MULTIEQUAL** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4), (ram, 0x425adc, 4), (ram, 0x425adc, 4...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x146f187` | **MULTIEQUAL** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4), (ram, 0x427974, 4), (ram, 0x427974, 4...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x146f187` | **MULTIEQUAL** | `(ram, 0x427978, 4)` | `(ram, 0x427978, 4), (ram, 0x427978, 4), (ram, 0x427978, 4...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x146f187` | **MULTIEQUAL** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1), (ram, 0x1000000, 1), (ram, 0x1000000...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x146f187` | **MULTIEQUAL** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1), (ram, 0x1000003, 1), (ram, 0x1000003...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x146f187` | **MULTIEQUAL** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1), (ram, 0x100003f, 1), (ram, 0x100003f...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x146f187` | **MULTIEQUAL** | `(ram, 0xe8000000, 1)` | `(ram, 0xe8000000, 1), (ram, 0xe8000000, 1), (ram, 0xe8000...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x146f187` | **MULTIEQUAL** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1), (ram, 0xe8000003, 1), (ram, 0xe8000...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x146f187` | **MULTIEQUAL** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1), (ram, 0xe800003f, 1), (ram, 0xe8000...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x146f18a` | **CBRANCH** | `` | `(ram, 0x146f192, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x146f18c` | **COPY** | `(ram, 0x425a38, 4)` | `(const, 0x3b091f21, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x146f192` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 233 | `0x146f192` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 234 | `0x146f192` | **MULTIEQUAL** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4), (ram, 0x425a38, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x146f195` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 236 | `0x146f19c` | **CBRANCH** | `` | `(ram, 0x146f2ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x146f1ab` | **CALL** | `` | `(ram, 0x146980c, 8), (unique, 0x100001f9, 4), (register, ...` | Direct function call |
| 238 | `0x146f1ab` | **INDIRECT** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x146f1ab` | **INDIRECT** | `(ram, 0x425a3c, 4)` | `(register, 0x0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x146f1ab` | **INDIRECT** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x146f1ab` | **INDIRECT** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x146f1ab` | **INDIRECT** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x146f1ab` | **INDIRECT** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x146f1ab` | **INDIRECT** | `(ram, 0x427978, 4)` | `(ram, 0x427978, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x146f1ab` | **INDIRECT** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x146f1ab` | **INDIRECT** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x146f1ab` | **INDIRECT** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x146f1ab` | **INDIRECT** | `(ram, 0xe8000000, 1)` | `(ram, 0xe8000000, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x146f1ab` | **INDIRECT** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x146f1ab` | **INDIRECT** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x146f1ab` | **PTRSUB** | `(unique, 0x100001f9, 4)` | `(const, 0x0, 4), (const, 0xe8000000, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 252 | `0x146f1c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x427978, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 253 | `0x146f1c7` | **CBRANCH** | `` | `(ram, 0x146f1d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x146f1ca` | **CALL** | `` | `(ram, 0x1469d14, 8), (ram, 0x427978, 4)` | Direct function call |
| 255 | `0x146f1ca` | **INDIRECT** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x146f1ca` | **INDIRECT** | `(ram, 0x425a3c, 4)` | `(ram, 0x425a3c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x146f1ca` | **INDIRECT** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x146f1ca` | **INDIRECT** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x146f1ca` | **INDIRECT** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x146f1ca` | **INDIRECT** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x146f1ca` | **INDIRECT** | `(ram, 0x427978, 4)` | `(ram, 0x427978, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x146f1ca` | **INDIRECT** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x146f1ca` | **INDIRECT** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x146f1ca` | **INDIRECT** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x146f1ca` | **INDIRECT** | `(ram, 0xe8000000, 1)` | `(ram, 0xe8000000, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x146f1ca` | **INDIRECT** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x146f1ca` | **INDIRECT** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x146f1ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x146f1d0` | **COPY** | `(ram, 0x427978, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x146f1d6` | **MULTIEQUAL** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4), (ram, 0x425a38, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x146f1d6` | **MULTIEQUAL** | `(ram, 0x425a3c, 4)` | `(ram, 0x425a3c, 4), (ram, 0x425a3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x146f1d6` | **MULTIEQUAL** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4), (ram, 0x425a40, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x146f1d6` | **MULTIEQUAL** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4), (ram, 0x425ad0, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x146f1d6` | **MULTIEQUAL** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4), (ram, 0x425adc, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x146f1d6` | **MULTIEQUAL** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4), (ram, 0x427974, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x146f1d6` | **MULTIEQUAL** | `(ram, 0x427978, 4)` | `(ram, 0x427978, 4), (ram, 0x427978, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x146f1d6` | **MULTIEQUAL** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1), (ram, 0x1000000, 1)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x146f1d6` | **MULTIEQUAL** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1), (ram, 0x1000003, 1)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x146f1d6` | **MULTIEQUAL** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1), (ram, 0x100003f, 1)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x146f1d6` | **MULTIEQUAL** | `(ram, 0xe8000000, 1)` | `(ram, 0xe8000000, 1), (ram, 0xe8000000, 1)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x146f1d6` | **MULTIEQUAL** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1), (ram, 0xe8000003, 1)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x146f1d6` | **MULTIEQUAL** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1), (ram, 0xe800003f, 1)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x146f1d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x146f1db` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x36418a00, 4), (unique, 0x100001e9, 4)` | Indirect (virtual/computed) function call |
| 285 | `0x146f1db` | **INDIRECT** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x146f1db` | **INDIRECT** | `(ram, 0x425a3c, 4)` | `(ram, 0x425a3c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x146f1db` | **INDIRECT** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x146f1db` | **INDIRECT** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x146f1db` | **INDIRECT** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x146f1db` | **INDIRECT** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x146f1db` | **INDIRECT** | `(ram, 0x427978, 4)` | `(ram, 0x427978, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x146f1db` | **INDIRECT** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x146f1db` | **INDIRECT** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x146f1db` | **INDIRECT** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x146f1db` | **INDIRECT** | `(ram, 0xe8000000, 1)` | `(ram, 0xe8000000, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x146f1db` | **INDIRECT** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x146f1db` | **INDIRECT** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x146f1db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x146f1db` | **PTRSUB** | `(unique, 0x100001e9, 4)` | `(const, 0x0, 4), (const, 0x4278c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 300 | `0x146f1e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 301 | `0x146f1e4` | **CBRANCH** | `` | `(ram, 0x146f2b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x146f202` | **COPY** | `(ram, 0x427974, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x146f216` | **COPY** | `(ram, 0x425a38, 4)` | `(const, 0xcf2cee5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x146f232` | **COPY** | `(ram, 0x425a3c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x146f238` | **COPY** | `(ram, 0x425a40, 4)` | `(const, 0xa94711a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x146f251` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 307 | `0x146f267` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x4188180c, 4), (const, 0xe80096f9, 4), (const, 0...` | Indirect (virtual/computed) function call |
| 308 | `0x146f267` | **INDIRECT** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x146f267` | **INDIRECT** | `(ram, 0x425a3c, 4)` | `(ram, 0x425a3c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x146f267` | **INDIRECT** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x146f267` | **INDIRECT** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x146f267` | **INDIRECT** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x146f267` | **INDIRECT** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x146f267` | **INDIRECT** | `(ram, 0x427978, 4)` | `(ram, 0x427978, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x146f267` | **INDIRECT** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x146f267` | **INDIRECT** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x146f267` | **INDIRECT** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x146f267` | **INDIRECT** | `(ram, 0xe8000000, 1)` | `(ram, 0xe8000000, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x146f267` | **INDIRECT** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x146f267` | **INDIRECT** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x146f267` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x146f267` | **PTRSUB** | `(unique, 0x100001ed, 4)` | `(const, 0x0, 4), (const, 0x4278cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 323 | `0x146f269` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 324 | `0x146f26b` | **CBRANCH** | `` | `(ram, 0x146f27c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x146f26d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 326 | `0x146f270` | **CBRANCH** | `` | `(ram, 0x146f27c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x146f277` | **COPY** | `(ram, 0x100003f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x146f27a` | **BRANCH** | `` | `(ram, 0x146f283, 1)` | Unconditional jump to target address |
| | | | | | |
| 329 | `0x146f281` | **COPY** | `(ram, 0x1000000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x146f283` | **MULTIEQUAL** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1), (ram, 0x1000000, 1)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x146f283` | **MULTIEQUAL** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1), (ram, 0x100003f, 1)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x146f283` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 333 | `0x146f299` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x4188180c, 4), (const, 0xe80096f9, 4), (const, 0...` | Indirect (virtual/computed) function call |
| 334 | `0x146f299` | **INDIRECT** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x146f299` | **INDIRECT** | `(ram, 0x425a3c, 4)` | `(ram, 0x425a3c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x146f299` | **INDIRECT** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x146f299` | **INDIRECT** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x146f299` | **INDIRECT** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x146f299` | **INDIRECT** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x146f299` | **INDIRECT** | `(ram, 0x427978, 4)` | `(ram, 0x427978, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x146f299` | **INDIRECT** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x146f299` | **INDIRECT** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x146f299` | **INDIRECT** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x146f299` | **INDIRECT** | `(ram, 0xe8000000, 1)` | `(ram, 0xe8000000, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x146f299` | **INDIRECT** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x146f299` | **INDIRECT** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x146f299` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x146f299` | **PTRSUB** | `(unique, 0x100001f1, 4)` | `(const, 0x0, 4), (const, 0x427920, 4)` | Pointer subtraction or struct field offset access |
| 349 | `0x146f299` | **PTRSUB** | `(unique, 0x100001fd, 4)` | `(const, 0x0, 4), (const, 0xe8000000, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 350 | `0x146f29b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 351 | `0x146f29d` | **CBRANCH** | `` | `(ram, 0x146f2ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x146f29f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 353 | `0x146f2a2` | **CBRANCH** | `` | `(ram, 0x146f2ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x146f2ae` | **MULTIEQUAL** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4), (ram, 0x425a38, 4), (ram, 0x425a38, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x146f2ae` | **MULTIEQUAL** | `(ram, 0x425a3c, 4)` | `(register, 0x0, 4), (ram, 0x425a3c, 4), (ram, 0x425a3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x146f2ae` | **MULTIEQUAL** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4), (ram, 0x425a40, 4), (ram, 0x425a40, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x146f2ae` | **MULTIEQUAL** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4), (ram, 0x425ad0, 4), (ram, 0x425ad0, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x146f2ae` | **MULTIEQUAL** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4), (ram, 0x425adc, 4), (ram, 0x425adc, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x146f2ae` | **MULTIEQUAL** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4), (ram, 0x427974, 4), (ram, 0x427974, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x146f2ae` | **MULTIEQUAL** | `(ram, 0x427978, 4)` | `(ram, 0x427978, 4), (ram, 0x427978, 4), (ram, 0x427978, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x146f2ae` | **MULTIEQUAL** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1), (ram, 0x1000000, 1), (ram, 0x1000000...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x146f2ae` | **MULTIEQUAL** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1), (ram, 0x1000003, 1), (ram, 0x1000003...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x146f2ae` | **MULTIEQUAL** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1), (ram, 0x100003f, 1), (ram, 0x100003f...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x146f2ae` | **MULTIEQUAL** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1), (ram, 0xe8000003, 1), (ram, 0xe8000...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x146f2ae` | **MULTIEQUAL** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1), (ram, 0xe800003f, 1), (ram, 0xe8000...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 366 | `0x146f2b5` | **COPY** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4)` | Direct copy/assignment of a value |
| 367 | `0x146f2b5` | **COPY** | `(ram, 0x425a3c, 4)` | `(ram, 0x425a3c, 4)` | Direct copy/assignment of a value |
| 368 | `0x146f2b5` | **COPY** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4)` | Direct copy/assignment of a value |
| 369 | `0x146f2b5` | **COPY** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4)` | Direct copy/assignment of a value |
| 370 | `0x146f2b5` | **COPY** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4)` | Direct copy/assignment of a value |
| 371 | `0x146f2b5` | **COPY** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4)` | Direct copy/assignment of a value |
| 372 | `0x146f2b5` | **COPY** | `(ram, 0x427978, 4)` | `(ram, 0x427978, 4)` | Direct copy/assignment of a value |
| 373 | `0x146f2b5` | **COPY** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1)` | Direct copy/assignment of a value |
| 374 | `0x146f2b5` | **COPY** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1)` | Direct copy/assignment of a value |
| 375 | `0x146f2b5` | **COPY** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1)` | Direct copy/assignment of a value |
| 376 | `0x146f2b5` | **COPY** | `(ram, 0xe8000000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 377 | `0x146f2b5` | **COPY** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1)` | Direct copy/assignment of a value |
| 378 | `0x146f2b5` | **COPY** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x146f2b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 380 | `0x146f2b9` | **COPY** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4)` | Direct copy/assignment of a value |
| 381 | `0x146f2b9` | **COPY** | `(ram, 0x425a3c, 4)` | `(ram, 0x425a3c, 4)` | Direct copy/assignment of a value |
| 382 | `0x146f2b9` | **COPY** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4)` | Direct copy/assignment of a value |
| 383 | `0x146f2b9` | **COPY** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4)` | Direct copy/assignment of a value |
| 384 | `0x146f2b9` | **COPY** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4)` | Direct copy/assignment of a value |
| 385 | `0x146f2b9` | **COPY** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4)` | Direct copy/assignment of a value |
| 386 | `0x146f2b9` | **COPY** | `(ram, 0x427978, 4)` | `(ram, 0x427978, 4)` | Direct copy/assignment of a value |
| 387 | `0x146f2b9` | **COPY** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1)` | Direct copy/assignment of a value |
| 388 | `0x146f2b9` | **COPY** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1)` | Direct copy/assignment of a value |
| 389 | `0x146f2b9` | **COPY** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1)` | Direct copy/assignment of a value |
| 390 | `0x146f2b9` | **COPY** | `(ram, 0xe8000000, 1)` | `(ram, 0xe8000000, 1)` | Direct copy/assignment of a value |
| 391 | `0x146f2b9` | **COPY** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1)` | Direct copy/assignment of a value |
| 392 | `0x146f2b9` | **COPY** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1)` | Direct copy/assignment of a value |
| 393 | `0x146f2b9` | **COPY** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4)` | Direct copy/assignment of a value |
| 394 | `0x146f2b9` | **COPY** | `(ram, 0x425a3c, 4)` | `(ram, 0x425a3c, 4)` | Direct copy/assignment of a value |
| 395 | `0x146f2b9` | **COPY** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4)` | Direct copy/assignment of a value |
| 396 | `0x146f2b9` | **COPY** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4)` | Direct copy/assignment of a value |
| 397 | `0x146f2b9` | **COPY** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4)` | Direct copy/assignment of a value |
| 398 | `0x146f2b9` | **COPY** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4)` | Direct copy/assignment of a value |
| 399 | `0x146f2b9` | **COPY** | `(ram, 0x427978, 4)` | `(ram, 0x427978, 4)` | Direct copy/assignment of a value |
| 400 | `0x146f2b9` | **COPY** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1)` | Direct copy/assignment of a value |
| 401 | `0x146f2b9` | **COPY** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1)` | Direct copy/assignment of a value |
| 402 | `0x146f2b9` | **COPY** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1)` | Direct copy/assignment of a value |
| 403 | `0x146f2b9` | **COPY** | `(ram, 0xe8000000, 1)` | `(ram, 0xe8000000, 1)` | Direct copy/assignment of a value |
| 404 | `0x146f2b9` | **COPY** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1)` | Direct copy/assignment of a value |
| 405 | `0x146f2b9` | **COPY** | `(ram, 0xe800003f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 406 | `0x146f2b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 407 | `0x146f2b9` | **COPY** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4)` | Direct copy/assignment of a value |
| 408 | `0x146f2b9` | **COPY** | `(ram, 0x425a3c, 4)` | `(ram, 0x425a3c, 4)` | Direct copy/assignment of a value |
| 409 | `0x146f2b9` | **COPY** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4)` | Direct copy/assignment of a value |
| 410 | `0x146f2b9` | **COPY** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4)` | Direct copy/assignment of a value |
| 411 | `0x146f2b9` | **COPY** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4)` | Direct copy/assignment of a value |
| 412 | `0x146f2b9` | **COPY** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4)` | Direct copy/assignment of a value |
| 413 | `0x146f2b9` | **COPY** | `(ram, 0x427978, 4)` | `(ram, 0x427978, 4)` | Direct copy/assignment of a value |
| 414 | `0x146f2b9` | **COPY** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1)` | Direct copy/assignment of a value |
| 415 | `0x146f2b9` | **COPY** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1)` | Direct copy/assignment of a value |
| 416 | `0x146f2b9` | **COPY** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1)` | Direct copy/assignment of a value |
| 417 | `0x146f2b9` | **COPY** | `(ram, 0xe8000000, 1)` | `(ram, 0xe8000000, 1)` | Direct copy/assignment of a value |
| 418 | `0x146f2b9` | **COPY** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1)` | Direct copy/assignment of a value |
| 419 | `0x146f2b9` | **COPY** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1)` | Direct copy/assignment of a value |
| 420 | `0x146f2b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 421 | `0x146f2b9` | **COPY** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4)` | Direct copy/assignment of a value |
| 422 | `0x146f2b9` | **COPY** | `(ram, 0x425a3c, 4)` | `(ram, 0x425a3c, 4)` | Direct copy/assignment of a value |
| 423 | `0x146f2b9` | **COPY** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4)` | Direct copy/assignment of a value |
| 424 | `0x146f2b9` | **COPY** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4)` | Direct copy/assignment of a value |
| 425 | `0x146f2b9` | **COPY** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4)` | Direct copy/assignment of a value |
| 426 | `0x146f2b9` | **COPY** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4)` | Direct copy/assignment of a value |
| 427 | `0x146f2b9` | **COPY** | `(ram, 0x427978, 4)` | `(ram, 0x427978, 4)` | Direct copy/assignment of a value |
| 428 | `0x146f2b9` | **COPY** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1)` | Direct copy/assignment of a value |
| 429 | `0x146f2b9` | **COPY** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1)` | Direct copy/assignment of a value |
| 430 | `0x146f2b9` | **COPY** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1)` | Direct copy/assignment of a value |
| 431 | `0x146f2b9` | **COPY** | `(ram, 0xe8000000, 1)` | `(ram, 0xe8000000, 1)` | Direct copy/assignment of a value |
| 432 | `0x146f2b9` | **COPY** | `(ram, 0xe8000003, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 433 | `0x146f2b9` | **COPY** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1)` | Direct copy/assignment of a value |
| 434 | `0x146f2b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 435 | `0x146f2b9` | **COPY** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4)` | Direct copy/assignment of a value |
| 436 | `0x146f2b9` | **COPY** | `(ram, 0x425a3c, 4)` | `(ram, 0x425a3c, 4)` | Direct copy/assignment of a value |
| 437 | `0x146f2b9` | **COPY** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4)` | Direct copy/assignment of a value |
| 438 | `0x146f2b9` | **COPY** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4)` | Direct copy/assignment of a value |
| 439 | `0x146f2b9` | **COPY** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4)` | Direct copy/assignment of a value |
| 440 | `0x146f2b9` | **COPY** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4)` | Direct copy/assignment of a value |
| 441 | `0x146f2b9` | **COPY** | `(ram, 0x427978, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 442 | `0x146f2b9` | **COPY** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1)` | Direct copy/assignment of a value |
| 443 | `0x146f2b9` | **COPY** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1)` | Direct copy/assignment of a value |
| 444 | `0x146f2b9` | **COPY** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1)` | Direct copy/assignment of a value |
| 445 | `0x146f2b9` | **COPY** | `(ram, 0xe8000000, 1)` | `(ram, 0xe8000000, 1)` | Direct copy/assignment of a value |
| 446 | `0x146f2b9` | **COPY** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1)` | Direct copy/assignment of a value |
| 447 | `0x146f2b9` | **COPY** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1)` | Direct copy/assignment of a value |
| 448 | `0x146f2b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 449 | `0x146f2b9` | **COPY** | `(ram, 0x425a38, 4)` | `(ram, 0x425a38, 4)` | Direct copy/assignment of a value |
| 450 | `0x146f2b9` | **COPY** | `(ram, 0x425a3c, 4)` | `(ram, 0x425a3c, 4)` | Direct copy/assignment of a value |
| 451 | `0x146f2b9` | **COPY** | `(ram, 0x425a40, 4)` | `(ram, 0x425a40, 4)` | Direct copy/assignment of a value |
| 452 | `0x146f2b9` | **COPY** | `(ram, 0x425ad0, 4)` | `(ram, 0x425ad0, 4)` | Direct copy/assignment of a value |
| 453 | `0x146f2b9` | **COPY** | `(ram, 0x425adc, 4)` | `(ram, 0x425adc, 4)` | Direct copy/assignment of a value |
| 454 | `0x146f2b9` | **COPY** | `(ram, 0x427974, 4)` | `(ram, 0x427974, 4)` | Direct copy/assignment of a value |
| 455 | `0x146f2b9` | **COPY** | `(ram, 0x427978, 4)` | `(ram, 0x427978, 4)` | Direct copy/assignment of a value |
| 456 | `0x146f2b9` | **COPY** | `(ram, 0x1000000, 1)` | `(ram, 0x1000000, 1)` | Direct copy/assignment of a value |
| 457 | `0x146f2b9` | **COPY** | `(ram, 0x1000003, 1)` | `(ram, 0x1000003, 1)` | Direct copy/assignment of a value |
| 458 | `0x146f2b9` | **COPY** | `(ram, 0x100003f, 1)` | `(ram, 0x100003f, 1)` | Direct copy/assignment of a value |
| 459 | `0x146f2b9` | **COPY** | `(ram, 0xe8000000, 1)` | `(ram, 0xe8000000, 1)` | Direct copy/assignment of a value |
| 460 | `0x146f2b9` | **COPY** | `(ram, 0xe8000003, 1)` | `(ram, 0xe8000003, 1)` | Direct copy/assignment of a value |
| 461 | `0x146f2b9` | **COPY** | `(ram, 0xe800003f, 1)` | `(ram, 0xe800003f, 1)` | Direct copy/assignment of a value |
| 462 | `0x146f2b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |