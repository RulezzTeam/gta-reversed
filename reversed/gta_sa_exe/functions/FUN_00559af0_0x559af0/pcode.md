_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00559af0`

> **Function:** `FUN_00559af0` | **Entry:** `0x559af0` | **Total ops:** 1175

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |
| `FUN_00404330` | `0x404330` | — | [method.md](../FUN_00404330_0x404330/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x559af4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 1 | `0x559b03` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2 | `0x559b1a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb793d4, 4), (const, 0x44480000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 3 | `0x559b1d` | **CBRANCH** | `` | `(ram, 0x559cbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x559b31` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb793d4, 4), (const, 0x43c80000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 5 | `0x559b34` | **CBRANCH** | `` | `(ram, 0x559ef2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x559b3a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 7 | `0x559b40` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 8 | `0x559b40` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 9 | `0x559b40` | **COPY** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4)` | Direct copy/assignment of a value |
| 10 | `0x559b40` | **COPY** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4)` | Direct copy/assignment of a value |
| 11 | `0x559b40` | **COPY** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4)` | Direct copy/assignment of a value |
| 12 | `0x559b40` | **COPY** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4)` | Direct copy/assignment of a value |
| 13 | `0x559b40` | **COPY** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4)` | Direct copy/assignment of a value |
| 14 | `0x559b40` | **COPY** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4)` | Direct copy/assignment of a value |
| 15 | `0x559b40` | **COPY** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4)` | Direct copy/assignment of a value |
| 16 | `0x559b40` | **COPY** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4)` | Direct copy/assignment of a value |
| 17 | `0x559b40` | **COPY** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4)` | Direct copy/assignment of a value |
| 18 | `0x559b40` | **COPY** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4)` | Direct copy/assignment of a value |
| 19 | `0x559b40` | **COPY** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4)` | Direct copy/assignment of a value |
| 20 | `0x559b40` | **COPY** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4)` | Direct copy/assignment of a value |
| 21 | `0x559b40` | **COPY** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4)` | Direct copy/assignment of a value |
| 22 | `0x559b40` | **COPY** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4)` | Direct copy/assignment of a value |
| 23 | `0x559b40` | **COPY** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4)` | Direct copy/assignment of a value |
| 24 | `0x559b40` | **COPY** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4)` | Direct copy/assignment of a value |
| 25 | `0x559b40` | **COPY** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4)` | Direct copy/assignment of a value |
| 26 | `0x559b40` | **COPY** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4)` | Direct copy/assignment of a value |
| 27 | `0x559b40` | **COPY** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4)` | Direct copy/assignment of a value |
| 28 | `0x559b40` | **COPY** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4)` | Direct copy/assignment of a value |
| 29 | `0x559b40` | **COPY** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4)` | Direct copy/assignment of a value |
| 30 | `0x559b40` | **COPY** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4)` | Direct copy/assignment of a value |
| 31 | `0x559b40` | **COPY** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4)` | Direct copy/assignment of a value |
| 32 | `0x559b40` | **COPY** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4)` | Direct copy/assignment of a value |
| 33 | `0x559b40` | **COPY** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4)` | Direct copy/assignment of a value |
| 34 | `0x559b40` | **COPY** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4)` | Direct copy/assignment of a value |
| 35 | `0x559b40` | **COPY** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4)` | Direct copy/assignment of a value |
| 36 | `0x559b40` | **COPY** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4)` | Direct copy/assignment of a value |
| 37 | `0x559b40` | **COPY** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4)` | Direct copy/assignment of a value |
| 38 | `0x559b40` | **COPY** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4)` | Direct copy/assignment of a value |
| 39 | `0x559b40` | **COPY** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4)` | Direct copy/assignment of a value |
| 40 | `0x559b40` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| 41 | `0x559b40` | **COPY** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4)` | Direct copy/assignment of a value |
| 42 | `0x559b40` | **COPY** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4)` | Direct copy/assignment of a value |
| 43 | `0x559b40` | **COPY** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x559b4a` | **FLOAT_SUB** | `(unique, 0x100000e0, 4)` | `(ram, 0xb793d4, 4), (ram, 0x8cdec0, 4)` | Floating-point subtraction |
| | | | | | |
| 45 | `0x559b56` | **FLOAT_SUB** | `(unique, 0x100000e8, 4)` | `(const, 0x447a0000, 4), (ram, 0x8cdec0, 4)` | Floating-point subtraction |
| | | | | | |
| 46 | `0x559b5c` | **FLOAT_DIV** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000e0, 4), (unique, 0x100000e8, 4)` | Floating-point division |
| | | | | | |
| 47 | `0x559b63` | **CALL** | `(unique, 0x1000016a, 10)` | `(ram, 0x420800, 8), (const, 0x0, 4), (unique, 0x100000e4, 4)` | Direct function call |
| 48 | `0x559b63` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x559b63` | **INDIRECT** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x559b63` | **INDIRECT** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x559b63` | **INDIRECT** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x559b63` | **INDIRECT** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x559b63` | **INDIRECT** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x559b63` | **INDIRECT** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x559b63` | **INDIRECT** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x559b63` | **INDIRECT** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x559b63` | **INDIRECT** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x559b63` | **INDIRECT** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x559b63` | **INDIRECT** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x559b63` | **INDIRECT** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x559b63` | **INDIRECT** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x559b63` | **INDIRECT** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x559b63` | **INDIRECT** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x559b63` | **INDIRECT** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x559b63` | **INDIRECT** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x559b63` | **INDIRECT** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x559b63` | **INDIRECT** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x559b63` | **INDIRECT** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x559b63` | **INDIRECT** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x559b63` | **INDIRECT** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x559b63` | **INDIRECT** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x559b63` | **INDIRECT** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x559b63` | **INDIRECT** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x559b63` | **INDIRECT** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x559b63` | **INDIRECT** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x559b63` | **INDIRECT** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x559b63` | **INDIRECT** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x559b63` | **INDIRECT** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x559b63` | **INDIRECT** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x559b63` | **INDIRECT** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x559b63` | **INDIRECT** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x559b63` | **INDIRECT** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x559b63` | **INDIRECT** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x559b63` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000016a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x559b68` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cdebc, 4)` | P-code operation |
| 86 | `0x559b68` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x559b71` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 88 | `0x559b71` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 89 | `0x559b77` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb793dc, 4)` | P-code operation |
| | | | | | |
| 90 | `0x559b7d` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cdeb8, 4)` | P-code operation |
| 91 | `0x559b7d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 92 | `0x559b83` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cdeb4, 4)` | P-code operation |
| 93 | `0x559b83` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x559b89` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x447a0000, 4)` | P-code operation |
| | | | | | |
| 95 | `0x559b8f` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cdeb8, 4)` | P-code operation |
| 96 | `0x559b8f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 97 | `0x559b95` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 98 | `0x559b97` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 99 | `0x559b99` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3f333333, 4)` | P-code operation |
| 100 | `0x559b99` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1110, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 101 | `0x559ba4` | **CBRANCH** | `` | `(ram, 0x559f58, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x559bac` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f333333, 4)` | P-code operation |
| | | | | | |
| 103 | `0x559bb2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 104 | `0x559bb2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 105 | `0x559bb2` | **COPY** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4)` | Direct copy/assignment of a value |
| 106 | `0x559bb2` | **COPY** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4)` | Direct copy/assignment of a value |
| 107 | `0x559bb2` | **COPY** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4)` | Direct copy/assignment of a value |
| 108 | `0x559bb2` | **COPY** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4)` | Direct copy/assignment of a value |
| 109 | `0x559bb2` | **COPY** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4)` | Direct copy/assignment of a value |
| 110 | `0x559bb2` | **COPY** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4)` | Direct copy/assignment of a value |
| 111 | `0x559bb2` | **COPY** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4)` | Direct copy/assignment of a value |
| 112 | `0x559bb2` | **COPY** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4)` | Direct copy/assignment of a value |
| 113 | `0x559bb2` | **COPY** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4)` | Direct copy/assignment of a value |
| 114 | `0x559bb2` | **COPY** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4)` | Direct copy/assignment of a value |
| 115 | `0x559bb2` | **COPY** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4)` | Direct copy/assignment of a value |
| 116 | `0x559bb2` | **COPY** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4)` | Direct copy/assignment of a value |
| 117 | `0x559bb2` | **COPY** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4)` | Direct copy/assignment of a value |
| 118 | `0x559bb2` | **COPY** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4)` | Direct copy/assignment of a value |
| 119 | `0x559bb2` | **COPY** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4)` | Direct copy/assignment of a value |
| 120 | `0x559bb2` | **COPY** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4)` | Direct copy/assignment of a value |
| 121 | `0x559bb2` | **COPY** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4)` | Direct copy/assignment of a value |
| 122 | `0x559bb2` | **COPY** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4)` | Direct copy/assignment of a value |
| 123 | `0x559bb2` | **COPY** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4)` | Direct copy/assignment of a value |
| 124 | `0x559bb2` | **COPY** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4)` | Direct copy/assignment of a value |
| 125 | `0x559bb2` | **COPY** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4)` | Direct copy/assignment of a value |
| 126 | `0x559bb2` | **COPY** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4)` | Direct copy/assignment of a value |
| 127 | `0x559bb2` | **COPY** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4)` | Direct copy/assignment of a value |
| 128 | `0x559bb2` | **COPY** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4)` | Direct copy/assignment of a value |
| 129 | `0x559bb2` | **COPY** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4)` | Direct copy/assignment of a value |
| 130 | `0x559bb2` | **COPY** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4)` | Direct copy/assignment of a value |
| 131 | `0x559bb2` | **COPY** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4)` | Direct copy/assignment of a value |
| 132 | `0x559bb2` | **COPY** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4)` | Direct copy/assignment of a value |
| 133 | `0x559bb2` | **COPY** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4)` | Direct copy/assignment of a value |
| 134 | `0x559bb2` | **COPY** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4)` | Direct copy/assignment of a value |
| 135 | `0x559bb2` | **COPY** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4)` | Direct copy/assignment of a value |
| 136 | `0x559bb2` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| 137 | `0x559bb2` | **COPY** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4)` | Direct copy/assignment of a value |
| 138 | `0x559bb2` | **COPY** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4)` | Direct copy/assignment of a value |
| 139 | `0x559bb2` | **COPY** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x559bbc` | **FLOAT_SUB** | `(unique, 0x100000fd, 4)` | `(ram, 0xb793d4, 4), (ram, 0x8cdec0, 4)` | Floating-point subtraction |
| | | | | | |
| 141 | `0x559bc8` | **FLOAT_SUB** | `(unique, 0x10000105, 4)` | `(const, 0x447a0000, 4), (ram, 0x8cdec0, 4)` | Floating-point subtraction |
| | | | | | |
| 142 | `0x559bce` | **FLOAT_DIV** | `(unique, 0x10000101, 4)` | `(unique, 0x100000fd, 4), (unique, 0x10000105, 4)` | Floating-point division |
| | | | | | |
| 143 | `0x559bd5` | **CALL** | `(unique, 0x10000160, 10)` | `(ram, 0x420800, 8), (const, 0x0, 4), (unique, 0x10000101, 4)` | Direct function call |
| 144 | `0x559bd5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x559bd5` | **INDIRECT** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x559bd5` | **INDIRECT** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x559bd5` | **INDIRECT** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x559bd5` | **INDIRECT** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x559bd5` | **INDIRECT** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x559bd5` | **INDIRECT** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x559bd5` | **INDIRECT** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x559bd5` | **INDIRECT** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x559bd5` | **INDIRECT** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x559bd5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000160, 10)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x559bda` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cdeb0, 4)` | P-code operation |
| 182 | `0x559bda` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 183 | `0x559be3` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 184 | `0x559be3` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 185 | `0x559be9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb793dc, 4)` | P-code operation |
| | | | | | |
| 186 | `0x559bef` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cdeb8, 4)` | P-code operation |
| 187 | `0x559bef` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 188 | `0x559bf5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cdeac, 4)` | P-code operation |
| 189 | `0x559bf5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 190 | `0x559bfb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x447a0000, 4)` | P-code operation |
| 191 | `0x559bfb` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x559bfb` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4), (ram, 0x8cde58, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4), (ram, 0x8cde5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4), (ram, 0x8cde60, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4), (ram, 0x8cde64, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4), (ram, 0x8cde68, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4), (ram, 0x8cde6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4), (ram, 0x8cde70, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4), (ram, 0x8cde74, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4), (ram, 0x8cde78, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4), (ram, 0x8cde7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4), (ram, 0x8cde80, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4), (ram, 0x8cde84, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4), (ram, 0x8cde88, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4), (ram, 0x8cde8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4), (ram, 0x8cde90, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4), (ram, 0x8cde94, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4), (ram, 0x8cde98, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4), (ram, 0x8cde9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4), (ram, 0x8cdea0, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4), (ram, 0x8cdea4, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4), (ram, 0x8cdea8, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4), (ram, 0x8cdeac, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4), (ram, 0x8cdeb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4), (ram, 0x8cdeb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4), (ram, 0x8cdeb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4), (ram, 0x8cdebc, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4), (ram, 0x8cdec0, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4), (ram, 0xb790a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4), (ram, 0xb791a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4), (ram, 0xb791b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4), (ram, 0xb791b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4), (ram, 0xb793d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4), (ram, 0xb793d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (ram, 0xb793dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x559bfb` | **MULTIEQUAL** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4), (ram, 0xb793e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 229 | `0x559c01` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cdeb8, 4)` | P-code operation |
| 230 | `0x559c01` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 231 | `0x559c07` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 232 | `0x559c09` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 233 | `0x559c0b` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3f4ccccd, 4)` | P-code operation |
| 234 | `0x559c0b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1110, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 235 | `0x559c16` | **CBRANCH** | `` | `(ram, 0x559f58, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x559c1e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f4ccccd, 4)` | P-code operation |
| | | | | | |
| 237 | `0x559c24` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 238 | `0x559c24` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 239 | `0x559c24` | **COPY** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4)` | Direct copy/assignment of a value |
| 240 | `0x559c24` | **COPY** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4)` | Direct copy/assignment of a value |
| 241 | `0x559c24` | **COPY** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4)` | Direct copy/assignment of a value |
| 242 | `0x559c24` | **COPY** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4)` | Direct copy/assignment of a value |
| 243 | `0x559c24` | **COPY** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4)` | Direct copy/assignment of a value |
| 244 | `0x559c24` | **COPY** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4)` | Direct copy/assignment of a value |
| 245 | `0x559c24` | **COPY** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4)` | Direct copy/assignment of a value |
| 246 | `0x559c24` | **COPY** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4)` | Direct copy/assignment of a value |
| 247 | `0x559c24` | **COPY** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4)` | Direct copy/assignment of a value |
| 248 | `0x559c24` | **COPY** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4)` | Direct copy/assignment of a value |
| 249 | `0x559c24` | **COPY** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4)` | Direct copy/assignment of a value |
| 250 | `0x559c24` | **COPY** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4)` | Direct copy/assignment of a value |
| 251 | `0x559c24` | **COPY** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4)` | Direct copy/assignment of a value |
| 252 | `0x559c24` | **COPY** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4)` | Direct copy/assignment of a value |
| 253 | `0x559c24` | **COPY** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4)` | Direct copy/assignment of a value |
| 254 | `0x559c24` | **COPY** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4)` | Direct copy/assignment of a value |
| 255 | `0x559c24` | **COPY** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4)` | Direct copy/assignment of a value |
| 256 | `0x559c24` | **COPY** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4)` | Direct copy/assignment of a value |
| 257 | `0x559c24` | **COPY** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4)` | Direct copy/assignment of a value |
| 258 | `0x559c24` | **COPY** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4)` | Direct copy/assignment of a value |
| 259 | `0x559c24` | **COPY** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4)` | Direct copy/assignment of a value |
| 260 | `0x559c24` | **COPY** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4)` | Direct copy/assignment of a value |
| 261 | `0x559c24` | **COPY** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4)` | Direct copy/assignment of a value |
| 262 | `0x559c24` | **COPY** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4)` | Direct copy/assignment of a value |
| 263 | `0x559c24` | **COPY** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4)` | Direct copy/assignment of a value |
| 264 | `0x559c24` | **COPY** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4)` | Direct copy/assignment of a value |
| 265 | `0x559c24` | **COPY** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4)` | Direct copy/assignment of a value |
| 266 | `0x559c24` | **COPY** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4)` | Direct copy/assignment of a value |
| 267 | `0x559c24` | **COPY** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4)` | Direct copy/assignment of a value |
| 268 | `0x559c24` | **COPY** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4)` | Direct copy/assignment of a value |
| 269 | `0x559c24` | **COPY** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4)` | Direct copy/assignment of a value |
| 270 | `0x559c24` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| 271 | `0x559c24` | **COPY** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4)` | Direct copy/assignment of a value |
| 272 | `0x559c24` | **COPY** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4)` | Direct copy/assignment of a value |
| 273 | `0x559c24` | **COPY** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x559c27` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb793d4, 4)` | P-code operation |
| | | | | | |
| 275 | `0x559c2d` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cdec0, 4)` | P-code operation |
| 276 | `0x559c2d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 277 | `0x559c33` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cdea8, 4)` | P-code operation |
| 278 | `0x559c33` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 279 | `0x559c39` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x447a0000, 4)` | P-code operation |
| | | | | | |
| 280 | `0x559c3f` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cdec0, 4)` | P-code operation |
| 281 | `0x559c3f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 282 | `0x559c45` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 283 | `0x559c47` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 284 | `0x559c47` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 285 | `0x559c4d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb793dc, 4)` | P-code operation |
| | | | | | |
| 286 | `0x559c53` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cdeb8, 4)` | P-code operation |
| 287 | `0x559c53` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 288 | `0x559c59` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cdea4, 4)` | P-code operation |
| 289 | `0x559c59` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 290 | `0x559c5f` | **BRANCH** | `` | `(ram, 0x559bfb, 1)` | Unconditional jump to target address |
| | | | | | |
| 291 | `0x559c63` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb793d4, 4)` | P-code operation |
| | | | | | |
| 292 | `0x559c69` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cdec0, 4)` | P-code operation |
| 293 | `0x559c69` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 294 | `0x559c6f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cdea0, 4)` | P-code operation |
| 295 | `0x559c6f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 296 | `0x559c75` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x447a0000, 4)` | P-code operation |
| | | | | | |
| 297 | `0x559c7b` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cdec0, 4)` | P-code operation |
| 298 | `0x559c7b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 299 | `0x559c81` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 300 | `0x559c83` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 301 | `0x559c83` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 302 | `0x559c89` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb793dc, 4)` | P-code operation |
| | | | | | |
| 303 | `0x559c8f` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cdeb8, 4)` | P-code operation |
| 304 | `0x559c8f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 305 | `0x559c95` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cde9c, 4)` | P-code operation |
| 306 | `0x559c95` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 307 | `0x559c9b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x447a0000, 4)` | P-code operation |
| | | | | | |
| 308 | `0x559ca1` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cdeb8, 4)` | P-code operation |
| 309 | `0x559ca1` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 310 | `0x559ca7` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 311 | `0x559ca9` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 312 | `0x559cab` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| | | | | | |
| 313 | `0x559cb3` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1110, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 314 | `0x559cb6` | **CBRANCH** | `` | `(ram, 0x559f58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x559cbe` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| | | | | | |
| 316 | `0x559cc4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 317 | `0x559cc4` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 318 | `0x559cc4` | **COPY** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4)` | Direct copy/assignment of a value |
| 319 | `0x559cc4` | **COPY** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4)` | Direct copy/assignment of a value |
| 320 | `0x559cc4` | **COPY** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4)` | Direct copy/assignment of a value |
| 321 | `0x559cc4` | **COPY** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4)` | Direct copy/assignment of a value |
| 322 | `0x559cc4` | **COPY** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4)` | Direct copy/assignment of a value |
| 323 | `0x559cc4` | **COPY** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4)` | Direct copy/assignment of a value |
| 324 | `0x559cc4` | **COPY** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4)` | Direct copy/assignment of a value |
| 325 | `0x559cc4` | **COPY** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4)` | Direct copy/assignment of a value |
| 326 | `0x559cc4` | **COPY** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4)` | Direct copy/assignment of a value |
| 327 | `0x559cc4` | **COPY** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4)` | Direct copy/assignment of a value |
| 328 | `0x559cc4` | **COPY** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4)` | Direct copy/assignment of a value |
| 329 | `0x559cc4` | **COPY** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4)` | Direct copy/assignment of a value |
| 330 | `0x559cc4` | **COPY** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4)` | Direct copy/assignment of a value |
| 331 | `0x559cc4` | **COPY** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4)` | Direct copy/assignment of a value |
| 332 | `0x559cc4` | **COPY** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4)` | Direct copy/assignment of a value |
| 333 | `0x559cc4` | **COPY** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4)` | Direct copy/assignment of a value |
| 334 | `0x559cc4` | **COPY** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4)` | Direct copy/assignment of a value |
| 335 | `0x559cc4` | **COPY** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4)` | Direct copy/assignment of a value |
| 336 | `0x559cc4` | **COPY** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4)` | Direct copy/assignment of a value |
| 337 | `0x559cc4` | **COPY** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4)` | Direct copy/assignment of a value |
| 338 | `0x559cc4` | **COPY** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4)` | Direct copy/assignment of a value |
| 339 | `0x559cc4` | **COPY** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4)` | Direct copy/assignment of a value |
| 340 | `0x559cc4` | **COPY** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4)` | Direct copy/assignment of a value |
| 341 | `0x559cc4` | **COPY** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4)` | Direct copy/assignment of a value |
| 342 | `0x559cc4` | **COPY** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4)` | Direct copy/assignment of a value |
| 343 | `0x559cc4` | **COPY** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4)` | Direct copy/assignment of a value |
| 344 | `0x559cc4` | **COPY** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4)` | Direct copy/assignment of a value |
| 345 | `0x559cc4` | **COPY** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4)` | Direct copy/assignment of a value |
| 346 | `0x559cc4` | **COPY** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4)` | Direct copy/assignment of a value |
| 347 | `0x559cc4` | **COPY** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4)` | Direct copy/assignment of a value |
| 348 | `0x559cc4` | **COPY** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4)` | Direct copy/assignment of a value |
| 349 | `0x559cc4` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| 350 | `0x559cc4` | **COPY** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4)` | Direct copy/assignment of a value |
| 351 | `0x559cc4` | **COPY** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4)` | Direct copy/assignment of a value |
| 352 | `0x559cc4` | **COPY** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x559cc7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb793d4, 4)` | P-code operation |
| | | | | | |
| 354 | `0x559ccd` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cdec0, 4)` | P-code operation |
| 355 | `0x559ccd` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 356 | `0x559cd3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cde98, 4)` | P-code operation |
| 357 | `0x559cd3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 358 | `0x559cd9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x447a0000, 4)` | P-code operation |
| | | | | | |
| 359 | `0x559cdf` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cdec0, 4)` | P-code operation |
| 360 | `0x559cdf` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 361 | `0x559ce5` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 362 | `0x559ce7` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 363 | `0x559ce7` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 364 | `0x559ced` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb793dc, 4)` | P-code operation |
| | | | | | |
| 365 | `0x559cf3` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cdeb8, 4)` | P-code operation |
| 366 | `0x559cf3` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 367 | `0x559cf9` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cde94, 4)` | P-code operation |
| 368 | `0x559cf9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 369 | `0x559cff` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x447a0000, 4)` | P-code operation |
| | | | | | |
| 370 | `0x559d05` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cdeb8, 4)` | P-code operation |
| 371 | `0x559d05` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 372 | `0x559d0b` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 373 | `0x559d0d` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 374 | `0x559d0f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb793d8, 4)` | P-code operation |
| | | | | | |
| 375 | `0x559d15` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a83126f, 4)` | P-code operation |
| 376 | `0x559d15` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 377 | `0x559d1b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cde90, 4)` | P-code operation |
| 378 | `0x559d1b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 379 | `0x559d21` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 380 | `0x559d23` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb791b8, 4)` | P-code operation |
| | | | | | |
| 381 | `0x559d29` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a83126f, 4)` | P-code operation |
| 382 | `0x559d29` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 383 | `0x559d2f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cde8c, 4)` | P-code operation |
| 384 | `0x559d2f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 385 | `0x559d35` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 386 | `0x559d37` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| | | | | | |
| 387 | `0x559d3f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1110, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 388 | `0x559d42` | **CBRANCH** | `` | `(ram, 0x559cbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x559d48` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3e800000, 4)` | P-code operation |
| 390 | `0x559d48` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1110, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 391 | `0x559d53` | **CBRANCH** | `` | `(ram, 0x559f58, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x559d5b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3e800000, 4)` | P-code operation |
| | | | | | |
| 393 | `0x559d61` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 394 | `0x559d61` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 395 | `0x559d61` | **COPY** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4)` | Direct copy/assignment of a value |
| 396 | `0x559d61` | **COPY** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4)` | Direct copy/assignment of a value |
| 397 | `0x559d61` | **COPY** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4)` | Direct copy/assignment of a value |
| 398 | `0x559d61` | **COPY** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4)` | Direct copy/assignment of a value |
| 399 | `0x559d61` | **COPY** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4)` | Direct copy/assignment of a value |
| 400 | `0x559d61` | **COPY** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4)` | Direct copy/assignment of a value |
| 401 | `0x559d61` | **COPY** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4)` | Direct copy/assignment of a value |
| 402 | `0x559d61` | **COPY** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4)` | Direct copy/assignment of a value |
| 403 | `0x559d61` | **COPY** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4)` | Direct copy/assignment of a value |
| 404 | `0x559d61` | **COPY** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4)` | Direct copy/assignment of a value |
| 405 | `0x559d61` | **COPY** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4)` | Direct copy/assignment of a value |
| 406 | `0x559d61` | **COPY** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4)` | Direct copy/assignment of a value |
| 407 | `0x559d61` | **COPY** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4)` | Direct copy/assignment of a value |
| 408 | `0x559d61` | **COPY** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4)` | Direct copy/assignment of a value |
| 409 | `0x559d61` | **COPY** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4)` | Direct copy/assignment of a value |
| 410 | `0x559d61` | **COPY** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4)` | Direct copy/assignment of a value |
| 411 | `0x559d61` | **COPY** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4)` | Direct copy/assignment of a value |
| 412 | `0x559d61` | **COPY** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4)` | Direct copy/assignment of a value |
| 413 | `0x559d61` | **COPY** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4)` | Direct copy/assignment of a value |
| 414 | `0x559d61` | **COPY** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4)` | Direct copy/assignment of a value |
| 415 | `0x559d61` | **COPY** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4)` | Direct copy/assignment of a value |
| 416 | `0x559d61` | **COPY** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4)` | Direct copy/assignment of a value |
| 417 | `0x559d61` | **COPY** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4)` | Direct copy/assignment of a value |
| 418 | `0x559d61` | **COPY** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4)` | Direct copy/assignment of a value |
| 419 | `0x559d61` | **COPY** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4)` | Direct copy/assignment of a value |
| 420 | `0x559d61` | **COPY** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4)` | Direct copy/assignment of a value |
| 421 | `0x559d61` | **COPY** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4)` | Direct copy/assignment of a value |
| 422 | `0x559d61` | **COPY** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4)` | Direct copy/assignment of a value |
| 423 | `0x559d61` | **COPY** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4)` | Direct copy/assignment of a value |
| 424 | `0x559d61` | **COPY** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4)` | Direct copy/assignment of a value |
| 425 | `0x559d61` | **COPY** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4)` | Direct copy/assignment of a value |
| 426 | `0x559d61` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| 427 | `0x559d61` | **COPY** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4)` | Direct copy/assignment of a value |
| 428 | `0x559d61` | **COPY** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4)` | Direct copy/assignment of a value |
| 429 | `0x559d61` | **COPY** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x559d64` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb793d4, 4)` | P-code operation |
| | | | | | |
| 431 | `0x559d6a` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cdec0, 4)` | P-code operation |
| 432 | `0x559d6a` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 433 | `0x559d70` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cde88, 4)` | P-code operation |
| 434 | `0x559d70` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 435 | `0x559d76` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x447a0000, 4)` | P-code operation |
| | | | | | |
| 436 | `0x559d7c` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cdec0, 4)` | P-code operation |
| 437 | `0x559d7c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 438 | `0x559d82` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 439 | `0x559d84` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 440 | `0x559d84` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 441 | `0x559d8a` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb791b8, 4)` | P-code operation |
| | | | | | |
| 442 | `0x559d90` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a83126f, 4)` | P-code operation |
| 443 | `0x559d90` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 444 | `0x559d96` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cde84, 4)` | P-code operation |
| 445 | `0x559d96` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 446 | `0x559d9c` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 447 | `0x559d9e` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| | | | | | |
| 448 | `0x559da6` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1110, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 449 | `0x559da9` | **CBRANCH** | `` | `(ram, 0x559cbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x559daf` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 451 | `0x559daf` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1110, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 452 | `0x559dba` | **CBRANCH** | `` | `(ram, 0x559f58, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 453 | `0x559dc2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| | | | | | |
| 454 | `0x559dc8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 455 | `0x559dc8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 456 | `0x559dc8` | **COPY** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4)` | Direct copy/assignment of a value |
| 457 | `0x559dc8` | **COPY** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4)` | Direct copy/assignment of a value |
| 458 | `0x559dc8` | **COPY** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4)` | Direct copy/assignment of a value |
| 459 | `0x559dc8` | **COPY** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4)` | Direct copy/assignment of a value |
| 460 | `0x559dc8` | **COPY** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4)` | Direct copy/assignment of a value |
| 461 | `0x559dc8` | **COPY** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4)` | Direct copy/assignment of a value |
| 462 | `0x559dc8` | **COPY** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4)` | Direct copy/assignment of a value |
| 463 | `0x559dc8` | **COPY** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4)` | Direct copy/assignment of a value |
| 464 | `0x559dc8` | **COPY** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4)` | Direct copy/assignment of a value |
| 465 | `0x559dc8` | **COPY** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4)` | Direct copy/assignment of a value |
| 466 | `0x559dc8` | **COPY** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4)` | Direct copy/assignment of a value |
| 467 | `0x559dc8` | **COPY** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4)` | Direct copy/assignment of a value |
| 468 | `0x559dc8` | **COPY** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4)` | Direct copy/assignment of a value |
| 469 | `0x559dc8` | **COPY** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4)` | Direct copy/assignment of a value |
| 470 | `0x559dc8` | **COPY** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4)` | Direct copy/assignment of a value |
| 471 | `0x559dc8` | **COPY** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4)` | Direct copy/assignment of a value |
| 472 | `0x559dc8` | **COPY** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4)` | Direct copy/assignment of a value |
| 473 | `0x559dc8` | **COPY** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4)` | Direct copy/assignment of a value |
| 474 | `0x559dc8` | **COPY** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4)` | Direct copy/assignment of a value |
| 475 | `0x559dc8` | **COPY** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4)` | Direct copy/assignment of a value |
| 476 | `0x559dc8` | **COPY** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4)` | Direct copy/assignment of a value |
| 477 | `0x559dc8` | **COPY** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4)` | Direct copy/assignment of a value |
| 478 | `0x559dc8` | **COPY** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4)` | Direct copy/assignment of a value |
| 479 | `0x559dc8` | **COPY** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4)` | Direct copy/assignment of a value |
| 480 | `0x559dc8` | **COPY** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4)` | Direct copy/assignment of a value |
| 481 | `0x559dc8` | **COPY** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4)` | Direct copy/assignment of a value |
| 482 | `0x559dc8` | **COPY** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4)` | Direct copy/assignment of a value |
| 483 | `0x559dc8` | **COPY** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4)` | Direct copy/assignment of a value |
| 484 | `0x559dc8` | **COPY** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4)` | Direct copy/assignment of a value |
| 485 | `0x559dc8` | **COPY** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4)` | Direct copy/assignment of a value |
| 486 | `0x559dc8` | **COPY** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4)` | Direct copy/assignment of a value |
| 487 | `0x559dc8` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| 488 | `0x559dc8` | **COPY** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4)` | Direct copy/assignment of a value |
| 489 | `0x559dc8` | **COPY** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4)` | Direct copy/assignment of a value |
| 490 | `0x559dc8` | **COPY** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 491 | `0x559dcb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb793d8, 4)` | P-code operation |
| | | | | | |
| 492 | `0x559dd1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a83126f, 4)` | P-code operation |
| 493 | `0x559dd1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 494 | `0x559dd7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cde80, 4)` | P-code operation |
| 495 | `0x559dd7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 496 | `0x559ddd` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x43160000, 4)` | P-code operation |
| 497 | `0x559ddd` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 498 | `0x559de3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 499 | `0x559de3` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 500 | `0x559de3` | **COPY** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4)` | Direct copy/assignment of a value |
| 501 | `0x559de3` | **COPY** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4)` | Direct copy/assignment of a value |
| 502 | `0x559de3` | **COPY** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4)` | Direct copy/assignment of a value |
| 503 | `0x559de3` | **COPY** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4)` | Direct copy/assignment of a value |
| 504 | `0x559de3` | **COPY** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4)` | Direct copy/assignment of a value |
| 505 | `0x559de3` | **COPY** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4)` | Direct copy/assignment of a value |
| 506 | `0x559de3` | **COPY** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4)` | Direct copy/assignment of a value |
| 507 | `0x559de3` | **COPY** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4)` | Direct copy/assignment of a value |
| 508 | `0x559de3` | **COPY** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4)` | Direct copy/assignment of a value |
| 509 | `0x559de3` | **COPY** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4)` | Direct copy/assignment of a value |
| 510 | `0x559de3` | **COPY** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4)` | Direct copy/assignment of a value |
| 511 | `0x559de3` | **COPY** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4)` | Direct copy/assignment of a value |
| 512 | `0x559de3` | **COPY** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4)` | Direct copy/assignment of a value |
| 513 | `0x559de3` | **COPY** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4)` | Direct copy/assignment of a value |
| 514 | `0x559de3` | **COPY** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4)` | Direct copy/assignment of a value |
| 515 | `0x559de3` | **COPY** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4)` | Direct copy/assignment of a value |
| 516 | `0x559de3` | **COPY** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4)` | Direct copy/assignment of a value |
| 517 | `0x559de3` | **COPY** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4)` | Direct copy/assignment of a value |
| 518 | `0x559de3` | **COPY** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4)` | Direct copy/assignment of a value |
| 519 | `0x559de3` | **COPY** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4)` | Direct copy/assignment of a value |
| 520 | `0x559de3` | **COPY** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4)` | Direct copy/assignment of a value |
| 521 | `0x559de3` | **COPY** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4)` | Direct copy/assignment of a value |
| 522 | `0x559de3` | **COPY** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4)` | Direct copy/assignment of a value |
| 523 | `0x559de3` | **COPY** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4)` | Direct copy/assignment of a value |
| 524 | `0x559de3` | **COPY** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4)` | Direct copy/assignment of a value |
| 525 | `0x559de3` | **COPY** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4)` | Direct copy/assignment of a value |
| 526 | `0x559de3` | **COPY** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4)` | Direct copy/assignment of a value |
| 527 | `0x559de3` | **COPY** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4)` | Direct copy/assignment of a value |
| 528 | `0x559de3` | **COPY** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4)` | Direct copy/assignment of a value |
| 529 | `0x559de3` | **COPY** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4)` | Direct copy/assignment of a value |
| 530 | `0x559de3` | **COPY** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4)` | Direct copy/assignment of a value |
| 531 | `0x559de3` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| 532 | `0x559de3` | **COPY** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4)` | Direct copy/assignment of a value |
| 533 | `0x559de3` | **COPY** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4)` | Direct copy/assignment of a value |
| 534 | `0x559de3` | **COPY** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 535 | `0x559de6` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb791a4, 4)` | P-code operation |
| | | | | | |
| 536 | `0x559dec` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0xb793d8, 4)` | P-code operation |
| 537 | `0x559dec` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 538 | `0x559df2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a03126f, 4)` | P-code operation |
| 539 | `0x559df2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 540 | `0x559df8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cde7c, 4)` | P-code operation |
| 541 | `0x559df8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 542 | `0x559dfe` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x447a0000, 4)` | P-code operation |
| 543 | `0x559dfe` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 544 | `0x559e04` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 545 | `0x559e04` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 546 | `0x559e04` | **COPY** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4)` | Direct copy/assignment of a value |
| 547 | `0x559e04` | **COPY** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4)` | Direct copy/assignment of a value |
| 548 | `0x559e04` | **COPY** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4)` | Direct copy/assignment of a value |
| 549 | `0x559e04` | **COPY** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4)` | Direct copy/assignment of a value |
| 550 | `0x559e04` | **COPY** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4)` | Direct copy/assignment of a value |
| 551 | `0x559e04` | **COPY** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4)` | Direct copy/assignment of a value |
| 552 | `0x559e04` | **COPY** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4)` | Direct copy/assignment of a value |
| 553 | `0x559e04` | **COPY** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4)` | Direct copy/assignment of a value |
| 554 | `0x559e04` | **COPY** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4)` | Direct copy/assignment of a value |
| 555 | `0x559e04` | **COPY** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4)` | Direct copy/assignment of a value |
| 556 | `0x559e04` | **COPY** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4)` | Direct copy/assignment of a value |
| 557 | `0x559e04` | **COPY** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4)` | Direct copy/assignment of a value |
| 558 | `0x559e04` | **COPY** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4)` | Direct copy/assignment of a value |
| 559 | `0x559e04` | **COPY** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4)` | Direct copy/assignment of a value |
| 560 | `0x559e04` | **COPY** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4)` | Direct copy/assignment of a value |
| 561 | `0x559e04` | **COPY** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4)` | Direct copy/assignment of a value |
| 562 | `0x559e04` | **COPY** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4)` | Direct copy/assignment of a value |
| 563 | `0x559e04` | **COPY** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4)` | Direct copy/assignment of a value |
| 564 | `0x559e04` | **COPY** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4)` | Direct copy/assignment of a value |
| 565 | `0x559e04` | **COPY** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4)` | Direct copy/assignment of a value |
| 566 | `0x559e04` | **COPY** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4)` | Direct copy/assignment of a value |
| 567 | `0x559e04` | **COPY** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4)` | Direct copy/assignment of a value |
| 568 | `0x559e04` | **COPY** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4)` | Direct copy/assignment of a value |
| 569 | `0x559e04` | **COPY** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4)` | Direct copy/assignment of a value |
| 570 | `0x559e04` | **COPY** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4)` | Direct copy/assignment of a value |
| 571 | `0x559e04` | **COPY** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4)` | Direct copy/assignment of a value |
| 572 | `0x559e04` | **COPY** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4)` | Direct copy/assignment of a value |
| 573 | `0x559e04` | **COPY** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4)` | Direct copy/assignment of a value |
| 574 | `0x559e04` | **COPY** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4)` | Direct copy/assignment of a value |
| 575 | `0x559e04` | **COPY** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4)` | Direct copy/assignment of a value |
| 576 | `0x559e04` | **COPY** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4)` | Direct copy/assignment of a value |
| 577 | `0x559e04` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| 578 | `0x559e04` | **COPY** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4)` | Direct copy/assignment of a value |
| 579 | `0x559e04` | **COPY** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4)` | Direct copy/assignment of a value |
| 580 | `0x559e04` | **COPY** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 581 | `0x559e07` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb793e0, 4)` | P-code operation |
| | | | | | |
| 582 | `0x559e0d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a83126f, 4)` | P-code operation |
| 583 | `0x559e0d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 584 | `0x559e13` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cde78, 4)` | P-code operation |
| 585 | `0x559e13` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 586 | `0x559e19` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 587 | `0x559e19` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 588 | `0x559e19` | **COPY** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4)` | Direct copy/assignment of a value |
| 589 | `0x559e19` | **COPY** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4)` | Direct copy/assignment of a value |
| 590 | `0x559e19` | **COPY** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4)` | Direct copy/assignment of a value |
| 591 | `0x559e19` | **COPY** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4)` | Direct copy/assignment of a value |
| 592 | `0x559e19` | **COPY** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4)` | Direct copy/assignment of a value |
| 593 | `0x559e19` | **COPY** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4)` | Direct copy/assignment of a value |
| 594 | `0x559e19` | **COPY** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4)` | Direct copy/assignment of a value |
| 595 | `0x559e19` | **COPY** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4)` | Direct copy/assignment of a value |
| 596 | `0x559e19` | **COPY** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4)` | Direct copy/assignment of a value |
| 597 | `0x559e19` | **COPY** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4)` | Direct copy/assignment of a value |
| 598 | `0x559e19` | **COPY** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4)` | Direct copy/assignment of a value |
| 599 | `0x559e19` | **COPY** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4)` | Direct copy/assignment of a value |
| 600 | `0x559e19` | **COPY** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4)` | Direct copy/assignment of a value |
| 601 | `0x559e19` | **COPY** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4)` | Direct copy/assignment of a value |
| 602 | `0x559e19` | **COPY** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4)` | Direct copy/assignment of a value |
| 603 | `0x559e19` | **COPY** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4)` | Direct copy/assignment of a value |
| 604 | `0x559e19` | **COPY** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4)` | Direct copy/assignment of a value |
| 605 | `0x559e19` | **COPY** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4)` | Direct copy/assignment of a value |
| 606 | `0x559e19` | **COPY** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4)` | Direct copy/assignment of a value |
| 607 | `0x559e19` | **COPY** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4)` | Direct copy/assignment of a value |
| 608 | `0x559e19` | **COPY** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4)` | Direct copy/assignment of a value |
| 609 | `0x559e19` | **COPY** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4)` | Direct copy/assignment of a value |
| 610 | `0x559e19` | **COPY** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4)` | Direct copy/assignment of a value |
| 611 | `0x559e19` | **COPY** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4)` | Direct copy/assignment of a value |
| 612 | `0x559e19` | **COPY** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4)` | Direct copy/assignment of a value |
| 613 | `0x559e19` | **COPY** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4)` | Direct copy/assignment of a value |
| 614 | `0x559e19` | **COPY** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4)` | Direct copy/assignment of a value |
| 615 | `0x559e19` | **COPY** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4)` | Direct copy/assignment of a value |
| 616 | `0x559e19` | **COPY** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4)` | Direct copy/assignment of a value |
| 617 | `0x559e19` | **COPY** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4)` | Direct copy/assignment of a value |
| 618 | `0x559e19` | **COPY** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4)` | Direct copy/assignment of a value |
| 619 | `0x559e19` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| 620 | `0x559e19` | **COPY** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4)` | Direct copy/assignment of a value |
| 621 | `0x559e19` | **COPY** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4)` | Direct copy/assignment of a value |
| 622 | `0x559e19` | **COPY** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 623 | `0x559e1c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cde78, 4)` | P-code operation |
| | | | | | |
| 624 | `0x559e22` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 625 | `0x559e22` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 626 | `0x559e22` | **COPY** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4)` | Direct copy/assignment of a value |
| 627 | `0x559e22` | **COPY** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4)` | Direct copy/assignment of a value |
| 628 | `0x559e22` | **COPY** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4)` | Direct copy/assignment of a value |
| 629 | `0x559e22` | **COPY** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4)` | Direct copy/assignment of a value |
| 630 | `0x559e22` | **COPY** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4)` | Direct copy/assignment of a value |
| 631 | `0x559e22` | **COPY** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4)` | Direct copy/assignment of a value |
| 632 | `0x559e22` | **COPY** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4)` | Direct copy/assignment of a value |
| 633 | `0x559e22` | **COPY** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4)` | Direct copy/assignment of a value |
| 634 | `0x559e22` | **COPY** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4)` | Direct copy/assignment of a value |
| 635 | `0x559e22` | **COPY** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4)` | Direct copy/assignment of a value |
| 636 | `0x559e22` | **COPY** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4)` | Direct copy/assignment of a value |
| 637 | `0x559e22` | **COPY** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4)` | Direct copy/assignment of a value |
| 638 | `0x559e22` | **COPY** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4)` | Direct copy/assignment of a value |
| 639 | `0x559e22` | **COPY** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4)` | Direct copy/assignment of a value |
| 640 | `0x559e22` | **COPY** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4)` | Direct copy/assignment of a value |
| 641 | `0x559e22` | **COPY** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4)` | Direct copy/assignment of a value |
| 642 | `0x559e22` | **COPY** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4)` | Direct copy/assignment of a value |
| 643 | `0x559e22` | **COPY** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4)` | Direct copy/assignment of a value |
| 644 | `0x559e22` | **COPY** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4)` | Direct copy/assignment of a value |
| 645 | `0x559e22` | **COPY** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4)` | Direct copy/assignment of a value |
| 646 | `0x559e22` | **COPY** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4)` | Direct copy/assignment of a value |
| 647 | `0x559e22` | **COPY** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4)` | Direct copy/assignment of a value |
| 648 | `0x559e22` | **COPY** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4)` | Direct copy/assignment of a value |
| 649 | `0x559e22` | **COPY** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4)` | Direct copy/assignment of a value |
| 650 | `0x559e22` | **COPY** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4)` | Direct copy/assignment of a value |
| 651 | `0x559e22` | **COPY** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4)` | Direct copy/assignment of a value |
| 652 | `0x559e22` | **COPY** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4)` | Direct copy/assignment of a value |
| 653 | `0x559e22` | **COPY** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4)` | Direct copy/assignment of a value |
| 654 | `0x559e22` | **COPY** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4)` | Direct copy/assignment of a value |
| 655 | `0x559e22` | **COPY** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4)` | Direct copy/assignment of a value |
| 656 | `0x559e22` | **COPY** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4)` | Direct copy/assignment of a value |
| 657 | `0x559e22` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| 658 | `0x559e22` | **COPY** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4)` | Direct copy/assignment of a value |
| 659 | `0x559e22` | **COPY** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4)` | Direct copy/assignment of a value |
| 660 | `0x559e22` | **COPY** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 661 | `0x559e26` | **INT2FLOAT** | `(unique, 0x10000122, 4)` | `(ram, 0xb791b4, 4)` | P-code operation |
| | | | | | |
| 662 | `0x559e2c` | **FLOAT_MULT** | `(unique, 0x1000011e, 4)` | `(unique, 0x10000122, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 663 | `0x559e3a` | **CALL** | `(unique, 0x10000156, 10)` | `(ram, 0x404330, 8), (const, 0x3f800000, 4), (unique, 0x10...` | Direct function call |
| 664 | `0x559e3a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x559e3a` | **INDIRECT** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x559e3a` | **INDIRECT** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x559e3a` | **INDIRECT** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x559e3a` | **INDIRECT** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x559e3a` | **INDIRECT** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x559e3a` | **INDIRECT** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x559e3a` | **INDIRECT** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x559e3a` | **INDIRECT** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x559e3a` | **INDIRECT** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x559e3a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000156, 10)` | Type cast without changing bit representation |
| | | | | | |
| 701 | `0x559e3f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cde74, 4)` | P-code operation |
| 702 | `0x559e3f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 703 | `0x559e48` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 704 | `0x559e48` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 705 | `0x559e4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 706 | `0x559e4e` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 707 | `0x559e4e` | **COPY** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4)` | Direct copy/assignment of a value |
| 708 | `0x559e4e` | **COPY** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4)` | Direct copy/assignment of a value |
| 709 | `0x559e4e` | **COPY** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4)` | Direct copy/assignment of a value |
| 710 | `0x559e4e` | **COPY** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4)` | Direct copy/assignment of a value |
| 711 | `0x559e4e` | **COPY** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4)` | Direct copy/assignment of a value |
| 712 | `0x559e4e` | **COPY** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4)` | Direct copy/assignment of a value |
| 713 | `0x559e4e` | **COPY** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4)` | Direct copy/assignment of a value |
| 714 | `0x559e4e` | **COPY** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4)` | Direct copy/assignment of a value |
| 715 | `0x559e4e` | **COPY** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4)` | Direct copy/assignment of a value |
| 716 | `0x559e4e` | **COPY** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4)` | Direct copy/assignment of a value |
| 717 | `0x559e4e` | **COPY** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4)` | Direct copy/assignment of a value |
| 718 | `0x559e4e` | **COPY** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4)` | Direct copy/assignment of a value |
| 719 | `0x559e4e` | **COPY** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4)` | Direct copy/assignment of a value |
| 720 | `0x559e4e` | **COPY** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4)` | Direct copy/assignment of a value |
| 721 | `0x559e4e` | **COPY** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4)` | Direct copy/assignment of a value |
| 722 | `0x559e4e` | **COPY** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4)` | Direct copy/assignment of a value |
| 723 | `0x559e4e` | **COPY** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4)` | Direct copy/assignment of a value |
| 724 | `0x559e4e` | **COPY** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4)` | Direct copy/assignment of a value |
| 725 | `0x559e4e` | **COPY** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4)` | Direct copy/assignment of a value |
| 726 | `0x559e4e` | **COPY** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4)` | Direct copy/assignment of a value |
| 727 | `0x559e4e` | **COPY** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4)` | Direct copy/assignment of a value |
| 728 | `0x559e4e` | **COPY** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4)` | Direct copy/assignment of a value |
| 729 | `0x559e4e` | **COPY** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4)` | Direct copy/assignment of a value |
| 730 | `0x559e4e` | **COPY** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4)` | Direct copy/assignment of a value |
| 731 | `0x559e4e` | **COPY** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4)` | Direct copy/assignment of a value |
| 732 | `0x559e4e` | **COPY** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4)` | Direct copy/assignment of a value |
| 733 | `0x559e4e` | **COPY** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4)` | Direct copy/assignment of a value |
| 734 | `0x559e4e` | **COPY** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4)` | Direct copy/assignment of a value |
| 735 | `0x559e4e` | **COPY** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4)` | Direct copy/assignment of a value |
| 736 | `0x559e4e` | **COPY** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4)` | Direct copy/assignment of a value |
| 737 | `0x559e4e` | **COPY** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4)` | Direct copy/assignment of a value |
| 738 | `0x559e4e` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| 739 | `0x559e4e` | **COPY** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4)` | Direct copy/assignment of a value |
| 740 | `0x559e4e` | **COPY** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4)` | Direct copy/assignment of a value |
| 741 | `0x559e4e` | **COPY** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 742 | `0x559e52` | **INT2FLOAT** | `(unique, 0x1000012e, 4)` | `(ram, 0xb791b4, 4)` | P-code operation |
| | | | | | |
| 743 | `0x559e58` | **FLOAT_MULT** | `(unique, 0x1000012a, 4)` | `(unique, 0x1000012e, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 744 | `0x559e66` | **CALL** | `(unique, 0x1000014c, 10)` | `(ram, 0x404330, 8), (const, 0x3f800000, 4), (unique, 0x10...` | Direct function call |
| 745 | `0x559e66` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x559e66` | **INDIRECT** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x559e66` | **INDIRECT** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x559e66` | **INDIRECT** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x559e66` | **INDIRECT** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x559e66` | **INDIRECT** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x559e66` | **INDIRECT** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x559e66` | **INDIRECT** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x559e66` | **INDIRECT** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x559e66` | **INDIRECT** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x559e66` | **INDIRECT** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x559e66` | **INDIRECT** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x559e66` | **INDIRECT** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x559e66` | **INDIRECT** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x559e66` | **INDIRECT** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x559e66` | **INDIRECT** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x559e66` | **INDIRECT** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x559e66` | **INDIRECT** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x559e66` | **INDIRECT** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x559e66` | **INDIRECT** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x559e66` | **INDIRECT** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x559e66` | **INDIRECT** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x559e66` | **INDIRECT** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x559e66` | **INDIRECT** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x559e66` | **INDIRECT** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x559e66` | **INDIRECT** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x559e66` | **INDIRECT** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x559e66` | **INDIRECT** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x559e66` | **INDIRECT** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x559e66` | **INDIRECT** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x559e66` | **INDIRECT** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x559e66` | **INDIRECT** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x559e66` | **INDIRECT** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x559e66` | **INDIRECT** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x559e66` | **INDIRECT** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x559e66` | **INDIRECT** | `(ram, 0xb793e0, 4)` | `(ram, 0xb793e0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x559e66` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000014c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 782 | `0x559e6b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cde70, 4)` | P-code operation |
| 783 | `0x559e6b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 784 | `0x559e74` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 785 | `0x559e74` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 786 | `0x559e7a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 787 | `0x559e7a` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 788 | `0x559e7a` | **COPY** | `(ram, 0x8cde58, 4)` | `(ram, 0x8cde58, 4)` | Direct copy/assignment of a value |
| 789 | `0x559e7a` | **COPY** | `(ram, 0x8cde5c, 4)` | `(ram, 0x8cde5c, 4)` | Direct copy/assignment of a value |
| 790 | `0x559e7a` | **COPY** | `(ram, 0x8cde60, 4)` | `(ram, 0x8cde60, 4)` | Direct copy/assignment of a value |
| 791 | `0x559e7a` | **COPY** | `(ram, 0x8cde64, 4)` | `(ram, 0x8cde64, 4)` | Direct copy/assignment of a value |
| 792 | `0x559e7a` | **COPY** | `(ram, 0x8cde68, 4)` | `(ram, 0x8cde68, 4)` | Direct copy/assignment of a value |
| 793 | `0x559e7a` | **COPY** | `(ram, 0x8cde6c, 4)` | `(ram, 0x8cde6c, 4)` | Direct copy/assignment of a value |
| 794 | `0x559e7a` | **COPY** | `(ram, 0x8cde70, 4)` | `(ram, 0x8cde70, 4)` | Direct copy/assignment of a value |
| 795 | `0x559e7a` | **COPY** | `(ram, 0x8cde74, 4)` | `(ram, 0x8cde74, 4)` | Direct copy/assignment of a value |
| 796 | `0x559e7a` | **COPY** | `(ram, 0x8cde78, 4)` | `(ram, 0x8cde78, 4)` | Direct copy/assignment of a value |
| 797 | `0x559e7a` | **COPY** | `(ram, 0x8cde7c, 4)` | `(ram, 0x8cde7c, 4)` | Direct copy/assignment of a value |
| 798 | `0x559e7a` | **COPY** | `(ram, 0x8cde80, 4)` | `(ram, 0x8cde80, 4)` | Direct copy/assignment of a value |
| 799 | `0x559e7a` | **COPY** | `(ram, 0x8cde84, 4)` | `(ram, 0x8cde84, 4)` | Direct copy/assignment of a value |
| 800 | `0x559e7a` | **COPY** | `(ram, 0x8cde88, 4)` | `(ram, 0x8cde88, 4)` | Direct copy/assignment of a value |
| 801 | `0x559e7a` | **COPY** | `(ram, 0x8cde8c, 4)` | `(ram, 0x8cde8c, 4)` | Direct copy/assignment of a value |
| 802 | `0x559e7a` | **COPY** | `(ram, 0x8cde90, 4)` | `(ram, 0x8cde90, 4)` | Direct copy/assignment of a value |
| 803 | `0x559e7a` | **COPY** | `(ram, 0x8cde94, 4)` | `(ram, 0x8cde94, 4)` | Direct copy/assignment of a value |
| 804 | `0x559e7a` | **COPY** | `(ram, 0x8cde98, 4)` | `(ram, 0x8cde98, 4)` | Direct copy/assignment of a value |
| 805 | `0x559e7a` | **COPY** | `(ram, 0x8cde9c, 4)` | `(ram, 0x8cde9c, 4)` | Direct copy/assignment of a value |
| 806 | `0x559e7a` | **COPY** | `(ram, 0x8cdea0, 4)` | `(ram, 0x8cdea0, 4)` | Direct copy/assignment of a value |
| 807 | `0x559e7a` | **COPY** | `(ram, 0x8cdea4, 4)` | `(ram, 0x8cdea4, 4)` | Direct copy/assignment of a value |
| 808 | `0x559e7a` | **COPY** | `(ram, 0x8cdea8, 4)` | `(ram, 0x8cdea8, 4)` | Direct copy/assignment of a value |
| 809 | `0x559e7a` | **COPY** | `(ram, 0x8cdeac, 4)` | `(ram, 0x8cdeac, 4)` | Direct copy/assignment of a value |
| 810 | `0x559e7a` | **COPY** | `(ram, 0x8cdeb0, 4)` | `(ram, 0x8cdeb0, 4)` | Direct copy/assignment of a value |
| 811 | `0x559e7a` | **COPY** | `(ram, 0x8cdeb4, 4)` | `(ram, 0x8cdeb4, 4)` | Direct copy/assignment of a value |
| 812 | `0x559e7a` | **COPY** | `(ram, 0x8cdeb8, 4)` | `(ram, 0x8cdeb8, 4)` | Direct copy/assignment of a value |
| 813 | `0x559e7a` | **COPY** | `(ram, 0x8cdebc, 4)` | `(ram, 0x8cdebc, 4)` | Direct copy/assignment of a value |
| 814 | `0x559e7a` | **COPY** | `(ram, 0x8cdec0, 4)` | `(ram, 0x8cdec0, 4)` | Direct copy/assignment of a value |
| 815 | `0x559e7a` | **COPY** | `(ram, 0xb790a0, 4)` | `(ram, 0xb790a0, 4)` | Direct copy/assignment of a value |
| 816 | `0x559e7a` | **COPY** | `(ram, 0xb791a4, 4)` | `(ram, 0xb791a4, 4)` | Direct copy/assignment of a value |
| 817 | `0x559e7a` | **COPY** | `(ram, 0xb791b4, 4)` | `(ram, 0xb791b4, 4)` | Direct copy/assignment of a value |
| 818 | `0x559e7a` | **COPY** | `(ram, 0xb791b8, 4)` | `(ram, 0xb791b8, 4)` | Direct copy/assignment of a value |
| 819 | `0x559e7a` | **COPY** | `(ram, 0xb793d4, 4)` | `(ram, 0xb793d4, 4)` | Direct copy/assignment of a value |
| 820 | `0x559e7a` | **COPY** | `(ram, 0xb793d8, 4)` | `(ram, 0xb793d8, 4)` | Direct copy/assignment of a value |
| 821 | `0x559e7a` | **COPY** | `(ram, 0xb793dc, 4)` | `(ram, 0xb793dc, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)