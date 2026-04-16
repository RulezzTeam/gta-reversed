# P-code Listing: `FUN_00746480`

> **Function:** `FUN_00746480` | **Entry:** `0x746480` | **Total ops:** 136

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte * | byte | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x746486` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x74648b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x74648f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x74648f` | **COPY** | `(unique, 0x1000009f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x746492` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 5 | `0x746492` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000009f, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x746494` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x746495` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x746497` | **CBRANCH** | `` | `(ram, 0x746492, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x746499` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100000b7, 4), (unique, 0x100000bb, 4)` | Integer subtraction |
| 10 | `0x746499` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 11 | `0x746499` | **CAST** | `(unique, 0x100000b7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 12 | `0x746499` | **CAST** | `(unique, 0x100000bb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x74649b` | **COPY** | `(unique, 0x1000005a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7464a6` | **COPY** | `(unique, 0x10000030, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7464a8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7464aa` | **CBRANCH** | `` | `(ram, 0x7464eb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7464b0` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7464b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 19 | `0x7464b0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7464b0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7464b0` | **MULTIEQUAL** | `(unique, 0x10000028, 1)` | `(unique, 0x1000002e, 1), (unique, 0x10000030, 1)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7464b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7464b0` | **MULTIEQUAL** | `(unique, 0x10000055, 1)` | `(unique, 0x10000057, 1), (unique, 0x1000005a, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x7464b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x7464b5` | **CBRANCH** | `` | `(ram, 0x7464c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7464b5` | **COPY** | `(unique, 0x100000a7, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7464b9` | **BOOL_NEGATE** | `(unique, 0x10000056, 1)` | `(unique, 0x10000055, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 28 | `0x7464c0` | **COPY** | `(unique, 0x100000ab, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7464c4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7464c4` | **MULTIEQUAL** | `(unique, 0x10000057, 1)` | `(unique, 0x10000055, 1), (unique, 0x10000056, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x7464c6` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17000, 1), (const, 0x21, 1)` | Unsigned integer less-than (<) |
| 32 | `0x7464c6` | **CBRANCH** | `` | `(ram, 0x7464cc, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7464c8` | **BOOL_NEGATE** | `(unique, 0x10000058, 1)` | `(unique, 0x10000057, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 34 | `0x7464ca` | **CBRANCH** | `` | `(ram, 0x7464d0, 1), (unique, 0x10000058, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x7464cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x7464ce` | **CBRANCH** | `` | `(ram, 0x7464dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7464d2` | **CBRANCH** | `` | `(ram, 0x7464e6, 1), (unique, 0x10000028, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7464d2` | **COPY** | `(unique, 0x100000af, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x7464d4` | **COPY** | `(unique, 0x1000002b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x7464d6` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 41 | `0x7464db` | **BRANCH** | `` | `(ram, 0x7464e6, 1)` | Unconditional jump to target address |
| 42 | `0x7464db` | **COPY** | `(unique, 0x100000b3, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7464df` | **CBRANCH** | `` | `(ram, 0x7464e6, 1), (unique, 0x1000005e, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7464df` | **BOOL_NEGATE** | `(unique, 0x1000005e, 1)` | `(unique, 0x10000028, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 45 | `0x7464e1` | **COPY** | `(unique, 0x1000002f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x7464e6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 47 | `0x7464e6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7464e6` | **MULTIEQUAL** | `(unique, 0x1000002e, 1)` | `(unique, 0x10000028, 1), (unique, 0x1000002b, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7464e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000b3, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x7464e9` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 51 | `0x7464e9` | **CBRANCH** | `` | `(ram, 0x7464b0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x7464eb` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 53 | `0x7464eb` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 54 | `0x7464eb` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 55 | `0x7464eb` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7464eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x7464f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (unique, 0x7400, 4)` | Direct function call |
| | | | | | |
| 58 | `0x7464f5` | **INT_MULT** | `(unique, 0x10000082, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 59 | `0x7464f5` | **INT_MULT** | `(unique, 0x10000086, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 60 | `0x7464f5` | **INT_MULT** | `(unique, 0x1000008a, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 61 | `0x746505` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x100000c3, 4), (unique, 0x10000076, 4)` | Integer addition |
| 62 | `0x746505` | **INT_SUB** | `(unique, 0x10000076, 4)` | `(unique, 0x10000082, 4), (unique, 0x100000bf, 4)` | Integer subtraction |
| 63 | `0x746505` | **COPY** | `(unique, 0x100000a3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x746505` | **CAST** | `(unique, 0x100000bf, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 65 | `0x746505` | **CAST** | `(unique, 0x100000c3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x746507` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 67 | `0x746507` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000a3, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x746509` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x746509` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 70 | `0x74650c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x74650d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x74650f` | **CBRANCH** | `` | `(ram, 0x746507, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x746515` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x746517` | **COPY** | `(unique, 0x10000072, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x746519` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 76 | `0x74651b` | **COPY** | `(unique, 0x10000069, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x74651f` | **CBRANCH** | `` | `(ram, 0x74659e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 78 | `0x74651f` | **COPY** | `(unique, 0x1000009b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x746521` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 80 | `0x746521` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000009b, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x746521` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x746521` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x746521` | **MULTIEQUAL** | `(unique, 0x10000061, 1)` | `(unique, 0x10000069, 1), (unique, 0x10000064, 1)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x746521` | **MULTIEQUAL** | `(unique, 0x1000006c, 1)` | `(unique, 0x10000072, 1), (unique, 0x1000006e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x746523` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x746526` | **CBRANCH** | `` | `(ram, 0x746535, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x74652a` | **BOOL_NEGATE** | `(unique, 0x10000063, 1)` | `(unique, 0x10000061, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 88 | `0x746535` | **MULTIEQUAL** | `(unique, 0x10000064, 1)` | `(unique, 0x10000061, 1), (unique, 0x10000063, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x746538` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17000, 1), (const, 0x21, 1)` | Unsigned integer less-than (<) |
| 90 | `0x746538` | **CBRANCH** | `` | `(ram, 0x746542, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x74653e` | **BOOL_NEGATE** | `(unique, 0x10000066, 1)` | `(unique, 0x10000064, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 92 | `0x746540` | **CBRANCH** | `` | `(ram, 0x746548, 1), (unique, 0x10000066, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x746542` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x746546` | **CBRANCH** | `` | `(ram, 0x746568, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x74654a` | **CBRANCH** | `` | `(ram, 0x74657e, 1), (unique, 0x1000006c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x746550` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000c7, 4), (unique, 0x1000008e, 4)` | Integer addition |
| 97 | `0x746550` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 98 | `0x746550` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer equality comparison (==) |
| 99 | `0x746550` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000086, 4), (const, 0xffffffff, 4)` | Integer addition |
| 100 | `0x746550` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x14, 4), (unique, 0x1000007a, 4)` | Integer addition |
| 101 | `0x746550` | **CAST** | `(unique, 0x100000c7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 102 | `0x746550` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x746555` | **CBRANCH** | `` | `(ram, 0x746560, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x746557` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000cf, 4), (unique, 0x10000092, 4)` | Integer addition |
| 105 | `0x746557` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x746557` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x1000008a, 4), (const, 0xffffffff, 4)` | Integer addition |
| 107 | `0x746557` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(register, 0x14, 4), (unique, 0x1000007e, 4)` | Integer addition |
| 108 | `0x746557` | **CAST** | `(unique, 0x100000cf, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 109 | `0x746557` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x74655c` | **COPY** | `(unique, 0x10000071, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x74655e` | **BRANCH** | `` | `(ram, 0x74657e, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x746560` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x746560` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 114 | `0x746564` | **COPY** | `(unique, 0x10000070, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x746566` | **BRANCH** | `` | `(ram, 0x74657e, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x74656a` | **CBRANCH** | `` | `(ram, 0x74657e, 1), (unique, 0x10000074, 1)` | Conditional branch based on boolean condition |
| 117 | `0x74656a` | **BOOL_NEGATE** | `(unique, 0x10000074, 1)` | `(unique, 0x1000006c, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 118 | `0x74656c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x74656f` | **CBRANCH** | `` | `(ram, 0x74657e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x746571` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x746574` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100000d...` | Store value to memory address |
| 122 | `0x746574` | **CAST** | `(unique, 0x100000d7, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x746576` | **COPY** | `(unique, 0x1000006f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x74657b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x74657e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x74657e` | **MULTIEQUAL** | `(unique, 0x1000006e, 1)` | `(unique, 0x1000006c, 1), (unique, 0x10000071, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x746582` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 128 | `0x746583` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x746586` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 130 | `0x746586` | **CBRANCH** | `` | `(ram, 0x746521, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x746593` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 132 | `0x746595` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x74659d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 134 | `0x7465a5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 135 | `0x7465ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |