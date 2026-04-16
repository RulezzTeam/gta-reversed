# P-code Listing: `FUN_006428c0`

> **Function:** `FUN_006428c0` | **Entry:** `0x6428c0` | **Total ops:** 236

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_00642760` | `0x642760` | — | [method.md](../FUN_00642760_0x642760/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_007eb7c0` | `0x7eb7c0` | — | [method.md](../FUN_007eb7c0_0x7eb7c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6428c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x6428d1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6428d9` | **CBRANCH** | `` | `(ram, 0x64299e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x6428df` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 4 | `0x6428df` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x6428df` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x6428df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x6428df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6428e3` | **CBRANCH** | `` | `(ram, 0x642964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6428e5` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 10 | `0x6428e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x6428e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6428e8` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 13 | `0x6428f3` | **CBRANCH** | `` | `(ram, 0x64299c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x642901` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x3e8, 4)` | Direct function call |
| 15 | `0x642901` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x64290e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3e3, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x64290e` | **CBRANCH** | `` | `(ram, 0x64299c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x642914` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 19 | `0x642914` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x642914` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 21 | `0x642914` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x642918` | **CBRANCH** | `` | `(ram, 0x64292a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x64291d` | **CALL** | `` | `(ram, 0x642760, 8), (stack, 0x4, 4)` | Direct function call |
| 24 | `0x64291d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x642922` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 26 | `0x642922` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x642922` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x642925` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 29 | `0x642925` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 30 | `0x642925` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x642925` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x642928` | **BRANCH** | `` | `(ram, 0x642933, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x642930` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 34 | `0x642930` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 35 | `0x642930` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x642930` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x642933` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x642937` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x1, 4), (const, 0x3, 4)` | Direct function call |
| 39 | `0x642937` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x642946` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 41 | `0x642946` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 42 | `0x642946` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x642946` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x642949` | **CALL** | `(unique, 0x100001ef, 10)` | `(ram, 0x41bd90, 8), (const, 0x40400000, 4), (const, 0x410...` | Direct function call |
| 45 | `0x642949` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x642949` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001ef, 10)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x64294e` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 48 | `0x64294e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 49 | `0x64294e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 50 | `0x64294e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x64294e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x642954` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 53 | `0x642954` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x642954` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x642954` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x642957` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 57 | `0x642957` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x642957` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x642957` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x64295a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x642962` | **BRANCH** | `` | `(ram, 0x64299e, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x642964` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 63 | `0x642964` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x642964` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 65 | `0x642964` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x64296d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 67 | `0x64296d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x642973` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 69 | `0x642973` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x642973` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x642976` | **INT_SUB** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 72 | `0x64297e` | **CALLOTHER** | `(unique, 0x100001c9, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 73 | `0x64297e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001c9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x642980` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 75 | `0x642984` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x100001d3, 4), (const, 0x1389, 4)` | Unsigned integer less-than (<) |
| 76 | `0x642984` | **CBRANCH** | `` | `(ram, 0x64299e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x642984` | **CAST** | `(unique, 0x100001d3, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x64298d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x3e8, 4)` | Direct function call |
| 79 | `0x64298d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x64299a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x3e4, 4)` | Signed integer less-than (<) |
| 81 | `0x64299a` | **CBRANCH** | `` | `(ram, 0x64299e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x64299c` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 83 | `0x64299c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x64299c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x64299e` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 86 | `0x64299e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x64299e` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(stack, 0x8, 1), (stack, 0x8, 1), (register, 0xc, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x64299e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x64299e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x64299e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x6429a1` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 92 | `0x6429a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x6429a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x6429a4` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 95 | `0x6429a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x6429a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x6429a7` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Bitwise exclusive OR |
| | | | | | |
| 98 | `0x6429a9` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 99 | `0x6429ab` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 100 | `0x6429af` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 101 | `0x6429af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x6429b1` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 103 | `0x6429b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 104 | `0x6429b1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6429b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x6429b4` | **CBRANCH** | `` | `(ram, 0x6429f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x6429b6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 108 | `0x6429c1` | **CBRANCH** | `` | `(ram, 0x6429cf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x6429c3` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 110 | `0x6429c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x6429c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x6429c6` | **FLOAT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0xa900, 4), (const, 0x3d4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 113 | `0x6429cc` | **INT_ADD** | `(unique, 0x10000231, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 114 | `0x6429cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 115 | `0x6429cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6429cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x6429cf` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 118 | `0x6429cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x6429cf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x6429cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x6429da` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 122 | `0x6429dd` | **CBRANCH** | `` | `(ram, 0x6429e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x6429df` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 124 | `0x6429df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 125 | `0x6429df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6429df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x6429e6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x6429ea` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 129 | `0x6429ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x6429ea` | **FLOAT_SUB** | `(unique, 0x100000b3, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 131 | `0x6429ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x6429ed` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 133 | `0x6429ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x6429ed` | **FLOAT_MULT** | `(unique, 0x100000b7, 4)` | `(unique, 0x100000b3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 135 | `0x6429ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x6429f0` | **BRANCH** | `` | `(ram, 0x642a34, 1)` | Unconditional jump to target address |
| | | | | | |
| 137 | `0x6429fa` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 138 | `0x6429fd` | **CBRANCH** | `` | `(ram, 0x642a0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x6429ff` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 140 | `0x6429ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x6429ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x642a02` | **FLOAT_SUB** | `(unique, 0x100000fb, 4)` | `(unique, 0xa900, 4), (const, 0x3d4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 143 | `0x642a08` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 144 | `0x642a08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 145 | `0x642a08` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x642a08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x642a0b` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 148 | `0x642a0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x642a0b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x642a0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x642a0e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 152 | `0x642a19` | **CBRANCH** | `` | `(ram, 0x642a22, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x642a1b` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 154 | `0x642a1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 155 | `0x642a1b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x642a1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x642a22` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x642a26` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 159 | `0x642a26` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x642a26` | **FLOAT_SUB** | `(unique, 0x100000d3, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 161 | `0x642a26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x642a2f` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 163 | `0x642a2f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x642a2f` | **FLOAT_SUB** | `(unique, 0x100000df, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 165 | `0x642a2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x642a32` | **FLOAT_MULT** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000df, 4), (unique, 0x100000d3, 4)` | Floating-point multiplication |
| | | | | | |
| 167 | `0x642a34` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 168 | `0x642a34` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x642a34` | **MULTIEQUAL** | `(unique, 0x100000bb, 4)` | `(unique, 0x100000b7, 4), (unique, 0x100000cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x642a34` | **FLOAT_ADD** | `(unique, 0x100000bf, 4)` | `(unique, 0x100000bb, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 171 | `0x642a34` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x642a34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x642a37` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 174 | `0x642a37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 175 | `0x642a37` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x642a37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x642a3e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (const, 0x42800000, 4)` | Floating-point less-than |
| | | | | | |
| 178 | `0x642a49` | **CBRANCH** | `` | `(ram, 0x642ad6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x642a4f` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 180 | `0x642a4f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x642a4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x642a5a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 183 | `0x642a5d` | **CBRANCH** | `` | `(ram, 0x642ad6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x642a5f` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 185 | `0x642a5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x642a5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x642a62` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 188 | `0x642a62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x642a62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x642a68` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 191 | `0x642a68` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x642a68` | **FLOAT_MULT** | `(unique, 0x10000123, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 193 | `0x642a68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x642a6b` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(stack, 0x4, 4), (const, 0x490, 4)` | Integer addition |
| 195 | `0x642a6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 196 | `0x642a6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x642a71` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 198 | `0x642a71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x642a71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x642a7c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 201 | `0x642a7c` | **CBRANCH** | `` | `(ram, 0x642aa2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x642a7e` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 203 | `0x642a7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x642a7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x642a81` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 206 | `0x642a85` | **CBRANCH** | `` | `(ram, 0x642a8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 207 | `0x642a85` | **COPY** | `(unique, 0x100001b9, 4)` | `(unique, 0x10000123, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x642a8f` | **FLOAT_NEG** | `(unique, 0x1000013b, 4)` | `(unique, 0x10000123, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 209 | `0x642a91` | **COPY** | `(unique, 0x100001b5, 4)` | `(unique, 0x1000013b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x642a94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100001b5, 4), (unique, 0x100001b9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x642a9a` | **CALL** | `` | `(ram, 0x7eb7c0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 212 | `0x642a9a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x642a9a` | **PTRSUB** | `(unique, 0x100001b0, 4)` | `(const, 0x0, 4), (const, 0x86ebd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 214 | `0x642aa2` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 215 | `0x642aa2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x642aa2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 217 | `0x642aa2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x642aa2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x642aa8` | **CBRANCH** | `` | `(ram, 0x642aad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x642ab2` | **FLOAT_NEG** | `(unique, 0x1000015f, 4)` | `(unique, 0x10000123, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 221 | `0x642ab7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000015f, 4), (unique, 0x10000123, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 222 | `0x642abd` | **CALL** | `` | `(ram, 0x7eb7c0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 223 | `0x642abd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x642abd` | **PTRSUB** | `(unique, 0x100001ac, 4)` | `(const, 0x0, 4), (const, 0x86ebc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 225 | `0x642ac2` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(stack, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 226 | `0x642ac2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 227 | `0x642ac2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x642acb` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise OR |
| | | | | | |
| 229 | `0x642ad0` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(stack, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 230 | `0x642ad0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 231 | `0x642ad0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x642ad0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x642ad6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 234 | `0x642adb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 235 | `0x642adb` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SUB** | Integer subtraction |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_XOR** | Bitwise exclusive OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |