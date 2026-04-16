# P-code Listing: `FUN_00744607`

> **Function:** `FUN_00744607` | **Entry:** `0x744607` | **Total ops:** 150

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| bool | bool | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x744607` | **CBRANCH** | `` | `(ram, 0x744790, 1), (unique, 0x10000064, 1)` | Conditional branch based on boolean condition |
| 1 | `0x744607` | **BOOL_NEGATE** | `(unique, 0x10000064, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 2 | `0x74460d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x744610` | **CBRANCH** | `` | `(ram, 0x744617, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x744612` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x41, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x744615` | **CBRANCH** | `` | `(ram, 0x744622, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x744617` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer addition |
| 7 | `0x744617` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 2)` | Store value to memory address |
| 8 | `0x744617` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x74461b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x744621` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0x744622` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x57, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x744625` | **CBRANCH** | `` | `(ram, 0x74462c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x744627` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x53, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x74462a` | **CBRANCH** | `` | `(ram, 0x744637, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x74462c` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x0, 4), (const, 0x7a, 4)` | Integer addition |
| 16 | `0x74462c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 2)` | Store value to memory address |
| 17 | `0x74462c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x744630` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x744636` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 20 | `0x744637` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x4a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x74463a` | **CBRANCH** | `` | `(ram, 0x744641, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x74463c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x47, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x74463f` | **CBRANCH** | `` | `(ram, 0x74464c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x744641` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x0, 4), (const, 0x7c, 4)` | Integer addition |
| 25 | `0x744641` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 2)` | Store value to memory address |
| 26 | `0x744641` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x744645` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x74464b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 29 | `0x74464c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x74464f` | **CBRANCH** | `` | `(ram, 0x744656, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x744651` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x744654` | **CBRANCH** | `` | `(ram, 0x744661, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x744656` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(register, 0x0, 4), (const, 0x7e, 4)` | Integer addition |
| 34 | `0x744656` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 2)` | Store value to memory address |
| 35 | `0x744656` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x74465a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x744660` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 38 | `0x744661` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x5a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x744664` | **CBRANCH** | `` | `(ram, 0x744674, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x744666` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Integer addition |
| 41 | `0x744666` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 42 | `0x744666` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x74466d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x744673` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 45 | `0x744674` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x744677` | **CBRANCH** | `` | `(ram, 0x744687, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x744679` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(register, 0x0, 4), (const, 0x82, 4)` | Integer addition |
| 48 | `0x744679` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 49 | `0x744679` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x744680` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x744686` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 52 | `0x744687` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x43, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x74468a` | **CBRANCH** | `` | `(ram, 0x74469a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x74468c` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(register, 0x0, 4), (const, 0x84, 4)` | Integer addition |
| 55 | `0x74468c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 56 | `0x74468c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x744693` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x744699` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 59 | `0x74469a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x56, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x74469d` | **CBRANCH** | `` | `(ram, 0x7446ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x74469f` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(register, 0x0, 4), (const, 0x86, 4)` | Integer addition |
| 62 | `0x74469f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 63 | `0x74469f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7446a6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x7446ac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 66 | `0x7446ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x4f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x7446b0` | **CBRANCH** | `` | `(ram, 0x7446c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x7446b2` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(register, 0x0, 4), (const, 0x88, 4)` | Integer addition |
| 69 | `0x7446b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 70 | `0x7446b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7446b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x7446bf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 73 | `0x7446c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x7446c3` | **CBRANCH** | `` | `(ram, 0x7446d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x7446c5` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(register, 0x0, 4), (const, 0x8a, 4)` | Integer addition |
| 76 | `0x7446c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 77 | `0x7446c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7446cc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x7446d2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 80 | `0x7446d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x4b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x7446d6` | **CBRANCH** | `` | `(ram, 0x7446e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x7446d8` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(register, 0x0, 4), (const, 0x8c, 4)` | Integer addition |
| 83 | `0x7446d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 84 | `0x7446d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x7446df` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x7446e5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 87 | `0x7446e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x3b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x7446e9` | **CBRANCH** | `` | `(ram, 0x7446f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x7446eb` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer addition |
| 90 | `0x7446eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 91 | `0x7446eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7446f2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x7446f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 94 | `0x7446f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x42, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x7446fc` | **CBRANCH** | `` | `(ram, 0x74470c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x7446fe` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(register, 0x0, 4), (const, 0x90, 4)` | Integer addition |
| 97 | `0x7446fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 98 | `0x7446fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x744705` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x74470b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 101 | `0x74470c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x4e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x74470f` | **CBRANCH** | `` | `(ram, 0x74471f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x744711` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(register, 0x0, 4), (const, 0x92, 4)` | Integer addition |
| 104 | `0x744711` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 105 | `0x744711` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x744718` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x74471e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 108 | `0x74471f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x744722` | **CBRANCH** | `` | `(ram, 0x744732, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x744724` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(register, 0x0, 4), (const, 0x94, 4)` | Integer addition |
| 111 | `0x744724` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 112 | `0x744724` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x74472b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x744731` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 115 | `0x744732` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x744735` | **CBRANCH** | `` | `(ram, 0x744745, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x744737` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(register, 0x0, 4), (const, 0x96, 4)` | Integer addition |
| 118 | `0x744737` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 119 | `0x744737` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x74473e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x744744` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 122 | `0x744745` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x2e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x744748` | **CBRANCH** | `` | `(ram, 0x744758, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x74474a` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(register, 0x0, 4), (const, 0x98, 4)` | Integer addition |
| 125 | `0x74474a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 126 | `0x74474a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x744751` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x744757` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 129 | `0x744758` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x74475b` | **CBRANCH** | `` | `(ram, 0x74476b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x74475d` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(register, 0x0, 4), (const, 0x9a, 4)` | Integer addition |
| 132 | `0x74475d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 133 | `0x74475d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x744764` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x74476a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 136 | `0x74476b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x417, 4)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x744771` | **CBRANCH** | `` | `(ram, 0x744781, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x744773` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0x0, 4), (const, 0x9c, 4)` | Integer addition |
| 139 | `0x744773` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 140 | `0x744773` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x74477a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x744780` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 143 | `0x744781` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x41a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x744787` | **CBRANCH** | `` | `(ram, 0x744790, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x744789` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0x0, 4), (const, 0x9e, 4)` | Integer addition |
| 146 | `0x744789` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 147 | `0x744789` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x744790` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x744796` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |