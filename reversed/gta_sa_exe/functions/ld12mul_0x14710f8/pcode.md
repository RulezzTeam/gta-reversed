# P-code Listing: `___ld12mul`

> **Function:** `___ld12mul` | **Entry:** `0x14710f8` | **Total ops:** 373

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___addl` | `0x14706da` | — | [method.md](../addl_0x14706da/method.md) | No |
| `___shl_12` | `0x1470759` | — | [method.md](../shl_12_0x1470759/method.md) | No |
| `___shr_12` | `0x1470787` | — | [method.md](../shr_12_0x1470787/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| int | int | — |
| short | short | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| undefined1 | undefined1 | — |
| undefined2 | undefined2 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14710f8` | **COPY** | `(unique, 0x10000196, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x14710f8` | **COPY** | `(unique, 0x1000019a, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1471107` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x83000005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x147110e` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x100001c8, 4), (const, 0xa, 4)` | Integer addition |
| 4 | `0x147110e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x147110e` | **CAST** | `(unique, 0x100001c8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 6 | `0x147110e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x1471116` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1471119` | **COPY** | `(stack, 0xffffffffffffffec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x1471119` | **COPY** | `(stack, 0xffffffffffffffed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x1471119` | **COPY** | `(stack, 0xffffffffffffffee, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x147111c` | **COPY** | `(stack, 0xfffffffffffffff0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 12 | `0x147111c` | **COPY** | `(stack, 0xfffffffffffffff2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x147111f` | **COPY** | `(stack, 0xfffffffffffffff4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 14 | `0x147111f` | **COPY** | `(stack, 0xfffffffffffffff6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x147111f` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x1471122` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x100001d0, 4), (const, 0xa, 4)` | Integer addition |
| 17 | `0x1471122` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x1471122` | **CAST** | `(unique, 0x100001d0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 19 | `0x1471122` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x147112e` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x7fff, 2)` | Bitwise AND |
| | | | | | |
| 21 | `0x1471130` | **INT_XOR** | `(unique, 0x100000a9, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Bitwise exclusive OR |
| | | | | | |
| 22 | `0x1471132` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x7fff, 2)` | Bitwise AND |
| | | | | | |
| 23 | `0x1471134` | **INT_AND** | `(register, 0x1c, 2)` | `(unique, 0x100000a9, 2), (const, 0x8000, 2)` | Bitwise AND |
| | | | | | |
| 24 | `0x147113a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 2), (const, 0x7fff, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 25 | `0x147113e` | **INT_ADD** | `(unique, 0x6c00, 2)` | `(register, 0x4, 2), (register, 0x0, 2)` | Integer addition |
| | | | | | |
| 26 | `0x1471144` | **CBRANCH** | `` | `(ram, 0x1471302, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x147114a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 2), (const, 0x7fff, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 28 | `0x147114f` | **CBRANCH** | `` | `(ram, 0x1471302, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x147115a` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x6c00, 2), (const, 0xbffe, 2)` | Unsigned integer less-than (<) |
| 30 | `0x147115a` | **CBRANCH** | `` | `(ram, 0x1471302, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1471165` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x6c00, 2), (const, 0x3fc0, 2)` | Unsigned integer less-than (<) |
| 32 | `0x1471165` | **CBRANCH** | `` | `(ram, 0x147116b, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x147116b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x1471173` | **CBRANCH** | `` | `(ram, 0x147118d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x1471175` | **INT_ADD** | `(unique, 0xa300, 2)` | `(unique, 0x6c00, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 36 | `0x1471178` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x147117a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x147117a` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 39 | `0x147117a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x147117a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x147117d` | **CBRANCH** | `` | `(ram, 0x147118f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x147117f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x147117f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x147117f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x1471182` | **CBRANCH** | `` | `(ram, 0x147118f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x1471184` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 47 | `0x1471184` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x1471186` | **CBRANCH** | `` | `(ram, 0x147118f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x147118f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 50 | `0x147118f` | **MULTIEQUAL** | `(unique, 0x1000014a, 2)` | `(unique, 0xa300, 2), (unique, 0xa300, 2), (unique, 0xa300...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x1471192` | **CBRANCH** | `` | `(ram, 0x14711b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x1471194` | **INT_ADD** | `(unique, 0xa300, 2)` | `(unique, 0x1000014a, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 53 | `0x1471197` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x1471197` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 55 | `0x1471197` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x1471197` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x147119a` | **CBRANCH** | `` | `(ram, 0x14711b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x147119c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x147119c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x147119c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x147119f` | **CBRANCH** | `` | `(ram, 0x14711b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x14711a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 63 | `0x14711a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x14711a3` | **CBRANCH** | `` | `(ram, 0x14711b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x14711a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x14711a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x14711a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x14711a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x14711ab` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 70 | `0x14711b2` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x14711b2` | **MULTIEQUAL** | `(unique, 0x10000148, 2)` | `(unique, 0x1000014a, 2), (unique, 0xa300, 2), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x14711b5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x14711bb` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x14711c2` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x14711c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x14711c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x14711c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x14711c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x14711c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x14711c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x14711c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x14711c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x14711c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x14711c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x14711c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x14711c5` | **INT_MULT** | `(unique, 0x100000ab, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 87 | `0x14711cb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100001d8, 4)` | Signed integer less-than (<) |
| 88 | `0x14711cb` | **CBRANCH** | `` | `(ram, 0x1471216, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x14711cb` | **CAST** | `(unique, 0x100001d8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x14711cd` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100001dc, 4)` | Integer addition |
| 91 | `0x14711cd` | **CAST** | `(unique, 0x100001dc, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 92 | `0x14711cd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x14711d5` | **PTRADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x1000019a, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x14711d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x14711db` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100001e8, 4)` | Direct copy/assignment of a value |
| 96 | `0x14711db` | **CAST** | `(unique, 0x100001e8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x14711de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x14711de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x14711de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x14711de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x14711de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x14711de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x14711de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x14711de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x14711de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x14711de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x14711de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x14711de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x14711e4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd8, 4)` | Load value from memory address |
| 110 | `0x14711e4` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 111 | `0x14711e7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4)` | Load value from memory address |
| 112 | `0x14711e7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 113 | `0x14711ea` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 114 | `0x14711f0` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xfffffffe, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x14711f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ec, 4)` | Load value from memory address |
| 116 | `0x14711f5` | **CAST** | `(unique, 0x100001ec, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x14711f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14706da, 8), (unique, 0x17200, 4), (register, 0x0...` | Direct function call |
| 118 | `0x14711f7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x14711f7` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x14711f7` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x14711f7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x14711f7` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x14711f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x14711f7` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x14711f7` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x14711f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x14711ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x1471201` | **CBRANCH** | `` | `(ram, 0x1471209, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x1471206` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| 130 | `0x1471206` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 131 | `0x1471206` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4), (uniqu...` | Store value to memory address |
| 132 | `0x1471206` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1471206` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1471206` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1471206` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1471206` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1471206` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x1471209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x1471209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x1471209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x1471209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x1471209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x1471209` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x1471209` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x147120d` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x1471211` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 147 | `0x1471211` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 148 | `0x1471214` | **CBRANCH** | `` | `(ram, 0x14711de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x1471216` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x1471216` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x1471216` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x1471216` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x1471216` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x1471216` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x1471216` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x1471216` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x1471216` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x1471216` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x147121a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 160 | `0x147121d` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x100001f0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 161 | `0x147121d` | **CAST** | `(unique, 0x100001f0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 162 | `0x147121d` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x1471224` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (unique, 0x100001f8, 4)` | Signed integer less-than (<) |
| 164 | `0x1471224` | **CBRANCH** | `` | `(ram, 0x14711c2, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 165 | `0x1471224` | **CAST** | `(unique, 0x100001f8, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x1471226` | **INT_ADD** | `(unique, 0xa300, 2)` | `(unique, 0x10000148, 2), (const, 0xc002, 2)` | Integer addition |
| | | | | | |
| 167 | `0x1471232` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100001fc, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 168 | `0x1471232` | **CBRANCH** | `` | `(ram, 0x1471259, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 169 | `0x1471232` | **CAST** | `(unique, 0x100001fc, 2)` | `(unique, 0xa300, 2)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x1471234` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x80, 1)` | Bitwise AND |
| 171 | `0x1471234` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 172 | `0x1471234` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x1471234` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x1471234` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x1471234` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x1471234` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x1471234` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x1471234` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x1471234` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x1471234` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x1471234` | **MULTIEQUAL** | `(unique, 0x10000146, 2)` | `(unique, 0xa300, 2), (unique, 0xa300, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x1471238` | **CBRANCH** | `` | `(ram, 0x1471252, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x147123a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 184 | `0x147123e` | **CALL** | `` | `(ram, 0x1470759, 8), (unique, 0x6600, 4)` | Direct function call |
| 185 | `0x147123e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x147123e` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x147123e` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x147123e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x147123e` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x147123e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x147123e` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x147123e` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x147123e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x1471243` | **INT_SUB** | `(unique, 0xa300, 2)` | `(unique, 0x10000146, 2), (const, 0x1, 2)` | Integer subtraction |
| | | | | | |
| 195 | `0x1471250` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 2), (unique, 0x100001fe, 2)` | Signed integer less-than (<) |
| 196 | `0x1471250` | **CBRANCH** | `` | `(ram, 0x1471234, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 197 | `0x1471250` | **CAST** | `(unique, 0x100001fe, 2)` | `(unique, 0xa300, 2)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x1471252` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x1471252` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x1471252` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x1471252` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x1471252` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x1471252` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x1471252` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x1471252` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x1471252` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x1471252` | **MULTIEQUAL** | `(unique, 0x10000144, 2)` | `(unique, 0x10000146, 2), (unique, 0xa300, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x1471257` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x10000200, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 209 | `0x1471257` | **CBRANCH** | `` | `(ram, 0x1471292, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 210 | `0x1471257` | **CAST** | `(unique, 0x10000200, 2)` | `(unique, 0x10000144, 2)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x1471259` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x1471259` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x1471259` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x1471259` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x1471259` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x1471259` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x1471259` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x1471259` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x1471259` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x1471259` | **INT_SUB** | `(unique, 0xa300, 2)` | `(unique, 0x10000142, 2), (const, 0x1, 2)` | Integer subtraction |
| 221 | `0x1471259` | **MULTIEQUAL** | `(unique, 0x10000142, 2)` | `(unique, 0xa300, 2), (unique, 0x10000144, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 222 | `0x1471260` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000202, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 223 | `0x1471260` | **CAST** | `(unique, 0x10000202, 2)` | `(unique, 0xa300, 2)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x1471265` | **CBRANCH** | `` | `(ram, 0x1471292, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x147126a` | **INT_2COMP** | `(register, 0x0, 2)` | `(unique, 0xa300, 2)` | Two's complement negation (unary minus) |
| | | | | | |
| 226 | `0x147126c` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x10000204, 2)` | Zero-extend integer to a larger bit-width |
| 227 | `0x147126c` | **CAST** | `(unique, 0x10000204, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x147126f` | **COPY** | `(unique, 0xa300, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x1471272` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x1, 1)` | Bitwise AND |
| 230 | `0x1471272` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 231 | `0x1471272` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x1471272` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x1471272` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x1471272` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x1471272` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x1471272` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x1471272` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x1471272` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x1471272` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x1471272` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x1471272` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x1471276` | **CBRANCH** | `` | `(ram, 0x147127b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x1471278` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 244 | `0x147127b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x147127b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 246 | `0x147127f` | **CALL** | `` | `(ram, 0x1470787, 8), (unique, 0x6600, 4)` | Direct function call |
| 247 | `0x147127f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x147127f` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x147127f` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x147127f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x147127f` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x147127f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x147127f` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x147127f` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x147127f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x1471284` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 257 | `0x1471284` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 258 | `0x1471286` | **CBRANCH** | `` | `(ram, 0x1471272, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x1471288` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 260 | `0x147128c` | **CBRANCH** | `` | `(ram, 0x1471292, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x147128e` | **INT_OR** | `(unique, 0xa100, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 262 | `0x1471292` | **PIECE** | `(unique, 0x100000af, 2)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| 263 | `0x1471292` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x1471292` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x1471292` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x1471292` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x1471292` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x1471292` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x1471292` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x1471292` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x1471292` | **PIECE** | `(unique, 0x10000104, 2)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 272 | `0x1471292` | **PIECE** | `(unique, 0x10000108, 2)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 273 | `0x1471292` | **PIECE** | `(unique, 0x1000010a, 2)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 274 | `0x1471292` | **PIECE** | `(unique, 0x10000110, 4)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 275 | `0x1471292` | **PIECE** | `(unique, 0x1000011c, 4)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 276 | `0x1471292` | **PIECE** | `(unique, 0x10000124, 4)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| 277 | `0x1471292` | **MULTIEQUAL** | `(stack, 0x4, 2)` | `(unique, 0x10000144, 2), (unique, 0xa300, 2), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 278 | `0x1471298` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x8000, 2), (unique, 0x100000af, 2)` | Unsigned integer less-than (<) |
| 279 | `0x1471298` | **CBRANCH** | `` | `(ram, 0x14712a9, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x147129a` | **PIECE** | `(unique, 0x100000b5, 2)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| 281 | `0x147129a` | **PIECE** | `(unique, 0x100000b1, 4)` | `(stack, 0xffffffffffffffee, 2), (unique, 0x100000b5, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 282 | `0x147129d` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000b1, 4), (const, 0x1ffff, 4)` | Bitwise AND |
| | | | | | |
| 283 | `0x14712a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x18000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 284 | `0x14712a7` | **CBRANCH** | `` | `(ram, 0x14712de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 285 | `0x14712a7` | **COPY** | `(unique, 0x1000019e, 2)` | `(unique, 0x10000104, 2)` | Direct copy/assignment of a value |
| 286 | `0x14712a7` | **COPY** | `(unique, 0x100001a8, 4)` | `(unique, 0x10000110, 4)` | Direct copy/assignment of a value |
| 287 | `0x14712a7` | **COPY** | `(unique, 0x100001bc, 4)` | `(unique, 0x10000124, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x14712a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b7, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 289 | `0x14712a9` | **PIECE** | `(unique, 0x100000b7, 4)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| | | | | | |
| 290 | `0x14712ad` | **CBRANCH** | `` | `(ram, 0x14712db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x14712af` | **COPY** | `(unique, 0x10000128, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 292 | `0x14712af` | **COPY** | `(unique, 0x1000012c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 293 | `0x14712af` | **COPY** | `(unique, 0x10000130, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x14712b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c3, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 295 | `0x14712b3` | **PIECE** | `(unique, 0x100000c3, 4)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 296 | `0x14712b7` | **CBRANCH** | `` | `(ram, 0x14712d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x14712b9` | **COPY** | `(unique, 0x10000114, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 298 | `0x14712b9` | **COPY** | `(unique, 0x10000118, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x14712bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d2, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 300 | `0x14712bd` | **PIECE** | `(unique, 0x100000d2, 2)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 301 | `0x14712c3` | **CBRANCH** | `` | `(ram, 0x14712d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x14712c5` | **INT_ADD** | `(unique, 0xa300, 2)` | `(stack, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 303 | `0x14712c8` | **COPY** | `(unique, 0x10000106, 2)` | `(const, 0x8000, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x14712ce` | **BRANCH** | `` | `(ram, 0x14712de, 1)` | Unconditional jump to target address |
| 305 | `0x14712ce` | **COPY** | `(unique, 0x100001a0, 2)` | `(unique, 0x10000106, 2)` | Direct copy/assignment of a value |
| 306 | `0x14712ce` | **COPY** | `(unique, 0x100001ac, 4)` | `(unique, 0x10000114, 4)` | Direct copy/assignment of a value |
| 307 | `0x14712ce` | **COPY** | `(unique, 0x100001c0, 4)` | `(unique, 0x10000128, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x14712d0` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0x100000d4, 2), (const, 0x1, 2)` | Integer addition |
| 309 | `0x14712d0` | **PIECE** | `(unique, 0x100000d4, 2)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 310 | `0x14712d4` | **BRANCH** | `` | `(ram, 0x14712de, 1)` | Unconditional jump to target address |
| 311 | `0x14712d4` | **COPY** | `(unique, 0x100001a2, 2)` | `(unique, 0xa200, 2)` | Direct copy/assignment of a value |
| 312 | `0x14712d4` | **COPY** | `(unique, 0x100001b0, 4)` | `(unique, 0x10000118, 4)` | Direct copy/assignment of a value |
| 313 | `0x14712d4` | **COPY** | `(unique, 0x100001c4, 4)` | `(unique, 0x1000012c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x14712d6` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x100000c7, 4), (const, 0x1, 4)` | Integer addition |
| 315 | `0x14712d6` | **PIECE** | `(unique, 0x100000c7, 4)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 316 | `0x14712d9` | **BRANCH** | `` | `(ram, 0x14712de, 1)` | Unconditional jump to target address |
| 317 | `0x14712d9` | **COPY** | `(unique, 0x100001a4, 2)` | `(unique, 0x10000108, 2)` | Direct copy/assignment of a value |
| 318 | `0x14712d9` | **COPY** | `(unique, 0x100001b4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x14712db` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x100000bb, 4), (const, 0x1, 4)` | Integer addition |
| 320 | `0x14712db` | **PIECE** | `(unique, 0x100000bb, 4)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| 321 | `0x14712db` | **COPY** | `(unique, 0x100001a6, 2)` | `(unique, 0x1000010a, 2)` | Direct copy/assignment of a value |
| 322 | `0x14712db` | **COPY** | `(unique, 0x100001b8, 4)` | `(unique, 0x1000011c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x14712de` | **SUBPIECE** | `(stack, 0xffffffffffffffee, 2)` | `(unique, 0x10000120, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 324 | `0x14712de` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 2)` | `(unique, 0x1000018c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 325 | `0x14712de` | **SUBPIECE** | `(stack, 0xfffffffffffffff2, 2)` | `(unique, 0x1000010c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 326 | `0x14712de` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 2)` | `(unique, 0x10000190, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 327 | `0x14712de` | **SUBPIECE** | `(stack, 0xfffffffffffffff6, 1)` | `(unique, 0x10000102, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 328 | `0x14712de` | **SUBPIECE** | `(stack, 0xfffffffffffffff7, 1)` | `(unique, 0x10000194, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 329 | `0x14712de` | **MULTIEQUAL** | `(unique, 0x10000102, 2)` | `(unique, 0x1000019e, 2), (unique, 0x100001a0, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x14712de` | **MULTIEQUAL** | `(unique, 0x1000010c, 4)` | `(unique, 0x100001a8, 4), (unique, 0x100001ac, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x14712de` | **MULTIEQUAL** | `(unique, 0x10000120, 4)` | `(unique, 0x100001bc, 4), (unique, 0x100001c0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x14712de` | **MULTIEQUAL** | `(stack, 0x4, 2)` | `(stack, 0x4, 2), (unique, 0xa300, 2), (stack, 0x4, 2), (s...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x14712de` | **INT_RIGHT** | `(unique, 0x1000018c, 4)` | `(unique, 0x10000206, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 334 | `0x14712de` | **INT_RIGHT** | `(unique, 0x10000190, 4)` | `(unique, 0x1000020a, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 335 | `0x14712de` | **INT_RIGHT** | `(unique, 0x10000194, 2)` | `(unique, 0x1000020e, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 336 | `0x14712de` | **CAST** | `(unique, 0x10000206, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| 337 | `0x14712de` | **CAST** | `(unique, 0x1000020a, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| 338 | `0x14712de` | **CAST** | `(unique, 0x1000020e, 2)` | `(unique, 0x10000102, 2)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x14712e1` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7ffe, 2), (stack, 0x4, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 340 | `0x14712e5` | **CBRANCH** | `` | `(ram, 0x1471302, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x14712eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000210, 4), (stack, 0xfff...` | Store value to memory address |
| 342 | `0x14712eb` | **CAST** | `(unique, 0x10000210, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x14712ee` | **PIECE** | `(unique, 0x100000bf, 4)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 344 | `0x14712f1` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(unique, 0x10000214, 4), (const, 0x2, 4)` | Integer addition |
| 345 | `0x14712f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 346 | `0x14712f1` | **CAST** | `(unique, 0x10000214, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| 347 | `0x14712f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x14712f4` | **PIECE** | `(unique, 0x100000cf, 3)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 349 | `0x14712f4` | **PIECE** | `(unique, 0x100000cb, 4)` | `(stack, 0xfffffffffffffff7, 1), (unique, 0x100000cf, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 350 | `0x14712f7` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x1000021c, 4), (const, 0x6, 4)` | Integer addition |
| 351 | `0x14712f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 352 | `0x14712f7` | **CAST** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| 353 | `0x14712f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x14712fa` | **INT_OR** | `(register, 0x0, 2)` | `(stack, 0x4, 2), (register, 0x1c, 2)` | Bitwise OR |
| | | | | | |
| 355 | `0x14712fc` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(unique, 0x10000224, 4), (const, 0xa, 4)` | Integer addition |
| 356 | `0x14712fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 357 | `0x14712fc` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x14712fc` | **CAST** | `(unique, 0x10000224, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| 359 | `0x14712fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x1471300` | **BRANCH** | `` | `(ram, 0x147131d, 1)` | Unconditional jump to target address |
| | | | | | |
| 361 | `0x1471302` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x1c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 362 | `0x1471305` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 363 | `0x1471305` | **INT_2COMP** | `(unique, 0x100000a1, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 364 | `0x1471307` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 365 | `0x1471307` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x147130b` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x100000a1, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 367 | `0x1471311` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x7fff8000, 4)` | Integer addition |
| | | | | | |
| 368 | `0x1471317` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000196, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 369 | `0x147131a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 370 | `0x147131a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 371 | `0x1471329` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 372 | `0x1471329` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |