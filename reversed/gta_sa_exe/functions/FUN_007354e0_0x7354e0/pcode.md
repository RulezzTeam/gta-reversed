# P-code Listing: `FUN_007354e0`

> **Function:** `FUN_007354e0` | **Entry:** `0x7354e0` | **Total ops:** 416

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00560330` | `0x560330` | — | [method.md](../FUN_00560330_0x560330/method.md) | No |
| `FUN_00560340` | `0x560340` | — | [method.md](../FUN_00560340_0x560340/method.md) | No |
| `FUN_00560350` | `0x560350` | — | [method.md](../FUN_00560350_0x560350/method.md) | No |
| `FUN_00560360` | `0x560360` | — | [method.md](../FUN_00560360_0x560360/method.md) | No |
| `FUN_00560370` | `0x560370` | — | [method.md](../FUN_00560370_0x560370/method.md) | No |
| `FUN_00560380` | `0x560380` | — | [method.md](../FUN_00560380_0x560380/method.md) | No |
| `FUN_00751a90` | `0x751a90` | — | [method.md](../FUN_00751a90_0x751a90/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_007f0f70` | `0x7f0f70` | — | [method.md](../FUN_007f0f70_0x7f0f70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7354e0` | **COPY** | `(unique, 0x10000107, 4)` | `(ram, 0x8d4b5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7354e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc886e8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x7354ea` | **CBRANCH** | `` | `(ram, 0x7355dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7354f9` | **CALL** | `(unique, 0x10000133, 10)` | `(ram, 0x560330, 8)` | Direct function call |
| 4 | `0x7354f9` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7354f9` | **INDIRECT** | `(ram, 0xb7c544, 4)` | `(ram, 0xb7c544, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7354f9` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7354f9` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7354f9` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7354f9` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7354f9` | **INDIRECT** | `(ram, 0xc886b4, 4)` | `(ram, 0xc886b4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7354f9` | **INDIRECT** | `(ram, 0xc886b8, 4)` | `(ram, 0xc886b8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7354f9` | **INDIRECT** | `(ram, 0xc886bc, 4)` | `(ram, 0xc886bc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7354f9` | **INDIRECT** | `(ram, 0xc886c4, 4)` | `(ram, 0xc886c4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7354f9` | **INDIRECT** | `(ram, 0xc886c8, 4)` | `(ram, 0xc886c8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7354f9` | **INDIRECT** | `(ram, 0xc886cc, 4)` | `(ram, 0xc886cc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7354f9` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7354f9` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7354f9` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7354f9` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7354f9` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7354f9` | **COPY** | `(unique, 0x1000010b, 4)` | `(ram, 0x8d4b5c, 4)` | Direct copy/assignment of a value |
| 22 | `0x7354f9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000133, 10)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x735504` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000107, 4)` | P-code operation |
| 24 | `0x735504` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x73550c` | **FLOAT2FLOAT** | `(ram, 0xc886d4, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 26 | `0x735512` | **CALL** | `(unique, 0x1000013d, 10)` | `(ram, 0x560340, 8)` | Direct function call |
| 27 | `0x735512` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x735512` | **INDIRECT** | `(ram, 0xb7c544, 4)` | `(ram, 0xb7c544, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x735512` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x735512` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x735512` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x735512` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x735512` | **INDIRECT** | `(ram, 0xc886b4, 4)` | `(ram, 0xc886b4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x735512` | **INDIRECT** | `(ram, 0xc886b8, 4)` | `(ram, 0xc886b8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x735512` | **INDIRECT** | `(ram, 0xc886bc, 4)` | `(ram, 0xc886bc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x735512` | **INDIRECT** | `(ram, 0xc886c4, 4)` | `(ram, 0xc886c4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x735512` | **INDIRECT** | `(ram, 0xc886c8, 4)` | `(ram, 0xc886c8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x735512` | **INDIRECT** | `(ram, 0xc886cc, 4)` | `(ram, 0xc886cc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x735512` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x735512` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x735512` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x735512` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x735512` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x735512` | **COPY** | `(unique, 0x1000010f, 4)` | `(ram, 0x8d4b5c, 4)` | Direct copy/assignment of a value |
| 45 | `0x735512` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000013d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x73551d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x1000010b, 4)` | P-code operation |
| 47 | `0x73551d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x735525` | **FLOAT2FLOAT** | `(ram, 0xc886d8, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 49 | `0x73552b` | **CALL** | `(unique, 0x10000147, 10)` | `(ram, 0x560350, 8)` | Direct function call |
| 50 | `0x73552b` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x73552b` | **INDIRECT** | `(ram, 0xb7c544, 4)` | `(ram, 0xb7c544, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x73552b` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x73552b` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x73552b` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x73552b` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x73552b` | **INDIRECT** | `(ram, 0xc886b4, 4)` | `(ram, 0xc886b4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x73552b` | **INDIRECT** | `(ram, 0xc886b8, 4)` | `(ram, 0xc886b8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x73552b` | **INDIRECT** | `(ram, 0xc886bc, 4)` | `(ram, 0xc886bc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x73552b` | **INDIRECT** | `(ram, 0xc886c4, 4)` | `(ram, 0xc886c4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x73552b` | **INDIRECT** | `(ram, 0xc886c8, 4)` | `(ram, 0xc886c8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x73552b` | **INDIRECT** | `(ram, 0xc886cc, 4)` | `(ram, 0xc886cc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x73552b` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x73552b` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x73552b` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x73552b` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x73552b` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x73552b` | **COPY** | `(unique, 0x10000113, 4)` | `(ram, 0x8d4b5c, 4)` | Direct copy/assignment of a value |
| 68 | `0x73552b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000147, 10)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x735535` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x1000010f, 4)` | P-code operation |
| 70 | `0x735535` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x73553d` | **FLOAT2FLOAT** | `(ram, 0xc886dc, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 72 | `0x735543` | **CALL** | `(unique, 0x10000151, 10)` | `(ram, 0x560360, 8)` | Direct function call |
| 73 | `0x735543` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x735543` | **INDIRECT** | `(ram, 0xb7c544, 4)` | `(ram, 0xb7c544, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x735543` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x735543` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x735543` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x735543` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x735543` | **INDIRECT** | `(ram, 0xc886b4, 4)` | `(ram, 0xc886b4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x735543` | **INDIRECT** | `(ram, 0xc886b8, 4)` | `(ram, 0xc886b8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x735543` | **INDIRECT** | `(ram, 0xc886bc, 4)` | `(ram, 0xc886bc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x735543` | **INDIRECT** | `(ram, 0xc886c4, 4)` | `(ram, 0xc886c4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x735543` | **INDIRECT** | `(ram, 0xc886c8, 4)` | `(ram, 0xc886c8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x735543` | **INDIRECT** | `(ram, 0xc886cc, 4)` | `(ram, 0xc886cc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x735543` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x735543` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x735543` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x735543` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x735543` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x735543` | **COPY** | `(unique, 0x10000117, 4)` | `(ram, 0x8d4b5c, 4)` | Direct copy/assignment of a value |
| 91 | `0x735543` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000151, 10)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x73554e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000113, 4)` | P-code operation |
| 93 | `0x73554e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x735556` | **FLOAT2FLOAT** | `(ram, 0xc886c4, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 95 | `0x73555c` | **CALL** | `(unique, 0x1000015b, 10)` | `(ram, 0x560370, 8)` | Direct function call |
| 96 | `0x73555c` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x73555c` | **INDIRECT** | `(ram, 0xb7c544, 4)` | `(ram, 0xb7c544, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x73555c` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x73555c` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x73555c` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x73555c` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x73555c` | **INDIRECT** | `(ram, 0xc886b4, 4)` | `(ram, 0xc886b4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x73555c` | **INDIRECT** | `(ram, 0xc886b8, 4)` | `(ram, 0xc886b8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x73555c` | **INDIRECT** | `(ram, 0xc886bc, 4)` | `(ram, 0xc886bc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x73555c` | **INDIRECT** | `(ram, 0xc886c4, 4)` | `(ram, 0xc886c4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x73555c` | **INDIRECT** | `(ram, 0xc886c8, 4)` | `(ram, 0xc886c8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x73555c` | **INDIRECT** | `(ram, 0xc886cc, 4)` | `(ram, 0xc886cc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x73555c` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x73555c` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x73555c` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x73555c` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x73555c` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x73555c` | **COPY** | `(unique, 0x1000011b, 4)` | `(ram, 0x8d4b5c, 4)` | Direct copy/assignment of a value |
| 114 | `0x73555c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000015b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x735567` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000117, 4)` | P-code operation |
| 116 | `0x735567` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x73556f` | **FLOAT2FLOAT** | `(ram, 0xc886c8, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 118 | `0x735575` | **CALL** | `(unique, 0x10000165, 10)` | `(ram, 0x560380, 8)` | Direct function call |
| 119 | `0x735575` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x735575` | **INDIRECT** | `(ram, 0xb7c544, 4)` | `(ram, 0xb7c544, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x735575` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x735575` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x735575` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x735575` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x735575` | **INDIRECT** | `(ram, 0xc886b4, 4)` | `(ram, 0xc886b4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x735575` | **INDIRECT** | `(ram, 0xc886b8, 4)` | `(ram, 0xc886b8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x735575` | **INDIRECT** | `(ram, 0xc886bc, 4)` | `(ram, 0xc886bc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x735575` | **INDIRECT** | `(ram, 0xc886c4, 4)` | `(ram, 0xc886c4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x735575` | **INDIRECT** | `(ram, 0xc886c8, 4)` | `(ram, 0xc886c8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x735575` | **INDIRECT** | `(ram, 0xc886cc, 4)` | `(ram, 0xc886cc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x735575` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x735575` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x735575` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x735575` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x735575` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x735575` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000165, 10)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x73557f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc812cc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x735581` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x1000011b, 4)` | P-code operation |
| 139 | `0x735581` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x735585` | **FLOAT2FLOAT** | `(ram, 0xc886cc, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 141 | `0x73558b` | **CBRANCH** | `` | `(ram, 0x7355c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x73558d` | **COPY** | `(ram, 0xc886dc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x735597` | **COPY** | `(ram, 0xc886d8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x7355a1` | **COPY** | `(ram, 0xc886d4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x7355ab` | **COPY** | `(ram, 0xc886cc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x7355b5` | **COPY** | `(ram, 0xc886c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x7355bf` | **COPY** | `(ram, 0xc886c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x7355c9` | **MULTIEQUAL** | `(ram, 0xc886c4, 4)` | `(ram, 0xc886c4, 4), (ram, 0xc886c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x7355c9` | **MULTIEQUAL** | `(ram, 0xc886c8, 4)` | `(ram, 0xc886c8, 4), (ram, 0xc886c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x7355c9` | **MULTIEQUAL** | `(ram, 0xc886cc, 4)` | `(ram, 0xc886cc, 4), (ram, 0xc886cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x7355c9` | **MULTIEQUAL** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (ram, 0xc886d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x7355c9` | **MULTIEQUAL** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (ram, 0xc886d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x7355c9` | **MULTIEQUAL** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (ram, 0xc886dc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x7355d4` | **CALL** | `` | `(ram, 0x751a90, 8), (ram, 0xc886e8, 4), (unique, 0x100000...` | Direct function call |
| 155 | `0x7355d4` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7355d4` | **INDIRECT** | `(ram, 0xb7c544, 4)` | `(ram, 0xb7c544, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7355d4` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7355d4` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7355d4` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7355d4` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7355d4` | **INDIRECT** | `(ram, 0xc886b4, 4)` | `(ram, 0xc886b4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7355d4` | **INDIRECT** | `(ram, 0xc886b8, 4)` | `(ram, 0xc886b8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7355d4` | **INDIRECT** | `(ram, 0xc886bc, 4)` | `(ram, 0xc886bc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7355d4` | **INDIRECT** | `(ram, 0xc886c4, 4)` | `(ram, 0xc886c4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7355d4` | **INDIRECT** | `(ram, 0xc886c8, 4)` | `(ram, 0xc886c8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7355d4` | **INDIRECT** | `(ram, 0xc886cc, 4)` | `(ram, 0xc886cc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7355d4` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7355d4` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7355d4` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7355d4` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7355d4` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7355d4` | **PTRSUB** | `(unique, 0x100000d7, 4)` | `(const, 0x0, 4), (const, 0xc886d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 173 | `0x7355dc` | **MULTIEQUAL** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (ram, 0x8d4b5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x7355dc` | **MULTIEQUAL** | `(ram, 0xb7c544, 4)` | `(ram, 0xb7c544, 4), (ram, 0xb7c544, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x7355dc` | **MULTIEQUAL** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (ram, 0xb7cb14, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x7355dc` | **MULTIEQUAL** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (ram, 0xb7cb18, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x7355dc` | **MULTIEQUAL** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (ram, 0xb7cb1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x7355dc` | **MULTIEQUAL** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (ram, 0xc812cc, 1)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7355dc` | **MULTIEQUAL** | `(ram, 0xc886b4, 4)` | `(ram, 0xc886b4, 4), (ram, 0xc886b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7355dc` | **MULTIEQUAL** | `(ram, 0xc886b8, 4)` | `(ram, 0xc886b8, 4), (ram, 0xc886b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7355dc` | **MULTIEQUAL** | `(ram, 0xc886bc, 4)` | `(ram, 0xc886bc, 4), (ram, 0xc886bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x7355dc` | **MULTIEQUAL** | `(ram, 0xc886c4, 4)` | `(ram, 0xc886c4, 4), (ram, 0xc886c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7355dc` | **MULTIEQUAL** | `(ram, 0xc886c8, 4)` | `(ram, 0xc886c8, 4), (ram, 0xc886c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7355dc` | **MULTIEQUAL** | `(ram, 0xc886cc, 4)` | `(ram, 0xc886cc, 4), (ram, 0xc886cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7355dc` | **MULTIEQUAL** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (ram, 0xc886d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x7355dc` | **MULTIEQUAL** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (ram, 0xc886d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x7355dc` | **MULTIEQUAL** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (ram, 0xc886dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x7355dc` | **MULTIEQUAL** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (ram, 0xc886e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x7355dc` | **MULTIEQUAL** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (ram, 0xc886ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x7355e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc886ec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 191 | `0x7355e3` | **CBRANCH** | `` | `(ram, 0x73571c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x7355f4` | **FLOAT_MULT** | `(unique, 0x100000c3, 4)` | `(ram, 0xb7c544, 4), (const, 0x3f7f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 193 | `0x7355fb` | **FLOAT_MULT** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000c3, 4), (ram, 0x8d4b5c, 4)` | Floating-point multiplication |
| | | | | | |
| 194 | `0x735613` | **CALL** | `` | `(ram, 0x751a90, 8), (ram, 0xc886ec, 4), (unique, 0x100000...` | Direct function call |
| 195 | `0x735613` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x735613` | **INDIRECT** | `(ram, 0xb7c544, 4)` | `(ram, 0xb7c544, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x735613` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x735613` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x735613` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x735613` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x735613` | **INDIRECT** | `(ram, 0xc886b4, 4)` | `(unique, 0x100000c7, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x735613` | **INDIRECT** | `(ram, 0xc886b8, 4)` | `(unique, 0x1000011f, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x735613` | **INDIRECT** | `(ram, 0xc886bc, 4)` | `(unique, 0x10000123, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x735613` | **INDIRECT** | `(ram, 0xc886c4, 4)` | `(ram, 0xc886c4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x735613` | **INDIRECT** | `(ram, 0xc886c8, 4)` | `(ram, 0xc886c8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x735613` | **INDIRECT** | `(ram, 0xc886cc, 4)` | `(ram, 0xc886cc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x735613` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x735613` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x735613` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x735613` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x735613` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x735613` | **PTRSUB** | `(unique, 0x100000d3, 4)` | `(const, 0x0, 4), (const, 0xc886b4, 4)` | Pointer subtraction or struct field offset access |
| 213 | `0x735613` | **COPY** | `(unique, 0x1000011f, 4)` | `(unique, 0x100000c7, 4)` | Direct copy/assignment of a value |
| 214 | `0x735613` | **COPY** | `(unique, 0x10000123, 4)` | `(unique, 0x100000c7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x735629` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(ram, 0xb7cb14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x73562d` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x735639` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(ram, 0xb7cb18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x73563d` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x735649` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(ram, 0xb7cb1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x73564d` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x735651` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x73565d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 223 | `0x735661` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x735666` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 225 | `0x73566a` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x73566f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 227 | `0x735674` | **CALL** | `(unique, 0x1000016f, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 228 | `0x735674` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x735674` | **INDIRECT** | `(ram, 0xb7c544, 4)` | `(ram, 0xb7c544, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x735674` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x735674` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x735674` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x735674` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x735674` | **INDIRECT** | `(ram, 0xc886b4, 4)` | `(ram, 0xc886b4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x735674` | **INDIRECT** | `(ram, 0xc886b8, 4)` | `(ram, 0xc886b8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x735674` | **INDIRECT** | `(ram, 0xc886bc, 4)` | `(ram, 0xc886bc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x735674` | **INDIRECT** | `(ram, 0xc886c4, 4)` | `(ram, 0xc886c4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x735674` | **INDIRECT** | `(ram, 0xc886c8, 4)` | `(ram, 0xc886c8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x735674` | **INDIRECT** | `(ram, 0xc886cc, 4)` | `(ram, 0xc886cc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x735674` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x735674` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x735674` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x735674` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x735674` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x735674` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x735674` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x735674` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x735674` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x735674` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x735674` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x735674` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x735674` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x735674` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x735674` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x735679` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 256 | `0x73567f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x73567f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x735686` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x735686` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x735694` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 261 | `0x735694` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x735694` | **INDIRECT** | `(ram, 0xb7c544, 4)` | `(ram, 0xb7c544, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x735694` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x735694` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x735694` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x735694` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x735694` | **INDIRECT** | `(ram, 0xc886b4, 4)` | `(ram, 0xc886b4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x735694` | **INDIRECT** | `(ram, 0xc886b8, 4)` | `(ram, 0xc886b8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x735694` | **INDIRECT** | `(ram, 0xc886bc, 4)` | `(ram, 0xc886bc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x735694` | **INDIRECT** | `(ram, 0xc886c4, 4)` | `(ram, 0xc886c4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x735694` | **INDIRECT** | `(ram, 0xc886c8, 4)` | `(ram, 0xc886c8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x735694` | **INDIRECT** | `(ram, 0xc886cc, 4)` | `(ram, 0xc886cc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x735694` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x735694` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x735694` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x735694` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x735694` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x735694` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x735694` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x735694` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x735694` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x735694` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x735694` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x735694` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x735694` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x735694` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x735694` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x735694` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x735694` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 290 | `0x735699` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 291 | `0x73569e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 292 | `0x7356a3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 293 | `0x7356a8` | **CALL** | `(unique, 0x10000173, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 294 | `0x7356a8` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7356a8` | **INDIRECT** | `(ram, 0xb7c544, 4)` | `(ram, 0xb7c544, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7356a8` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7356a8` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7356a8` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7356a8` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7356a8` | **INDIRECT** | `(ram, 0xc886b4, 4)` | `(ram, 0xc886b4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7356a8` | **INDIRECT** | `(ram, 0xc886b8, 4)` | `(ram, 0xc886b8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7356a8` | **INDIRECT** | `(ram, 0xc886bc, 4)` | `(ram, 0xc886bc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7356a8` | **INDIRECT** | `(ram, 0xc886c4, 4)` | `(ram, 0xc886c4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7356a8` | **INDIRECT** | `(ram, 0xc886c8, 4)` | `(ram, 0xc886c8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7356a8` | **INDIRECT** | `(ram, 0xc886cc, 4)` | `(ram, 0xc886cc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7356a8` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7356a8` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7356a8` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7356a8` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7356a8` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x7356a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x7356a8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7356a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7356a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7356a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7356a8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7356a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7356a8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7356a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7356a8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7356a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7356a8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7356a8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x7356b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 325 | `0x7356b3` | **FLOAT_NEG** | `(unique, 0x10000098, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 326 | `0x7356b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x7356b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x7356c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x7356c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 330 | `0x7356d3` | **FLOAT_NEG** | `(unique, 0x100000a0, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 331 | `0x7356e9` | **FLOAT_NEG** | `(unique, 0x100000a8, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 332 | `0x7356f7` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x7356fb` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x735707` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 335 | `0x73570b` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x73570f` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(ram, 0xc886ec, 4), (const, 0x4, 4)` | Integer addition |
| 337 | `0x73570f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x73570f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x735714` | **CALL** | `` | `(ram, 0x7f0f70, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 340 | `0x735714` | **INDIRECT** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x735714` | **INDIRECT** | `(ram, 0xb7c544, 4)` | `(ram, 0xb7c544, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x735714` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x735714` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x735714` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x735714` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x735714` | **INDIRECT** | `(ram, 0xc886b4, 4)` | `(ram, 0xc886b4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x735714` | **INDIRECT** | `(ram, 0xc886b8, 4)` | `(ram, 0xc886b8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x735714` | **INDIRECT** | `(ram, 0xc886bc, 4)` | `(ram, 0xc886bc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x735714` | **INDIRECT** | `(ram, 0xc886c4, 4)` | `(ram, 0xc886c4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x735714` | **INDIRECT** | `(ram, 0xc886c8, 4)` | `(ram, 0xc886c8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x735714` | **INDIRECT** | `(ram, 0xc886cc, 4)` | `(ram, 0xc886cc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x735714` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x735714` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x735714` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x735714` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x735714` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x735714` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x735714` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x735714` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x735714` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x735714` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x735714` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x735714` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x735714` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x735714` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x735714` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x735714` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x735714` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x735714` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000127, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x735714` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000012b, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x735714` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000012f, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x735714` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x735714` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x735714` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x735714` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000098, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x735714` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000a0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x735714` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000a8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x735714` | **COPY** | `(unique, 0x10000127, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 379 | `0x735714` | **COPY** | `(unique, 0x1000012b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 380 | `0x735714` | **COPY** | `(unique, 0x1000012f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x73571c` | **MULTIEQUAL** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4), (ram, 0x8d4b5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x73571c` | **MULTIEQUAL** | `(ram, 0xb7c544, 4)` | `(ram, 0xb7c544, 4), (ram, 0xb7c544, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x73571c` | **MULTIEQUAL** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (ram, 0xb7cb14, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x73571c` | **MULTIEQUAL** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (ram, 0xb7cb18, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x73571c` | **MULTIEQUAL** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (ram, 0xb7cb1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x73571c` | **MULTIEQUAL** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (ram, 0xc812cc, 1)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x73571c` | **MULTIEQUAL** | `(ram, 0xc886b4, 4)` | `(ram, 0xc886b4, 4), (ram, 0xc886b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x73571c` | **MULTIEQUAL** | `(ram, 0xc886b8, 4)` | `(ram, 0xc886b8, 4), (ram, 0xc886b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x73571c` | **MULTIEQUAL** | `(ram, 0xc886bc, 4)` | `(ram, 0xc886bc, 4), (ram, 0xc886bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x73571c` | **MULTIEQUAL** | `(ram, 0xc886c4, 4)` | `(ram, 0xc886c4, 4), (ram, 0xc886c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x73571c` | **MULTIEQUAL** | `(ram, 0xc886c8, 4)` | `(ram, 0xc886c8, 4), (ram, 0xc886c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x73571c` | **MULTIEQUAL** | `(ram, 0xc886cc, 4)` | `(ram, 0xc886cc, 4), (ram, 0xc886cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x73571c` | **MULTIEQUAL** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (ram, 0xc886d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x73571c` | **MULTIEQUAL** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (ram, 0xc886d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x73571c` | **MULTIEQUAL** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (ram, 0xc886dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x73571c` | **MULTIEQUAL** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (ram, 0xc886e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x73571c` | **MULTIEQUAL** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (ram, 0xc886ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 398 | `0x73571f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 399 | `0x73571f` | **COPY** | `(ram, 0x8d4b5c, 4)` | `(ram, 0x8d4b5c, 4)` | Direct copy/assignment of a value |
| 400 | `0x73571f` | **COPY** | `(ram, 0xb7c544, 4)` | `(ram, 0xb7c544, 4)` | Direct copy/assignment of a value |
| 401 | `0x73571f` | **COPY** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4)` | Direct copy/assignment of a value |
| 402 | `0x73571f` | **COPY** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4)` | Direct copy/assignment of a value |
| 403 | `0x73571f` | **COPY** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4)` | Direct copy/assignment of a value |
| 404 | `0x73571f` | **COPY** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1)` | Direct copy/assignment of a value |
| 405 | `0x73571f` | **COPY** | `(ram, 0xc886b4, 4)` | `(ram, 0xc886b4, 4)` | Direct copy/assignment of a value |
| 406 | `0x73571f` | **COPY** | `(ram, 0xc886b8, 4)` | `(ram, 0xc886b8, 4)` | Direct copy/assignment of a value |
| 407 | `0x73571f` | **COPY** | `(ram, 0xc886bc, 4)` | `(ram, 0xc886bc, 4)` | Direct copy/assignment of a value |
| 408 | `0x73571f` | **COPY** | `(ram, 0xc886c4, 4)` | `(ram, 0xc886c4, 4)` | Direct copy/assignment of a value |
| 409 | `0x73571f` | **COPY** | `(ram, 0xc886c8, 4)` | `(ram, 0xc886c8, 4)` | Direct copy/assignment of a value |
| 410 | `0x73571f` | **COPY** | `(ram, 0xc886cc, 4)` | `(ram, 0xc886cc, 4)` | Direct copy/assignment of a value |
| 411 | `0x73571f` | **COPY** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4)` | Direct copy/assignment of a value |
| 412 | `0x73571f` | **COPY** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4)` | Direct copy/assignment of a value |
| 413 | `0x73571f` | **COPY** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4)` | Direct copy/assignment of a value |
| 414 | `0x73571f` | **COPY** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4)` | Direct copy/assignment of a value |
| 415 | `0x73571f` | **COPY** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |