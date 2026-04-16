# P-code Listing: `FUN_00795017`

> **Function:** `FUN_00795017` | **Entry:** `0x795017` | **Total ops:** 222

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00766088` | `0x766088` | — | [method.md](../FUN_00766088_0x766088/method.md) | No |
| `FUN_00793eb2` | `0x793eb2` | — | [method.md](../FUN_00793eb2_0x793eb2/method.md) | No |
| `FUN_00793cee` | `0x793cee` | — | [method.md](../FUN_00793cee_0x793cee/method.md) | No |
| `FUN_0079270f` | `0x79270f` | — | [method.md](../FUN_0079270f_0x79270f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| uint | uint | — |
| int | int | — |
| byte * | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x795028` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x79502d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x795030` | **CBRANCH** | `` | `(ram, 0x7950d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x795036` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 4 | `0x795036` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x795036` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x795039` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x79503b` | **CBRANCH** | `` | `(ram, 0x7950d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x795041` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x795046` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 10 | `0x795046` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x795046` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x795049` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x766088, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 13 | `0x795049` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x795049` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x795049` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x79504e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 17 | `0x795050` | **CBRANCH** | `` | `(ram, 0x79509f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x795052` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x795057` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 20 | `0x795057` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x795057` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x79505a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x766088, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 23 | `0x79505a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x79505a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x79505a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x79505f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 27 | `0x795061` | **CBRANCH** | `` | `(ram, 0x79509f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x795066` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x795069` | **CBRANCH** | `` | `(ram, 0x7950f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x795071` | **INT_XOR** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | Bitwise exclusive OR |
| | | | | | |
| 31 | `0x795074` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x4, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| 32 | `0x795074` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x79507a` | **CBRANCH** | `` | `(ram, 0x7951d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x795085` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xffff, 4)` | Bitwise AND |
| 35 | `0x795085` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x795088` | **CBRANCH** | `` | `(ram, 0x795092, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x79508a` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 38 | `0x79508a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x79508c` | **CBRANCH** | `` | `(ram, 0x7951d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x795092` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 41 | `0x795094` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x795096` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 43 | `0x795099` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x2, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 44 | `0x79509d` | **BRANCH** | `` | `(ram, 0x7950f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x79509f` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 46 | `0x79509f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x79509f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x79509f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7950a2` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 50 | `0x7950a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x7950a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7950a5` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 53 | `0x7950a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x7950a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7950a8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 56 | `0x7950a8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7950a8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x7950ac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 59 | `0x7950ac` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 60 | `0x7950ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x7950ae` | **CBRANCH** | `` | `(ram, 0x7950ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x7950b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x7950b2` | **CBRANCH** | `` | `(ram, 0x7950c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x7950b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7950b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x7950b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x7950b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x7950b9` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 69 | `0x7950b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x7950bc` | **CBRANCH** | `` | `(ram, 0x7950ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x7950bf` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x7950c1` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7950c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x7950c4` | **CBRANCH** | `` | `(ram, 0x7950a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x7950c6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x7950c8` | **BRANCH** | `` | `(ram, 0x7950cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x7950ca` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 78 | `0x7950ca` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 79 | `0x7950ca` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x7950cc` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x7950cc` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 82 | `0x7950cc` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 83 | `0x7950cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x7950cf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x7950d1` | **CBRANCH** | `` | `(ram, 0x7950f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x7950da` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 87 | `0x7950da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x7950da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 89 | `0x7950da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7950e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x7950e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x7950e9` | **CBRANCH** | `` | `(ram, 0x7950f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x7950eb` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x7950f2` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 95 | `0x7950f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x7950f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7950f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7950f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x7950fa` | **COPY** | `(stack, 0x4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x7950fd` | **CBRANCH** | `` | `(ram, 0x7951cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x795106` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 102 | `0x79510c` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 103 | `0x79510c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x79510c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x79510c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x79510c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x79510c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x79510f` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 109 | `0x79510f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x79510f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x795112` | **COPY** | `(unique, 0x100000e1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x795114` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x795116` | **CBRANCH** | `` | `(ram, 0x795125, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x795118` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 115 | `0x795118` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x795118` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x79511b` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 118 | `0x79511b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x79511b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 120 | `0x79511b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x79511f` | **CBRANCH** | `` | `(ram, 0x795125, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x795121` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 123 | `0x795121` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x795121` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x795124` | **COPY** | `(unique, 0x100000e0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x795125` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 127 | `0x795125` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x795125` | **MULTIEQUAL** | `(unique, 0x100000de, 1)` | `(unique, 0x100000e1, 1), (unique, 0x100000e1, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x795129` | **CBRANCH** | `` | `(ram, 0x795138, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x79512b` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 131 | `0x79512b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x79512b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x79512e` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 134 | `0x79512e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x79512e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 136 | `0x79512e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 137 | `0x79512e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x795132` | **CBRANCH** | `` | `(ram, 0x7951c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x79513b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x79513d` | **CBRANCH** | `` | `(ram, 0x7951c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x795143` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 142 | `0x795143` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x795143` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x795146` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 145 | `0x795146` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x795146` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x795149` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x79514b` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 149 | `0x79514b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x79514b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x79514e` | **CBRANCH** | `` | `(ram, 0x795158, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x795150` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 153 | `0x795150` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x795150` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x795156` | **BRANCH** | `` | `(ram, 0x79515c, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x795158` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x79515c` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 158 | `0x79515c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x79515c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 160 | `0x79515c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 161 | `0x79515c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x79515c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x795160` | **CBRANCH** | `` | `(ram, 0x795183, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x79516b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793eb2, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| 165 | `0x79516b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x795170` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x795172` | **CBRANCH** | `` | `(ram, 0x7951d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x79517b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793cee, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| 169 | `0x79517b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x795180` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 171 | `0x795183` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 172 | `0x795183` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x795183` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 174 | `0x795183` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 175 | `0x795183` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x795183` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x795187` | **CBRANCH** | `` | `(ram, 0x7951b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x79518f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79270f, 8), (stack, 0x8, 4)` | Direct function call |
| 179 | `0x79518f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x795194` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 181 | `0x795196` | **CBRANCH** | `` | `(ram, 0x7951d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x7951a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793eb2, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| 183 | `0x7951a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x7951a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x7951a7` | **CBRANCH** | `` | `(ram, 0x7951d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x7951b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793cee, 8), (stack, 0x8, 4), (unique, 0x17200, 4)` | Direct function call |
| 187 | `0x7951b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x7951b5` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 189 | `0x7951b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x7951bb` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 191 | `0x7951bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x7951bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x7951c1` | **BRANCH** | `` | `(ram, 0x7951c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 194 | `0x7951c3` | **BOOL_NEGATE** | `(unique, 0x100000df, 1)` | `(unique, 0x100000de, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 195 | `0x7951c5` | **CBRANCH** | `` | `(ram, 0x7951d5, 1), (unique, 0x100000df, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x7951c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 197 | `0x7951c7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x7951c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x7951c9` | **CBRANCH** | `` | `(ram, 0x79510c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x7951cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 201 | `0x7951cf` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x7951cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x7951d3` | **CBRANCH** | `` | `(ram, 0x7951da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x7951dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 205 | `0x7951dd` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 206 | `0x7951dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 207 | `0x7951dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 208 | `0x7951dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 209 | `0x7951dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 210 | `0x7951dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 211 | `0x7951dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 212 | `0x7951dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x7951e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 214 | `0x7951e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 215 | `0x7951e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 216 | `0x7951e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 217 | `0x7951e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 218 | `0x7951e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 219 | `0x7951e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 220 | `0x7951e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 221 | `0x7951e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |