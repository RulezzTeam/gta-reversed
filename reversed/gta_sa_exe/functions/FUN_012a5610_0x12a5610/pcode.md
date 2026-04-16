# P-code Listing: `FUN_012a5610`

> **Function:** `FUN_012a5610` | **Entry:** `0x12a5610` | **Total ops:** 172

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a5619` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12a561c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x12a562a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x12a562a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x12a562d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x12a5635` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x12a563b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x12a5642` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 8 | `0x12a5642` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000045, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 9 | `0x12a5642` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000085, 4)` | Load value from memory address |
| 10 | `0x12a5642` | **INT_OR** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 11 | `0x12a5642` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4), (const, 0x1534f08, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x12a5642` | **CAST** | `(unique, 0x10000085, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x12a564f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x2000, 4)` | Bitwise AND |
| 14 | `0x12a564f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x12a5654` | **CBRANCH** | `` | `(ram, 0x12a567a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x12a5659` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x12a565c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000004, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x12a565c` | **INT_AND** | `(unique, 0x10000004, 1)` | `(unique, 0x17000, 1), (const, 0x38, 1)` | Bitwise AND |
| | | | | | |
| 19 | `0x12a565f` | **CBRANCH** | `` | `(ram, 0x12a566e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x12a5664` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x1800, 4)` | Bitwise OR |
| | | | | | |
| 21 | `0x12a566c` | **BRANCH** | `` | `(ram, 0x12a567a, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x12a5671` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x800, 4)` | Bitwise OR |
| | | | | | |
| 23 | `0x12a567a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x8, 4), (register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x12a567d` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4000, 4)` | Bitwise AND |
| 25 | `0x12a567d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x12a5683` | **CBRANCH** | `` | `(ram, 0x12a56a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x12a5683` | **COPY** | `(unique, 0x10000079, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x12a5688` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x12a5690` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x12a5696` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 31 | `0x12a569d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 32 | `0x12a569d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000049, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 33 | `0x12a569d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000089, 4)` | Load value from memory address |
| 34 | `0x12a569d` | **INT_OR** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 35 | `0x12a569d` | **PTRSUB** | `(unique, 0x10000049, 4)` | `(const, 0x0, 4), (const, 0x1535308, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x12a569d` | **CAST** | `(unique, 0x10000089, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x12a56a4` | **COPY** | `(unique, 0x1000007d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x12a56a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 39 | `0x12a56a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x12a56a7` | **MULTIEQUAL** | `(unique, 0x10000081, 4)` | `(unique, 0x10000079, 4), (unique, 0x1000007d, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x12a56a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x12a56a7` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000081, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x12a56ab` | **CBRANCH** | `` | `(ram, 0x12a56b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x12a56b8` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Bitwise AND |
| 45 | `0x12a56b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x12a56bb` | **CBRANCH** | `` | `(ram, 0x12a56cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x12a56c0` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 48 | `0x12a56c6` | **BRANCH** | `` | `(ram, 0x12a562a, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x12a56ce` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1000, 4)` | Bitwise AND |
| 50 | `0x12a56ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x12a56d4` | **CBRANCH** | `` | `(ram, 0x12a56f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x12a56da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000009, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 53 | `0x12a56da` | **INT_AND** | `(unique, 0x10000009, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 54 | `0x12a56dd` | **CBRANCH** | `` | `(ram, 0x12a56ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x12a56e2` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 56 | `0x12a56e8` | **BRANCH** | `` | `(ram, 0x12a56f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x12a56ed` | **INT_OR** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 58 | `0x12a56f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x12a56f6` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x800, 4)` | Bitwise AND |
| 60 | `0x12a56f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x12a56fc` | **CBRANCH** | `` | `(ram, 0x12a57f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 62 | `0x12a56fc` | **COPY** | `(unique, 0x10000059, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x12a5705` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x12a570d` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x12a5717` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xc0, 1)` | Bitwise AND |
| | | | | | |
| 66 | `0x12a5723` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 67 | `0x12a572d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0xc0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x12a5733` | **CBRANCH** | `` | `(ram, 0x12a57f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 69 | `0x12a5733` | **COPY** | `(unique, 0x1000005d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x12a573c` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Bitwise AND |
| 71 | `0x12a573c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x12a573f` | **CBRANCH** | `` | `(ram, 0x12a578b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x12a5745` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x12a5747` | **CBRANCH** | `` | `(ram, 0x12a575d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x12a574d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x12a5750` | **CBRANCH** | `` | `(ram, 0x12a575d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x12a5755` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x200, 4)` | Bitwise OR |
| | | | | | |
| 78 | `0x12a575d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x12a5761` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x40, 1)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x12a5764` | **CBRANCH** | `` | `(ram, 0x12a5772, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x12a5769` | **INT_OR** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x100, 4)` | Bitwise OR |
| | | | | | |
| 82 | `0x12a5772` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x12a5776` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x80, 1)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x12a577b` | **CBRANCH** | `` | `(ram, 0x12a5789, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 85 | `0x12a577b` | **COPY** | `(unique, 0x1000006d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x12a5780` | **INT_OR** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x200, 4)` | Bitwise OR |
| | | | | | |
| 87 | `0x12a5786` | **COPY** | `(unique, 0x10000071, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x12a578f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x40, 1)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x12a5792` | **CBRANCH** | `` | `(ram, 0x12a579f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x12a5797` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x100, 4)` | Bitwise OR |
| | | | | | |
| 91 | `0x12a579f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x12a57a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x80, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x12a57a9` | **CBRANCH** | `` | `(ram, 0x12a57b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x12a57ae` | **INT_OR** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x400, 4)` | Bitwise OR |
| | | | | | |
| 95 | `0x12a57b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x12a57bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x12a57be` | **CBRANCH** | `` | `(ram, 0x12a57d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 98 | `0x12a57be` | **COPY** | `(unique, 0x1000004d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x12a57c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x12a57c6` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 101 | `0x12a57cf` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x12a57d2` | **COPY** | `(unique, 0x10000051, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x12a57d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(register, 0x4, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x12a57d5` | **MULTIEQUAL** | `(unique, 0x10000055, 4)` | `(unique, 0x1000004d, 4), (unique, 0x10000051, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x12a57d5` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000055, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x12a57d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x12a57dc` | **CBRANCH** | `` | `(ram, 0x12a57f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 108 | `0x12a57dc` | **COPY** | `(unique, 0x10000061, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x12a57e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x12a57e4` | **CBRANCH** | `` | `(ram, 0x12a57f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x12a57e9` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x400, 4)` | Bitwise OR |
| | | | | | |
| 112 | `0x12a57f1` | **MULTIEQUAL** | `(unique, 0x10000075, 4)` | `(unique, 0x10000059, 4), (unique, 0x1000005d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x12a57f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x12a57f1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000075, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x12a57f4` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Bitwise AND |
| 116 | `0x12a57f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x12a57fa` | **CBRANCH** | `` | `(ram, 0x12a581d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x12a57ff` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Bitwise AND |
| 119 | `0x12a57ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x12a5802` | **CBRANCH** | `` | `(ram, 0x12a5811, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x12a5807` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x200, 4)` | Bitwise OR |
| | | | | | |
| 122 | `0x12a580f` | **BRANCH** | `` | `(ram, 0x12a581d, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x12a5814` | **INT_OR** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x400, 4)` | Bitwise OR |
| | | | | | |
| 124 | `0x12a581d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x12a5820` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Bitwise AND |
| 126 | `0x12a5820` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x12a5823` | **CBRANCH** | `` | `(ram, 0x12a5841, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x12a5828` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4)` | Bitwise AND |
| 129 | `0x12a5828` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x12a582b` | **CBRANCH** | `` | `(ram, 0x12a5838, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x12a5830` | **INT_OR** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 132 | `0x12a5836` | **BRANCH** | `` | `(ram, 0x12a5841, 1)` | Unconditional jump to target address |
| | | | | | |
| 133 | `0x12a583b` | **INT_OR** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40, 4)` | Bitwise OR |
| | | | | | |
| 134 | `0x12a5841` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x12a5844` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x100, 4)` | Bitwise AND |
| 136 | `0x12a5844` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x12a5849` | **CBRANCH** | `` | `(ram, 0x12a5854, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x12a584e` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x12a5854` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x12a5857` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x200, 4)` | Bitwise AND |
| 141 | `0x12a5857` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x12a585d` | **CBRANCH** | `` | `(ram, 0x12a5868, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x12a5862` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x12a5868` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x12a586b` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x400, 4)` | Bitwise AND |
| 146 | `0x12a586b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 147 | `0x12a5871` | **CBRANCH** | `` | `(ram, 0x12a587c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x12a5876` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x12a587c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x12a587f` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10, 4)` | Bitwise AND |
| 151 | `0x12a587f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x12a5882` | **CBRANCH** | `` | `(ram, 0x12a588d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x12a5887` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x12a588d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x12a5890` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20, 4)` | Bitwise AND |
| 156 | `0x12a5890` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 157 | `0x12a5893` | **CBRANCH** | `` | `(ram, 0x12a589e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x12a5898` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x12a589e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x12a58a1` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40, 4)` | Bitwise AND |
| 161 | `0x12a58a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 162 | `0x12a58a4` | **CBRANCH** | `` | `(ram, 0x12a58af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x12a58a9` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x12a58af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x12a58b2` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000008d, 4), (unique, 0x10000091, 4)` | Integer subtraction |
| 166 | `0x12a58b2` | **CAST** | `(unique, 0x1000008d, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 167 | `0x12a58b2` | **CAST** | `(unique, 0x10000091, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x12a58bb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 169 | `0x12a58bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x12a58be` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 171 | `0x12a58be` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |