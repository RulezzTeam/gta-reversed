# P-code Listing: `FUN_00706170`

> **Function:** `FUN_00706170` | **Entry:** `0x706170` | **Total ops:** 127

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ee190` | `0x7ee190` | — | [method.md](../FUN_007ee190_0x7ee190/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00705a20` | `0x705a20` | — | [method.md](../FUN_00705a20_0x705a20/method.md) | No |
| `FUN_007ee180` | `0x7ee180` | — | [method.md](../FUN_007ee180_0x7ee180/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x706176` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x706178` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x70617a` | **CBRANCH** | `` | `(ram, 0x706183, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x706180` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4 | `0x706180` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x706180` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x706187` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 7 | `0x706187` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x706187` | **INT2FLOAT** | `(unique, 0x10000057, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 9 | `0x706187` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x70618a` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 11 | `0x70618a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x70618a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x70618e` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x70619e` | **FLOAT_DIV** | `(unique, 0x1000005f, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000057, 4)` | Floating-point division |
| | | | | | |
| 15 | `0x7061a6` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Integer addition |
| 16 | `0x7061a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x7061a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7061b2` | **FLOAT_DIV** | `(unique, 0x1000006b, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 19 | `0x7061bc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 20 | `0x7061bc` | **CBRANCH** | `` | `(ram, 0x706316, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7061d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 22 | `0x7061d0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7061d0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x7061d6` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 25 | `0x7061d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 26 | `0x7061d6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7061d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7061d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x7061dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ee190, 8), (unique, 0x17200, 4)` | Direct function call |
| 30 | `0x7061dc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x7061e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x7061e6` | **CBRANCH** | `` | `(ram, 0x70626d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7061ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x7061ee` | **CBRANCH** | `` | `(ram, 0x706224, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x7061f9` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 36 | `0x7061f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x7061f9` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 38 | `0x7061f9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7061f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x706206` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 41 | `0x706206` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x706206` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 43 | `0x706206` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x706206` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x706212` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 46 | `0x706212` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x706212` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 48 | `0x706212` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x706212` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x70621e` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 51 | `0x70621e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x70621e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 53 | `0x70621e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x70621e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x706224` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x706231` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 57 | `0x706231` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x706231` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 59 | `0x706231` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x706231` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x706248` | **FLOAT_MULT** | `(unique, 0x100000c7, 4)` | `(unique, 0x1000005f, 4), (const, 0x3f800000, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x706250` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Integer addition |
| 63 | `0x706250` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x706250` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x70625d` | **CALL** | `` | `(ram, 0x705a20, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 66 | `0x70625d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x706262` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x706265` | **CALL** | `` | `(ram, 0x7ee180, 8), (unique, 0x17200, 4)` | Direct function call |
| 69 | `0x706265` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x70626d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 71 | `0x70626d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x706273` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 73 | `0x706273` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 74 | `0x706273` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x706273` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x706276` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x706279` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ee190, 8), (unique, 0x17200, 4)` | Direct function call |
| 78 | `0x706279` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x706281` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x706283` | **CBRANCH** | `` | `(ram, 0x706307, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x706295` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 82 | `0x706295` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x706295` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 84 | `0x706295` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x706295` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7062ad` | **FLOAT_MULT** | `(unique, 0x10000117, 4)` | `(unique, 0x1000005f, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x7062b5` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Integer addition |
| 88 | `0x7062b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x7062b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7062c2` | **CALL** | `` | `(ram, 0x705a20, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 91 | `0x7062c2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x7062ce` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 93 | `0x7062cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x7062d1` | **CBRANCH** | `` | `(ram, 0x7062fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x7062dc` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 96 | `0x7062dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x7062dc` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 98 | `0x7062dc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7062dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7062e9` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 101 | `0x7062e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x7062e9` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 103 | `0x7062e9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7062e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7062f6` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 106 | `0x7062f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x7062f6` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 108 | `0x7062f6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7062f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x7062fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 111 | `0x7062fc` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x7062ff` | **CALL** | `` | `(ram, 0x7ee180, 8), (unique, 0x17200, 4)` | Direct function call |
| 113 | `0x7062ff` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x706307` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x70630b` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 116 | `0x70630e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 117 | `0x70630e` | **CBRANCH** | `` | `(ram, 0x7061d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x706316` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 119 | `0x706316` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x70631c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x706321` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 122 | `0x706321` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 123 | `0x706321` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x706321` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x706328` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 126 | `0x706328` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT2FLOAT** | P-code operation |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_DIV** | Floating-point division |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_MULT** | Floating-point multiplication |