# P-code Listing: `FUN_007544e0`

> **Function:** `FUN_007544e0` | **Entry:** `0x7544e0` | **Total ops:** 570

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7544e0` | **COPY** | `(unique, 0x100002c2, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7544f1` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2 | `0x754502` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 3 | `0x754502` | **CBRANCH** | `` | `(ram, 0x754a8f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x754510` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 5 | `0x754510` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x754510` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x754510` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x754512` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x754515` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 10 | `0x754517` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(unique, 0x10000456, 4), (stack, 0x14, 4)` | Integer addition |
| 11 | `0x754517` | **CAST** | `(unique, 0x10000456, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 12 | `0x754517` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x754519` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14 | `0x754519` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x75451a` | **CBRANCH** | `` | `(ram, 0x754510, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x75451c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 17 | `0x75451c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000020a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 18 | `0x75451c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000045e, 4)` | Load value from memory address |
| 19 | `0x75451c` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 20 | `0x75451c` | **PTRSUB** | `(unique, 0x1000020a, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x75451c` | **CAST** | `(unique, 0x1000045e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x754527` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 23 | `0x75452c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x75452f` | **CBRANCH** | `` | `(ram, 0x75454e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x75453d` | **INT_MULT** | `(unique, 0x100001b8, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer multiplication |
| 26 | `0x75453d` | **COPY** | `(unique, 0x1000031e, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 27 | `0x75453d` | **COPY** | `(unique, 0x10000332, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x754540` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x754540` | **CBRANCH** | `` | `(ram, 0x754542, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x754540` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 31 | `0x754540` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 32 | `0x754540` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 33 | `0x754540` | **BRANCH** | `` | `(ram, 0x754540, 1)` | Unconditional jump to target address |
| 34 | `0x754540` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001b8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x754540` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000031e, 4), (unique, 0x10000322, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x754540` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000332, 4), (unique, 0x10000336, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x754540` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x754540` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x754540` | **COPY** | `(unique, 0x10000322, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 40 | `0x754540` | **COPY** | `(unique, 0x10000336, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x754542` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 42 | `0x754542` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000202, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 43 | `0x754542` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000446, 4)` | Load value from memory address |
| 44 | `0x754542` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 45 | `0x754542` | **PTRSUB** | `(unique, 0x10000202, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x754542` | **CAST** | `(unique, 0x10000446, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x75454d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 48 | `0x754558` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 49 | `0x754558` | **CBRANCH** | `` | `(ram, 0x754a8f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x754562` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 51 | `0x754562` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x754562` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100002d6, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x754562` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x754564` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x754567` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 56 | `0x754569` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x754569` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x75456c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 59 | `0x75456c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x75456f` | **INT_ADD** | `(unique, 0x1000044e, 4)` | `(unique, 0x1000044a, 4), (stack, 0x14, 4)` | Integer addition |
| 61 | `0x75456f` | **CAST** | `(unique, 0x1000044a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 62 | `0x75456f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x754571` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 64 | `0x754571` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x754572` | **CBRANCH** | `` | `(ram, 0x754562, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 66 | `0x754572` | **COPY** | `(unique, 0x100002d6, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x754574` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 68 | `0x754574` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000206, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 69 | `0x754574` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000452, 4)` | Load value from memory address |
| 70 | `0x754574` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 71 | `0x754574` | **PTRSUB** | `(unique, 0x10000206, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x754574` | **CAST** | `(unique, 0x10000452, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x75457f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 74 | `0x754586` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 75 | `0x754586` | **CBRANCH** | `` | `(ram, 0x754a8f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x754594` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x754597` | **COPY** | `(unique, 0x100002f2, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x75459b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 79 | `0x75459b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x75459b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100002f2, 4), (unique, 0x100002f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x75459b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x10, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x75459d` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x7545a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 84 | `0x7545a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x7545a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x7545a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x7545a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 88 | `0x7545a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x7545a9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 90 | `0x7545af` | **INT_ADD** | `(unique, 0x1000043e, 4)` | `(unique, 0x1000043a, 4), (stack, 0x14, 4)` | Integer addition |
| 91 | `0x7545af` | **CAST** | `(unique, 0x1000043a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 92 | `0x7545af` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000043e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7545b1` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 94 | `0x7545b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x7545b2` | **CBRANCH** | `` | `(ram, 0x75459b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7545b2` | **COPY** | `(unique, 0x100002f6, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x7545b4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 98 | `0x7545b4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001fe, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 99 | `0x7545b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000442, 4)` | Load value from memory address |
| 100 | `0x7545b4` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 101 | `0x7545b4` | **PTRSUB** | `(unique, 0x100001fe, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x7545b4` | **CAST** | `(unique, 0x10000442, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7545bf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 104 | `0x7545c6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 105 | `0x7545c6` | **CBRANCH** | `` | `(ram, 0x754a8f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x7545d8` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x7545db` | **COPY** | `(unique, 0x100002ea, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x7545e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 109 | `0x7545e0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x7545e0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100002ea, 4), (unique, 0x100002ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7545e0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x10, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x7545e2` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x7545e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 114 | `0x7545e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x7545e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x7545e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x7545eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 118 | `0x7545eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x7545ee` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 120 | `0x7545f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 121 | `0x7545f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x7545f7` | **INT_ADD** | `(unique, 0x10000432, 4)` | `(unique, 0x1000042e, 4), (stack, 0x14, 4)` | Integer addition |
| 123 | `0x7545f7` | **CAST** | `(unique, 0x1000042e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 124 | `0x7545f7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7545f9` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 126 | `0x7545f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x7545fa` | **CBRANCH** | `` | `(ram, 0x7545e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 128 | `0x7545fa` | **COPY** | `(unique, 0x100002ee, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x7545fc` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 130 | `0x7545fc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001fa, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 131 | `0x7545fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000436, 4)` | Load value from memory address |
| 132 | `0x7545fc` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 133 | `0x7545fc` | **PTRSUB** | `(unique, 0x100001fa, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x7545fc` | **CAST** | `(unique, 0x10000436, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x754607` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 136 | `0x75460e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 137 | `0x75460e` | **CBRANCH** | `` | `(ram, 0x754a8f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x75461e` | **INT_ADD** | `(unique, 0x10000426, 4)` | `(unique, 0x10000422, 4), (const, 0x1, 4)` | Integer addition |
| 139 | `0x75461e` | **CAST** | `(unique, 0x10000422, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 140 | `0x75461e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000426, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x754621` | **COPY** | `(unique, 0x100002e6, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 142 | `0x754621` | **COPY** | `(unique, 0x1000032e, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x754625` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 144 | `0x754625` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x754625` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100002e6, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x754625` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000032e, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x754627` | **FLOAT_MULT** | `(unique, 0x10000038, 4)` | `(unique, 0xa900, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x754635` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000044, 4)` | P-code operation |
| 149 | `0x754635` | **ROUND** | `(unique, 0x10000044, 4)` | `(unique, 0x10000038, 4)` | P-code operation |
| | | | | | |
| 150 | `0x754639` | **SUBPIECE** | `(stack, 0x10, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 151 | `0x75463d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 152 | `0x75463d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 1)` | Store value to memory address |
| | | | | | |
| 153 | `0x754640` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x754640` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x754643` | **FLOAT_MULT** | `(unique, 0x1000004c, 4)` | `(unique, 0xa900, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x754651` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000058, 4)` | P-code operation |
| 157 | `0x754651` | **ROUND** | `(unique, 0x10000058, 4)` | `(unique, 0x1000004c, 4)` | P-code operation |
| | | | | | |
| 158 | `0x754655` | **SUBPIECE** | `(stack, 0xc, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 159 | `0x754659` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 160 | `0x754659` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 161 | `0x75465d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 162 | `0x75465f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 163 | `0x75465f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 164 | `0x754662` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x754665` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x754667` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 167 | `0x754667` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x754668` | **CBRANCH** | `` | `(ram, 0x754625, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x75466a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 170 | `0x75466a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001f6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 171 | `0x75466a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000042a, 4)` | Load value from memory address |
| 172 | `0x75466a` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 173 | `0x75466a` | **PTRSUB** | `(unique, 0x100001f6, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x75466a` | **CAST** | `(unique, 0x1000042a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x754675` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 176 | `0x75467c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 177 | `0x75467c` | **CBRANCH** | `` | `(ram, 0x754a8f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x754693` | **INT_ADD** | `(unique, 0x1000041a, 4)` | `(unique, 0x10000416, 4), (const, 0x2, 4)` | Integer addition |
| 179 | `0x754693` | **COPY** | `(unique, 0x1000032a, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 180 | `0x754693` | **CAST** | `(unique, 0x10000416, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 181 | `0x754693` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x754696` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 183 | `0x754696` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x754696` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x754696` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000032a, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x7546a0` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000064, 4)` | P-code operation |
| 187 | `0x7546a0` | **ROUND** | `(unique, 0x10000064, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 188 | `0x7546a4` | **SUBPIECE** | `(stack, 0x10, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 189 | `0x7546a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 190 | `0x7546a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 1)` | Store value to memory address |
| | | | | | |
| 191 | `0x7546ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x7546ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x7546b6` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000006c, 4)` | P-code operation |
| 194 | `0x7546b6` | **ROUND** | `(unique, 0x1000006c, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 195 | `0x7546ba` | **SUBPIECE** | `(stack, 0x14, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 196 | `0x7546be` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 197 | `0x7546c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 198 | `0x7546c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 1)` | Store value to memory address |
| | | | | | |
| 199 | `0x7546c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 200 | `0x7546c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 201 | `0x7546c7` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x7546ca` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100002c2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x7546cc` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 204 | `0x7546cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 205 | `0x7546cd` | **CBRANCH** | `` | `(ram, 0x754696, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x7546cf` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 207 | `0x7546cf` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001f2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 208 | `0x7546cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000041e, 4)` | Load value from memory address |
| 209 | `0x7546cf` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 210 | `0x7546cf` | **PTRSUB** | `(unique, 0x100001f2, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 211 | `0x7546cf` | **CAST** | `(unique, 0x1000041e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x7546da` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 213 | `0x7546e5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 214 | `0x7546e5` | **CBRANCH** | `` | `(ram, 0x754a8f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 215 | `0x7546e5` | **COPY** | `(unique, 0x1000031a, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x7546f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 217 | `0x7546f3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7546f3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x7546f3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000316, 4), (unique, 0x1000031a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x7546fd` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000078, 4)` | P-code operation |
| 221 | `0x7546fd` | **ROUND** | `(unique, 0x10000078, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 222 | `0x754701` | **SUBPIECE** | `(stack, 0x10, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 223 | `0x754706` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003fe, 4), (stack, 0x10, 2)` | Store value to memory address |
| 224 | `0x754706` | **CAST** | `(unique, 0x100003fe, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x754709` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x754709` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x754714` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000080, 4)` | P-code operation |
| 228 | `0x754714` | **ROUND** | `(unique, 0x10000080, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 229 | `0x754718` | **SUBPIECE** | `(stack, 0x14, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 230 | `0x75471d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x754720` | **INT_ADD** | `(unique, 0x10000406, 4)` | `(unique, 0x10000402, 4), (const, 0x2, 4)` | Integer addition |
| 232 | `0x754720` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 2)` | Store value to memory address |
| 233 | `0x754720` | **CAST** | `(unique, 0x10000402, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 234 | `0x754720` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000406, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x754724` | **INT_ADD** | `(unique, 0x1000040e, 4)` | `(unique, 0x1000040a, 4), (unique, 0x100002c2, 4)` | Integer addition |
| 236 | `0x754724` | **CAST** | `(unique, 0x1000040a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 237 | `0x754724` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x754726` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 239 | `0x754726` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 240 | `0x754727` | **CBRANCH** | `` | `(ram, 0x7546f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 241 | `0x754727` | **COPY** | `(unique, 0x10000316, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x754729` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 243 | `0x754729` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001ee, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 244 | `0x754729` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000412, 4)` | Load value from memory address |
| 245 | `0x754729` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 246 | `0x754729` | **PTRSUB** | `(unique, 0x100001ee, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 247 | `0x754729` | **CAST** | `(unique, 0x10000412, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x754734` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 249 | `0x75473b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 250 | `0x75473b` | **CBRANCH** | `` | `(ram, 0x754a8f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x75474d` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x754750` | **COPY** | `(unique, 0x10000312, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x754755` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 254 | `0x754755` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x754755` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x754755` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000312, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 257 | `0x75475f` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000008c, 4)` | P-code operation |
| 258 | `0x75475f` | **ROUND** | `(unique, 0x1000008c, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 259 | `0x754763` | **SUBPIECE** | `(stack, 0x10, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 260 | `0x754768` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003da, 4), (stack, 0x10, 2)` | Store value to memory address |
| 261 | `0x754768` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 262 | `0x754768` | **CAST** | `(unique, 0x100003da, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x75476c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x75476c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x754777` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000094, 4)` | P-code operation |
| 266 | `0x754777` | **ROUND** | `(unique, 0x10000094, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 267 | `0x75477b` | **SUBPIECE** | `(stack, 0x14, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 268 | `0x754780` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003de, 4), (const, 0x0, 2)` | Store value to memory address |
| 269 | `0x754780` | **CAST** | `(unique, 0x100003de, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x754785` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(unique, 0x100003e2, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 271 | `0x754785` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 2)` | Store value to memory address |
| 272 | `0x754785` | **CAST** | `(unique, 0x100003e2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 273 | `0x754785` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x754789` | **INT_ADD** | `(unique, 0x100003ee, 4)` | `(unique, 0x100003ea, 4), (const, 0x2, 4)` | Integer addition |
| 275 | `0x754789` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 2)` | Store value to memory address |
| 276 | `0x754789` | **CAST** | `(unique, 0x100003ea, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 277 | `0x754789` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x75478d` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x754790` | **INT_ADD** | `(unique, 0x100003f6, 4)` | `(unique, 0x100003f2, 4), (unique, 0x100002c2, 4)` | Integer addition |
| 280 | `0x754790` | **CAST** | `(unique, 0x100003f2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 281 | `0x754790` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x754792` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 283 | `0x754792` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 284 | `0x754793` | **CBRANCH** | `` | `(ram, 0x754755, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x754795` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 286 | `0x754795` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001ea, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 287 | `0x754795` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003fa, 4)` | Load value from memory address |
| 288 | `0x754795` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 289 | `0x754795` | **PTRSUB** | `(unique, 0x100001ea, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 290 | `0x754795` | **CAST** | `(unique, 0x100003fa, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x7547a0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 292 | `0x7547a7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 293 | `0x7547a7` | **CBRANCH** | `` | `(ram, 0x754a8f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x7547b7` | **INT_ADD** | `(unique, 0x100003d2, 4)` | `(unique, 0x100003ce, 4), (const, 0x2, 4)` | Integer addition |
| 295 | `0x7547b7` | **CAST** | `(unique, 0x100003ce, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 296 | `0x7547b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x7547ba` | **COPY** | `(unique, 0x100002e2, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 298 | `0x7547ba` | **COPY** | `(unique, 0x10000326, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x7547be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 300 | `0x7547be` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x7547be` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100002e2, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x7547be` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000326, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 303 | `0x7547c0` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(unique, 0xa900, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 304 | `0x7547ce` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000ac, 4)` | P-code operation |
| 305 | `0x7547ce` | **ROUND** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000a0, 4)` | P-code operation |
| | | | | | |
| 306 | `0x7547d2` | **SUBPIECE** | `(stack, 0x10, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 307 | `0x7547d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 308 | `0x7547d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 1)` | Store value to memory address |
| | | | | | |
| 309 | `0x7547d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x7547d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x7547dc` | **FLOAT_MULT** | `(unique, 0x100000b4, 4)` | `(unique, 0xa900, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 312 | `0x7547ea` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000c0, 4)` | P-code operation |
| 313 | `0x7547ea` | **ROUND** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000b4, 4)` | P-code operation |
| | | | | | |
| 314 | `0x7547ee` | **SUBPIECE** | `(stack, 0xc, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 315 | `0x7547f2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 316 | `0x7547f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 317 | `0x7547f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 318 | `0x7547f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 319 | `0x7547f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 320 | `0x7547fb` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x7547fe` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x754800` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 323 | `0x754800` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 324 | `0x754801` | **CBRANCH** | `` | `(ram, 0x7547be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x754803` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 326 | `0x754803` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001e6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 327 | `0x754803` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003d6, 4)` | Load value from memory address |
| 328 | `0x754803` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 329 | `0x754803` | **PTRSUB** | `(unique, 0x100001e6, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 330 | `0x754803` | **CAST** | `(unique, 0x100003d6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x75480e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 332 | `0x754819` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 333 | `0x754819` | **CBRANCH** | `` | `(ram, 0x754a8f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 334 | `0x754819` | **COPY** | `(unique, 0x100002d2, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 335 | `0x754819` | **COPY** | `(unique, 0x1000030e, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x754827` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 337 | `0x754827` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100002ce, 4), (unique, 0x100002d2, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x754827` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x754827` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000030a, 4), (unique, 0x1000030e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 340 | `0x754829` | **FLOAT_MULT** | `(unique, 0x100000cc, 4)` | `(unique, 0xa900, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| | | | | | |
| 341 | `0x754837` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000d8, 4)` | P-code operation |
| 342 | `0x754837` | **ROUND** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000cc, 4)` | P-code operation |
| | | | | | |
| 343 | `0x75483b` | **SUBPIECE** | `(stack, 0x10, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 344 | `0x754840` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003b6, 4), (stack, 0x10, 2)` | Store value to memory address |
| 345 | `0x754840` | **CAST** | `(unique, 0x100003b6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x754843` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 347 | `0x754843` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 348 | `0x754846` | **FLOAT_MULT** | `(unique, 0x100000e0, 4)` | `(unique, 0xa900, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| | | | | | |
| 349 | `0x754854` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000ec, 4)` | P-code operation |
| 350 | `0x754854` | **ROUND** | `(unique, 0x100000ec, 4)` | `(unique, 0x100000e0, 4)` | P-code operation |
| | | | | | |
| 351 | `0x754858` | **SUBPIECE** | `(stack, 0xc, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 352 | `0x75485d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 353 | `0x754860` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(unique, 0x100003ba, 4), (const, 0x2, 4)` | Integer addition |
| 354 | `0x754860` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 2)` | Store value to memory address |
| 355 | `0x754860` | **CAST** | `(unique, 0x100003ba, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 356 | `0x754860` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x754864` | **INT_ADD** | `(unique, 0x100003c6, 4)` | `(unique, 0x100003c2, 4), (stack, 0x14, 4)` | Integer addition |
| 358 | `0x754864` | **CAST** | `(unique, 0x100003c2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 359 | `0x754864` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x754866` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 361 | `0x754866` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 362 | `0x754867` | **CBRANCH** | `` | `(ram, 0x754827, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 363 | `0x754867` | **COPY** | `(unique, 0x100002ce, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 364 | `0x754867` | **COPY** | `(unique, 0x1000030a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x754869` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 366 | `0x754869` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001e2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 367 | `0x754869` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003ca, 4)` | Load value from memory address |
| 368 | `0x754869` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 369 | `0x754869` | **PTRSUB** | `(unique, 0x100001e2, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 370 | `0x754869` | **CAST** | `(unique, 0x100003ca, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x754874` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 372 | `0x75487b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 373 | `0x75487b` | **CBRANCH** | `` | `(ram, 0x754a8f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x75488d` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 375 | `0x754890` | **COPY** | `(unique, 0x100002de, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 376 | `0x754890` | **COPY** | `(unique, 0x10000306, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x754895` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 378 | `0x754895` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x754895` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100002de, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x754895` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000306, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 381 | `0x754897` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0xa900, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| | | | | | |
| 382 | `0x7548a5` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000104, 4)` | P-code operation |
| 383 | `0x7548a5` | **ROUND** | `(unique, 0x10000104, 4)` | `(unique, 0x100000f8, 4)` | P-code operation |
| | | | | | |
| 384 | `0x7548a9` | **SUBPIECE** | `(stack, 0x10, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 385 | `0x7548ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000392, 4), (stack, 0x10, 2)` | Store value to memory address |
| 386 | `0x7548ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 387 | `0x7548ae` | **CAST** | `(unique, 0x10000392, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x7548b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x7548b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 390 | `0x7548b5` | **FLOAT_MULT** | `(unique, 0x1000010c, 4)` | `(unique, 0xa900, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| | | | | | |
| 391 | `0x7548c3` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000118, 4)` | P-code operation |
| 392 | `0x7548c3` | **ROUND** | `(unique, 0x10000118, 4)` | `(unique, 0x1000010c, 4)` | P-code operation |
| | | | | | |
| 393 | `0x7548c7` | **SUBPIECE** | `(stack, 0xc, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 394 | `0x7548cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000396, 4), (const, 0x0, 2)` | Store value to memory address |
| 395 | `0x7548cc` | **CAST** | `(unique, 0x10000396, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x7548d1` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(unique, 0x1000039a, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 397 | `0x7548d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 2)` | Store value to memory address |
| 398 | `0x7548d1` | **CAST** | `(unique, 0x1000039a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 399 | `0x7548d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x7548d5` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(unique, 0x100003a2, 4), (const, 0x2, 4)` | Integer addition |
| 401 | `0x7548d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7fff, 2)` | Store value to memory address |
| 402 | `0x7548d5` | **CAST** | `(unique, 0x100003a2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 403 | `0x7548d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x7548d9` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x7548dc` | **INT_ADD** | `(unique, 0x100003ae, 4)` | `(unique, 0x100003aa, 4), (stack, 0x14, 4)` | Integer addition |
| 406 | `0x7548dc` | **CAST** | `(unique, 0x100003aa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 407 | `0x7548dc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x7548de` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 409 | `0x7548de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 410 | `0x7548df` | **CBRANCH** | `` | `(ram, 0x754895, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x7548e1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 412 | `0x7548e1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001de, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 413 | `0x7548e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003b2, 4)` | Load value from memory address |
| 414 | `0x7548e1` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 415 | `0x7548e1` | **PTRSUB** | `(unique, 0x100001de, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 416 | `0x7548e1` | **CAST** | `(unique, 0x100003b2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x7548ec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 418 | `0x7548f7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 419 | `0x7548f7` | **CBRANCH** | `` | `(ram, 0x754a8f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 420 | `0x7548f7` | **COPY** | `(unique, 0x100002ca, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 421 | `0x7548f7` | **COPY** | `(unique, 0x10000302, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x754905` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 423 | `0x754905` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100002c6, 4), (unique, 0x100002ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x754905` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x754905` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100002fe, 4), (unique, 0x10000302, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 426 | `0x754907` | **FLOAT_MULT** | `(unique, 0x10000124, 4)` | `(unique, 0xa900, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| | | | | | |
| 427 | `0x754915` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000130, 4)` | P-code operation |
| 428 | `0x754915` | **ROUND** | `(unique, 0x10000130, 4)` | `(unique, 0x10000124, 4)` | P-code operation |
| | | | | | |
| 429 | `0x754919` | **SUBPIECE** | `(stack, 0x10, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 430 | `0x75491e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000037a, 4), (stack, 0x10, 2)` | Store value to memory address |
| 431 | `0x75491e` | **CAST** | `(unique, 0x1000037a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x754921` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 433 | `0x754921` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 434 | `0x754924` | **FLOAT_MULT** | `(unique, 0x10000138, 4)` | `(unique, 0xa900, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| | | | | | |
| 435 | `0x754932` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000144, 4)` | P-code operation |
| 436 | `0x754932` | **ROUND** | `(unique, 0x10000144, 4)` | `(unique, 0x10000138, 4)` | P-code operation |
| | | | | | |
| 437 | `0x754936` | **SUBPIECE** | `(stack, 0xc, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 438 | `0x75493b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 439 | `0x75493e` | **INT_ADD** | `(unique, 0x10000382, 4)` | `(unique, 0x1000037e, 4), (const, 0x2, 4)` | Integer addition |
| 440 | `0x75493e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 2)` | Store value to memory address |
| 441 | `0x75493e` | **CAST** | `(unique, 0x1000037e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 442 | `0x75493e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x754942` | **INT_ADD** | `(unique, 0x1000038a, 4)` | `(unique, 0x10000386, 4), (stack, 0x14, 4)` | Integer addition |
| 444 | `0x754942` | **CAST** | `(unique, 0x10000386, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 445 | `0x754942` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x754944` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 447 | `0x754944` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 448 | `0x754945` | **CBRANCH** | `` | `(ram, 0x754905, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 449 | `0x754945` | **COPY** | `(unique, 0x100002c6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 450 | `0x754945` | **COPY** | `(unique, 0x100002fe, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x754947` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 452 | `0x754947` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001da, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 453 | `0x754947` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000038e, 4)` | Load value from memory address |
| 454 | `0x754947` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 455 | `0x754947` | **PTRSUB** | `(unique, 0x100001da, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 456 | `0x754947` | **CAST** | `(unique, 0x1000038e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x754952` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 458 | `0x754959` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 459 | `0x754959` | **CBRANCH** | `` | `(ram, 0x754a8f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x75496c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 461 | `0x75496f` | **COPY** | `(unique, 0x100002da, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 462 | `0x75496f` | **COPY** | `(unique, 0x100002fa, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 463 | `0x754973` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 464 | `0x754973` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x754973` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100002da, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x754973` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100002fa, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 467 | `0x754975` | **FLOAT_MULT** | `(unique, 0x10000150, 4)` | `(unique, 0xa900, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| | | | | | |
| 468 | `0x754983` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000015c, 4)` | P-code operation |
| 469 | `0x754983` | **ROUND** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000150, 4)` | P-code operation |
| | | | | | |
| 470 | `0x754987` | **SUBPIECE** | `(stack, 0x10, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 471 | `0x75498c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000356, 4), (stack, 0x10, 2)` | Store value to memory address |
| 472 | `0x75498c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 473 | `0x75498c` | **CAST** | `(unique, 0x10000356, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x754990` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 475 | `0x754990` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 476 | `0x754993` | **FLOAT_MULT** | `(unique, 0x10000164, 4)` | `(unique, 0xa900, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| | | | | | |
| 477 | `0x7549a1` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000170, 4)` | P-code operation |
| 478 | `0x7549a1` | **ROUND** | `(unique, 0x10000170, 4)` | `(unique, 0x10000164, 4)` | P-code operation |
| | | | | | |
| 479 | `0x7549a5` | **SUBPIECE** | `(stack, 0xc, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 480 | `0x7549aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000035a, 4), (const, 0x0, 2)` | Store value to memory address |
| 481 | `0x7549aa` | **CAST** | `(unique, 0x1000035a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x7549af` | **INT_ADD** | `(unique, 0x10000362, 4)` | `(unique, 0x1000035e, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 483 | `0x7549af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 2)` | Store value to memory address |
| 484 | `0x7549af` | **CAST** | `(unique, 0x1000035e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 485 | `0x7549af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000362, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x7549b3` | **INT_ADD** | `(unique, 0x1000036a, 4)` | `(unique, 0x10000366, 4), (const, 0x2, 4)` | Integer addition |
| 487 | `0x7549b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 488 | `0x7549b3` | **CAST** | `(unique, 0x10000366, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 489 | `0x7549b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x7549b7` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 491 | `0x7549ba` | **INT_ADD** | `(unique, 0x10000372, 4)` | `(unique, 0x1000036e, 4), (stack, 0x14, 4)` | Integer addition |
| 492 | `0x7549ba` | **CAST** | `(unique, 0x1000036e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 493 | `0x7549ba` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x7549bc` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 495 | `0x7549bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 496 | `0x7549bd` | **CBRANCH** | `` | `(ram, 0x754973, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x7549bf` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 498 | `0x7549bf` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001d6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 499 | `0x7549bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000376, 4)` | Load value from memory address |
| 500 | `0x7549bf` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 501 | `0x7549bf` | **PTRSUB** | `(unique, 0x100001d6, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 502 | `0x7549bf` | **CAST** | `(unique, 0x10000376, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x7549ca` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 504 | `0x7549d5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 505 | `0x7549d5` | **CBRANCH** | `` | `(ram, 0x754a8f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 506 | `0x7549e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 507 | `0x7549e3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x7549e3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x7549e3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 510 | `0x7549ed` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000017c, 4)` | P-code operation |
| 511 | `0x7549ed` | **ROUND** | `(unique, 0x1000017c, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 512 | `0x7549f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 513 | `0x7549f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 514 | `0x7549fc` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000184, 4)` | P-code operation |
| 515 | `0x7549fc` | **ROUND** | `(unique, 0x10000184, 4)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 516 | `0x754a08` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0xa300, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 517 | `0x754a0e` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0xa300, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 518 | `0x754a14` | **INT_LEFT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Left bit shift |
| | | | | | |
| 519 | `0x754a17` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 520 | `0x754a19` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 521 | `0x754a1c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000034...` | Store value to memory address |
| 522 | `0x754a1c` | **CAST** | `(unique, 0x10000346, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x754a1e` | **INT_ADD** | `(unique, 0x1000034e, 4)` | `(unique, 0x1000034a, 4), (stack, 0x14, 4)` | Integer addition |
| 524 | `0x754a1e` | **CAST** | `(unique, 0x1000034a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 525 | `0x754a1e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000034e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x754a20` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 527 | `0x754a20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 528 | `0x754a21` | **CBRANCH** | `` | `(ram, 0x7549e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 529 | `0x754a23` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 530 | `0x754a23` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001d2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 531 | `0x754a23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000352, 4)` | Load value from memory address |
| 532 | `0x754a23` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 533 | `0x754a23` | **PTRSUB** | `(unique, 0x100001d2, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 534 | `0x754a23` | **CAST** | `(unique, 0x10000352, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x754a2e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 536 | `0x754a39` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 537 | `0x754a39` | **CBRANCH** | `` | `(ram, 0x754a8f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x754a43` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 539 | `0x754a43` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x754a43` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x754a43` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 542 | `0x754a45` | **FLOAT_MULT** | `(unique, 0x10000190, 4)` | `(unique, 0xa900, 4), (const, 0x43ff8000, 4)` | Floating-point multiplication |
| | | | | | |
| 543 | `0x754a53` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000019c, 4)` | P-code operation |
| 544 | `0x754a53` | **ROUND** | `(unique, 0x1000019c, 4)` | `(unique, 0x10000190, 4)` | P-code operation |
| | | | | | |
| 545 | `0x754a57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 546 | `0x754a57` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 547 | `0x754a5a` | **FLOAT_MULT** | `(unique, 0x100001a4, 4)` | `(unique, 0xa900, 4), (const, 0x43ff8000, 4)` | Floating-point multiplication |
| | | | | | |
| 548 | `0x754a68` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100001b0, 4)` | P-code operation |
| 549 | `0x754a68` | **ROUND** | `(unique, 0x100001b0, 4)` | `(unique, 0x100001a4, 4)` | P-code operation |
| | | | | | |
| 550 | `0x754a74` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0xa300, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 551 | `0x754a7a` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0xa300, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 552 | `0x754a80` | **INT_LEFT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Left bit shift |
| | | | | | |
| 553 | `0x754a83` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 554 | `0x754a85` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 555 | `0x754a88` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000033...` | Store value to memory address |
| 556 | `0x754a88` | **CAST** | `(unique, 0x1000033a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x754a8a` | **INT_ADD** | `(unique, 0x10000342, 4)` | `(unique, 0x1000033e, 4), (stack, 0x14, 4)` | Integer addition |
| 558 | `0x754a8a` | **CAST** | `(unique, 0x1000033e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 559 | `0x754a8a` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000342, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x754a8c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 561 | `0x754a8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 562 | `0x754a8d` | **CBRANCH** | `` | `(ram, 0x754a43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 563 | `0x754a8f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 564 | `0x754a8f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001ce, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 565 | `0x754a8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000462, 4)` | Load value from memory address |
| 566 | `0x754a8f` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 567 | `0x754a8f` | **PTRSUB** | `(unique, 0x100001ce, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 568 | `0x754a8f` | **CAST** | `(unique, 0x10000462, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x754a9a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_MULT** | Floating-point multiplication |
| **TRUNC** | P-code operation |
| **ROUND** | P-code operation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |