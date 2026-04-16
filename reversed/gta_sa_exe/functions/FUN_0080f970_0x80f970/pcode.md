# P-code Listing: `FUN_0080f970`

> **Function:** `FUN_0080f970` | **Entry:** `0x80f970` | **Total ops:** 280

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00805890` | `0x805890` | — | [method.md](../FUN_00805890_0x805890/method.md) | No |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80f97a` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x80f97a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x80f97a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x80f97d` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 4 | `0x80f97d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x80f97d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x80f985` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 7 | `0x80f985` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x80f98e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 9 | `0x80f98e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x80f98e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x80f98e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x80f990` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x80f992` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 14 | `0x80f992` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x80f992` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x80f995` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x80f997` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x80f997` | **CBRANCH** | `` | `(ram, 0x80f9fa, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x80f999` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x80f99b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 21 | `0x80f99b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x80f99b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x80f99b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x80f99d` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 25 | `0x80f99d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x80f99d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x80f9a0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 28 | `0x80f9a0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 29 | `0x80f9a2` | **CBRANCH** | `` | `(ram, 0x80f9ab, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x80f9a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x80f9a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x80f9a7` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 33 | `0x80f9a9` | **BRANCH** | `` | `(ram, 0x80f9ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x80f9ab` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x80f9ad` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 36 | `0x80f9ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x80f9ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x80f9ad` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x80f9ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x80f9b0` | **CBRANCH** | `` | `(ram, 0x80f9ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x80f9b4` | **CALL** | `(unique, 0x1000016a, 4)` | `(ram, 0x805890, 8), (const, 0x10, 4)` | Direct function call |
| 42 | `0x80f9b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x80f9b4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x80f9bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x80f9be` | **CBRANCH** | `` | `(ram, 0x80f9d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x80f9c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x80f9c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x80f9c7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 49 | `0x80f9c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x80f9c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x80f9cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x80f9ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 53 | `0x80f9ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x80f9d1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x1000016e, 4)` | Store value to memory address |
| 55 | `0x80f9d1` | **CAST** | `(unique, 0x1000016e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x80f9d3` | **BRANCH** | `` | `(ram, 0x80f9d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x80f9d5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x80f9d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x80f9d7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x80f9d9` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 61 | `0x80f9d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 62 | `0x80f9d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x80f9dc` | **CBRANCH** | `` | `(ram, 0x80fb73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x80f9e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x80f9e8` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 66 | `0x80f9e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 67 | `0x80f9e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x80f9eb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x18, 4)` | Store value to memory address |
| | | | | | |
| 69 | `0x80f9ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 70 | `0x80f9ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x80f9ef` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 72 | `0x80f9f0` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x24, 4)` | Integer addition |
| | | | | | |
| 73 | `0x80f9f3` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 74 | `0x80f9f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x80f9f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x80f9f6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 77 | `0x80f9f6` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 78 | `0x80f9f8` | **CBRANCH** | `` | `(ram, 0x80f99b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x80f9fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x80f9fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x80f9fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x80fa01` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x80fa05` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x80fa05` | **CBRANCH** | `` | `(ram, 0x80fb53, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x80fa0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x80fa0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x80fa0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x80fa0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x80fa0e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer multiplication |
| 90 | `0x80fa0e` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 91 | `0x80fa0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 92 | `0x80fa0e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x80fa11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x80fa14` | **CBRANCH** | `` | `(ram, 0x80fb43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x80fa23` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 96 | `0x80fa23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x80fa23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x80fa26` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x80fa2a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer multiplication |
| 100 | `0x80fa2a` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 101 | `0x80fa31` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x6c00, 4), (const, 0x1c, 4)` | Integer addition |
| 102 | `0x80fa31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x80fa31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x80fa34` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 105 | `0x80fa34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x80fa34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x80fa37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 108 | `0x80fa3b` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 109 | `0x80fa3b` | **CBRANCH** | `` | `(ram, 0x80fb3f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x80fa41` | **INT_EQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x80fa43` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x80fa47` | **CBRANCH** | `` | `(ram, 0x80fa54, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x80fa49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x80fa49` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x80fa49` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x80fa49` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x80fa49` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x80fa50` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | Integer addition |
| 119 | `0x80fa50` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x80fa52` | **BRANCH** | `` | `(ram, 0x80fa56, 1)` | Unconditional jump to target address |
| | | | | | |
| 121 | `0x80fa54` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x80fa56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x80fa56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 124 | `0x80fa56` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x80fa56` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x80fa56` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x80fa56` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x80fa59` | **CBRANCH** | `` | `(ram, 0x80fb17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x80fa63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 130 | `0x80fa65` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 131 | `0x80fa65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x80fa65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x80fa68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 134 | `0x80fa6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x80fa6c` | **CBRANCH** | `` | `(ram, 0x80fb17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x80fa72` | **LOAD** | `(unique, 0x10000196, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x80fa72` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x80fa72` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x80fa75` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x80fa79` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 141 | `0x80fa79` | **CBRANCH** | `` | `(ram, 0x80fb17, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x80fa7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 143 | `0x80fa81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 144 | `0x80fa81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 145 | `0x80fa81` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x80fa81` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x80fa83` | **CBRANCH** | `` | `(ram, 0x80fa92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x80fa85` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x80fa88` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 150 | `0x80fa89` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 151 | `0x80fa8b` | **CBRANCH** | `` | `(ram, 0x80fa81, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x80fa92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x80fa92` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x80fa9a` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 155 | `0x80fa9a` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 156 | `0x80fa9a` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 157 | `0x80fa9c` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 158 | `0x80fa9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x80fa9e` | **CBRANCH** | `` | `(ram, 0x80fb17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x80faa0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x80faa0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x80faa3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x80faa5` | **CBRANCH** | `` | `(ram, 0x80fab9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x80faa7` | **LOAD** | `(unique, 0x100001c6, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x80faa7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 166 | `0x80faa7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x80faaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 168 | `0x80faac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 169 | `0x80faac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x80faaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 171 | `0x80faaf` | **CAST** | `(unique, 0x100001ca, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x80fab1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x80fab1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x80fab4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 175 | `0x80fab4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x80fab7` | **BRANCH** | `` | `(ram, 0x80fb17, 1)` | Unconditional jump to target address |
| | | | | | |
| 177 | `0x80fab9` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 178 | `0x80fab9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x80fab9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x80fac0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x80fac0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x80fac3` | **INT_NOTEQUAL** | `(unique, 0x100000ae, 1)` | `(unique, 0x100000aa, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x80fac5` | **CBRANCH** | `` | `(ram, 0x80fad0, 1), (unique, 0x100000ae, 1)` | Conditional branch based on boolean condition |
| 184 | `0x80fac5` | **MULTIEQUAL** | `(unique, 0x100000a6, 4)` | `(unique, 0x1000011a, 4), (unique, 0x1000011e, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x80fac5` | **MULTIEQUAL** | `(unique, 0x100000aa, 4)` | `(unique, 0x10000122, 4), (unique, 0x10000126, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x80fac5` | **COPY** | `(unique, 0x1000011a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 187 | `0x80fac5` | **COPY** | `(unique, 0x10000122, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x80fac9` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(unique, 0x100000aa, 4), (const, 0xc, 4)` | Integer addition |
| 189 | `0x80fac9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x80fac9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x80face` | **COPY** | `(unique, 0x1000011e, 4)` | `(unique, 0x100000aa, 4)` | Direct copy/assignment of a value |
| 192 | `0x80face` | **COPY** | `(unique, 0x10000126, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x80fad0` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 194 | `0x80fad0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x80fad0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x80fad3` | **INT_NOTEQUAL** | `(unique, 0x100000b7, 1)` | `(unique, 0x100000b3, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 197 | `0x80fad5` | **CBRANCH** | `` | `(ram, 0x80fae0, 1), (unique, 0x100000b7, 1)` | Conditional branch based on boolean condition |
| 198 | `0x80fad5` | **MULTIEQUAL** | `(unique, 0x100000af, 4)` | `(unique, 0x1000012a, 4), (unique, 0x1000012e, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x80fad5` | **MULTIEQUAL** | `(unique, 0x100000b3, 4)` | `(unique, 0x10000132, 4), (unique, 0x10000136, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x80fad5` | **COPY** | `(unique, 0x1000012a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 201 | `0x80fad5` | **COPY** | `(unique, 0x10000132, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x80fad9` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(unique, 0x100000b3, 4), (const, 0xc, 4)` | Integer addition |
| 203 | `0x80fad9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x80fad9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x80fade` | **COPY** | `(unique, 0x1000012e, 4)` | `(unique, 0x100000b3, 4)` | Direct copy/assignment of a value |
| 206 | `0x80fade` | **COPY** | `(unique, 0x10000136, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x80fae0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a6, 4), (unique, 0x100000af, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 208 | `0x80fae2` | **CBRANCH** | `` | `(ram, 0x80fb17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x80fae4` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(unique, 0x100000a6, 4), (const, 0x4, 4)` | Integer addition |
| 210 | `0x80fae4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x80fae4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x80fae9` | **INT_NOTEQUAL** | `(unique, 0x100000bc, 1)` | `(unique, 0x100000b8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 213 | `0x80faeb` | **CBRANCH** | `` | `(ram, 0x80faf6, 1), (unique, 0x100000bc, 1)` | Conditional branch based on boolean condition |
| 214 | `0x80faeb` | **MULTIEQUAL** | `(unique, 0x10000142, 4)` | `(unique, 0x1000013a, 4), (unique, 0x1000013e, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x80faeb` | **MULTIEQUAL** | `(unique, 0x100000bd, 4)` | `(unique, 0x10000146, 4), (unique, 0x1000014a, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x80faeb` | **COPY** | `(unique, 0x1000013a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 217 | `0x80faeb` | **COPY** | `(unique, 0x100000b8, 4)` | `(unique, 0x10000142, 4)` | Direct copy/assignment of a value |
| 218 | `0x80faeb` | **COPY** | `(unique, 0x10000146, 4)` | `(unique, 0x100000a6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x80faef` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(unique, 0x100000b8, 4), (const, 0x4, 4)` | Integer addition |
| 220 | `0x80faef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x80faef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x80faf4` | **COPY** | `(unique, 0x1000013e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 223 | `0x80faf4` | **COPY** | `(unique, 0x1000014a, 4)` | `(unique, 0x100000b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x80faf6` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(unique, 0x100000bd, 4), (const, 0x4, 4)` | Integer addition |
| 225 | `0x80faf6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 226 | `0x80faf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x80faf9` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x100000af, 4), (const, 0xc, 4)` | Integer addition |
| 228 | `0x80faf9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 229 | `0x80faf9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x80fafc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 231 | `0x80fafe` | **INT_NOTEQUAL** | `(unique, 0x100000c5, 1)` | `(unique, 0x100000c1, 4), (unique, 0x100000af, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 232 | `0x80fb00` | **CBRANCH** | `` | `(ram, 0x80fb0c, 1), (unique, 0x100000c5, 1)` | Conditional branch based on boolean condition |
| 233 | `0x80fb00` | **MULTIEQUAL** | `(unique, 0x100000c1, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x80fb00` | **MULTIEQUAL** | `(unique, 0x100000c6, 4)` | `(unique, 0x1000014e, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x80fb00` | **COPY** | `(unique, 0x1000014e, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x80fb02` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(unique, 0x100000c1, 4), (const, 0x8, 4)` | Integer addition |
| 237 | `0x80fb02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x80fb05` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(unique, 0x100000c1, 4), (const, 0x8, 4)` | Integer addition |
| 239 | `0x80fb05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x80fb05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x80fb0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c6, 4)` | Load value from memory address |
| | | | | | |
| 242 | `0x80fb0e` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 243 | `0x80fb0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x80fb0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x80fb15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c6, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 246 | `0x80fb23` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 247 | `0x80fb24` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(unique, 0x6c00, 4), (const, 0x1c, 4)` | Integer addition |
| 248 | `0x80fb24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x80fb24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x80fb27` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24, 4)` | Integer addition |
| | | | | | |
| 251 | `0x80fb32` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 252 | `0x80fb32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x80fb32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x80fb35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 255 | `0x80fb37` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 256 | `0x80fb39` | **CBRANCH** | `` | `(ram, 0x80fa49, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x80fb43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x80fb43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x6c00, 4), (uni...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x80fb43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x80fb46` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 261 | `0x80fb47` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x100001d6, 4)` | Unsigned integer less-than (<) |
| 262 | `0x80fb47` | **CAST** | `(unique, 0x100001d6, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x80fb4d` | **CBRANCH** | `` | `(ram, 0x80fa0b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x80fb53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x80fb57` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x80fb5a` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 267 | `0x80fb5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 268 | `0x80fb63` | **CBRANCH** | `` | `(ram, 0x80f98e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x80fb6c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x80fb72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 271 | `0x80fb75` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x80fb7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x20, 4)` | Direct function call |
| 273 | `0x80fb7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x80fb86` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 275 | `0x80fb8b` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 276 | `0x80fb8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x80fb8b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x80fb93` | **COPY** | `(register, 0x0, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x80fb9f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |