# P-code Listing: `___sbh_heap_check`

> **Function:** `___sbh_heap_check` | **Entry:** `0x82ce4e` | **Total ops:** 527

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8581a0` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint * | uint | — |
| bool | bool | — |
| typedef BOOL int | typedef BOOL int | — |
| typedef LPVOID void * | typedef LPVOID void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82ce5f` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x82ce69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581a0, 8), (ram, 0xc9c2e0, 4), (register, 0x0, 4)` | Direct function call |
| 2 | `0x82ce69` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x82ce69` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x82ce69` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x82ce69` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x82ce69` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x82ce69` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x82ce69` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x82ce69` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x82ce69` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x82ce69` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x82ce69` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x82ce69` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x82ce69` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x82ce69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x82ce6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x82ce71` | **CBRANCH** | `` | `(ram, 0x82ce78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x82ce73` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x82ce77` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 20 | `0x82ce77` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 21 | `0x82ce77` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x82ce8c` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x82ce8f` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (ram, 0xc9c2dc, 4)` | Signed integer less-than (<) |
| 24 | `0x82ce8f` | **CBRANCH** | `` | `(ram, 0x82ce9a, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 25 | `0x82ce8f` | **COPY** | `(unique, 0x10000232, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 26 | `0x82ce8f` | **COPY** | `(unique, 0x1000024e, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x82ce91` | **MULTIEQUAL** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x82ce91` | **MULTIEQUAL** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x82ce93` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x82ce93` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 31 | `0x82ce93` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 32 | `0x82ce93` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 33 | `0x82ce93` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| 34 | `0x82ce93` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffb, 4)` | Direct copy/assignment of a value |
| 35 | `0x82ce93` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffa, 4)` | Direct copy/assignment of a value |
| 36 | `0x82ce93` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff9, 4)` | Direct copy/assignment of a value |
| 37 | `0x82ce93` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff8, 4)` | Direct copy/assignment of a value |
| 38 | `0x82ce93` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff7, 4)` | Direct copy/assignment of a value |
| 39 | `0x82ce93` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff6, 4)` | Direct copy/assignment of a value |
| 40 | `0x82ce93` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff5, 4)` | Direct copy/assignment of a value |
| 41 | `0x82ce93` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff4, 4)` | Direct copy/assignment of a value |
| 42 | `0x82ce93` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff3, 4)` | Direct copy/assignment of a value |
| 43 | `0x82ce93` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff2, 4)` | Direct copy/assignment of a value |
| 44 | `0x82ce93` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff1, 4)` | Direct copy/assignment of a value |
| 45 | `0x82ce93` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff0, 4)` | Direct copy/assignment of a value |
| 46 | `0x82ce93` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffef, 4)` | Direct copy/assignment of a value |
| 47 | `0x82ce93` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff8, 4)` | Direct copy/assignment of a value |
| 48 | `0x82ce93` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x82ce97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 50 | `0x82ce97` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 51 | `0x82ce97` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 52 | `0x82ce97` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 53 | `0x82ce97` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 54 | `0x82ce97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 55 | `0x82ce97` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 56 | `0x82ce97` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 57 | `0x82ce97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x82ce97` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 59 | `0x82ce97` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 60 | `0x82ce97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x82ce97` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 62 | `0x82ce97` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 63 | `0x82ce97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 64 | `0x82ce97` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 65 | `0x82ce97` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 66 | `0x82ce97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 67 | `0x82ce97` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 68 | `0x82ce97` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 69 | `0x82ce97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 70 | `0x82ce97` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 71 | `0x82ce97` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 72 | `0x82ce97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 73 | `0x82ce97` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 74 | `0x82ce97` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 75 | `0x82ce97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 76 | `0x82ce97` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 77 | `0x82ce97` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 78 | `0x82ce97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 79 | `0x82ce97` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 80 | `0x82ce97` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 81 | `0x82ce97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 82 | `0x82ce97` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 83 | `0x82ce97` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 84 | `0x82ce97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 85 | `0x82ce97` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 86 | `0x82ce97` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 87 | `0x82ce97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 88 | `0x82ce97` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 89 | `0x82ce97` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 90 | `0x82ce97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 91 | `0x82ce97` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 92 | `0x82ce97` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 93 | `0x82ce97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 94 | `0x82ce97` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 95 | `0x82ce97` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 96 | `0x82ce97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 97 | `0x82ce97` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 98 | `0x82ce97` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 99 | `0x82ce97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 100 | `0x82ce97` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 101 | `0x82ce97` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 102 | `0x82ce97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 103 | `0x82ce9a` | **LOAD** | `(unique, 0x1000025e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x82ce9a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000232, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x82ce9a` | **MULTIEQUAL** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x82ce9a` | **MULTIEQUAL** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x82ce9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000024e, 4), (unique, 0x10000252, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x82ce9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x82ce9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x82ce9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x82ce9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x82ce9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x82ce9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x82ce9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x82ce9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x82ce9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x82ce9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x82ce9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x82ce9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x82ce9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 121 | `0x82ce9a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x82cea3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581a0, 8), (unique, 0x17200, 4), (const, 0x41c4, 4)` | Direct function call |
| 123 | `0x82cea3` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x82cea3` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x82cea3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x82cea3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000025a, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x82cea3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x82cea3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x82cea3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x82cea3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x82cea3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x82cea3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x82cea3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x82cea3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x82cea3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x82cea3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x82cea3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x82cea3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x82cea3` | **COPY** | `(unique, 0x1000025a, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x82cea9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 141 | `0x82ceab` | **CBRANCH** | `` | `(ram, 0x82d127, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x82ceb1` | **LOAD** | `(unique, 0x10000262, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x82ceb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 144 | `0x82ceb1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x82ceb7` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x10000266, 4), (const, 0x144, 4)` | Integer addition |
| 146 | `0x82ceb7` | **CAST** | `(unique, 0x10000266, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 147 | `0x82ceb7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x82cec0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x82cec0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x82cec3` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(unique, 0x1000026e, 4), (const, 0xc4, 4)` | Integer addition |
| 151 | `0x82cec3` | **CAST** | `(unique, 0x1000026e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 152 | `0x82cec3` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x82cecc` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x82cecf` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x82ced2` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x82ced8` | **BRANCH** | `` | `(ram, 0x82cedc, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x82cedc` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 158 | `0x82cedc` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x82cedc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x82cedc` | **MULTIEQUAL** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x82cedc` | **MULTIEQUAL** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x82cedc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x82cedc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x82cedc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x82cedc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x6800, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x82cedc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x82cedc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x82cedc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x82cedc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x82cedc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x82cedc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x82cedf` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x82cee2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x82cee9` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000276, 4)` | Signed integer less-than (<) |
| 175 | `0x82cee9` | **CAST** | `(unique, 0x10000276, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x82ceec` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x82ceed` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x82ceed` | **COPY** | `(unique, 0x10000246, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 179 | `0x82ceed` | **COPY** | `(unique, 0x10000256, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x82cef3` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 181 | `0x82cef3` | **CBRANCH** | `` | `(ram, 0x82cef5, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 182 | `0x82cef3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 183 | `0x82cef3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 184 | `0x82cef3` | **BRANCH** | `` | `(ram, 0x82cef3, 1)` | Unconditional jump to target address |
| 185 | `0x82cef3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x82cef3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000246, 4), (unique, 0x1000024a, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x82cef3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x82cef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000256, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x82cef3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x82cef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x82cef3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x82cef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x82cef3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x82cef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x82cef3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x82cef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x82cef3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x82cef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x82cef3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x82cef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x82cef3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x82cef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x82cef3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x82cef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x82cef3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x82cef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x82cef3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x82cef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x82cef3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x82cef3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x82cef3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x82cef3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x82cef3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x82cef3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x82cef3` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 216 | `0x82cef3` | **COPY** | `(unique, 0x1000024a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x82cef5` | **CBRANCH** | `` | `(ram, 0x82d0c0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 218 | `0x82cef5` | **COPY** | `(unique, 0x10000226, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 219 | `0x82cef5` | **COPY** | `(unique, 0x10000236, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x82cf03` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581a0, 8), (stack, 0xfffffffffffffff4, 4), (cons...` | Direct function call |
| 221 | `0x82cf03` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x82cf03` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x82cf03` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x82cf03` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x82cf03` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x82cf03` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x82cf03` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x82cf03` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x82cf03` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x82cf03` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x82cf03` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x82cf03` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x82cf03` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x82cf03` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x82cf03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x82cf03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x82cf09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 238 | `0x82cf0b` | **CBRANCH** | `` | `(ram, 0x82d12f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x82cf14` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x82cf16` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ff, 4), (const...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x82cf1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 242 | `0x82cf1c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 243 | `0x82cf1c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x82cf1c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x82cf1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x82cf1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x82cf1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x82cf1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x82cf1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x82cf1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x82cf1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x82cf1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x82cf1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x82cf1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x82cf1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x82cf1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x82cf1c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0xfffffc03, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x82cf23` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0xfffffc04, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x82cf29` | **CBRANCH** | `` | `(ram, 0x82d13f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x82cf2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 261 | `0x82cf2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 262 | `0x82cf32` | **CBRANCH** | `` | `(ram, 0x82d13f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x82cf38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 264 | `0x82cf38` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x82cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x82cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x82cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x82cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x82cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x82cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x82cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x82cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x82cf38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x82cf38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x82cf38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x82cf38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 277 | `0x82cf3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000067, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 278 | `0x82cf3a` | **INT_AND** | `(unique, 0x10000067, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 279 | `0x82cf3f` | **CBRANCH** | `` | `(ram, 0x82cf53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x82cf41` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 281 | `0x82cf48` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x400, 4), (unique, 0x1000027e, 4)` | Signed integer less-than (<) |
| 282 | `0x82cf48` | **CBRANCH** | `` | `(ram, 0x82d133, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 283 | `0x82cf48` | **CAST** | `(unique, 0x1000027e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x82cf4e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 285 | `0x82cf4e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x82cf51` | **BRANCH** | `` | `(ram, 0x82cf6a, 1)` | Unconditional jump to target address |
| 287 | `0x82cf51` | **COPY** | `(unique, 0x1000020a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x82cf55` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000027a, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 289 | `0x82cf55` | **CAST** | `(unique, 0x1000027a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x82cf58` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 291 | `0x82cf5c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3f, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 292 | `0x82cf5c` | **CBRANCH** | `` | `(ram, 0x82cf61, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x82cf60` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x82cf61` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x82cf61` | **PTRSUB** | `(unique, 0x1000019b, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| 296 | `0x82cf61` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000019b, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x82cf68` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 298 | `0x82cf68` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 299 | `0x82cf68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 300 | `0x82cf68` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x82cf68` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x82cf68` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x82cf68` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x82cf68` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x82cf68` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x82cf68` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x82cf68` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x82cf68` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x82cf68` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x82cf68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x82cf68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x82cf68` | **COPY** | `(unique, 0x1000020e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x82cf6a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000020a, 4), (unique, 0x1000020e, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x82cf6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x82cf6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x82cf6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x82cf6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x82cf6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x82cf6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x82cf6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x82cf6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x82cf6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x82cf6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x82cf6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x82cf6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 326 | `0x82cf6d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000282, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 327 | `0x82cf6d` | **CBRANCH** | `` | `(ram, 0x82d13b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 328 | `0x82cf6d` | **CAST** | `(unique, 0x10000282, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x82cf73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000083, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 330 | `0x82cf73` | **INT_AND** | `(unique, 0x10000083, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 331 | `0x82cf76` | **CBRANCH** | `` | `(ram, 0x82d13b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x82cf82` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0xff0, 4), (unique, 0x10000286, 4)` | Signed integer less-than (<) |
| 333 | `0x82cf82` | **CBRANCH** | `` | `(ram, 0x82d13b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 334 | `0x82cf82` | **CAST** | `(unique, 0x10000286, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x82cf88` | **INT_ADD** | `(unique, 0x1000028e, 4)` | `(register, 0x4, 4), (unique, 0x1000028a, 4)` | Integer addition |
| 336 | `0x82cf88` | **CAST** | `(unique, 0x1000028a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 337 | `0x82cf88` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x82cf8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x82cf8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 340 | `0x82cf8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x82cf8e` | **CBRANCH** | `` | `(ram, 0x82d137, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x82cf96` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x6c00, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 343 | `0x82cf96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 344 | `0x82cf98` | **CBRANCH** | `` | `(ram, 0x82cf38, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x82cf9a` | **CBRANCH** | `` | `(ram, 0x82d137, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x82cfa0` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x400, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x82cfa6` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 348 | `0x82cfaa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 349 | `0x82cfaa` | **CBRANCH** | `` | `(ram, 0x82cf1c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x82cfb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd8, 4)` | Load value from memory address |
| 351 | `0x82cfb6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 352 | `0x82cfb8` | **CBRANCH** | `` | `(ram, 0x82d143, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x82cfbe` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 354 | `0x82cfbe` | **COPY** | `(unique, 0x1000023e, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x82cfc0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 356 | `0x82cfc0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x82cfc0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000023e, 4), (unique, 0x10000242, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x82cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x82cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x82cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x82cfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 362 | `0x82cfc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 363 | `0x82cfc7` | **LOAD** | `(unique, 0x10000292, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x82cfc7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 365 | `0x82cfc7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x82cfca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 367 | `0x82cfcc` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x82cfcf` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 369 | `0x82cfd2` | **CBRANCH** | `` | `(ram, 0x82d08a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 370 | `0x82cfd2` | **COPY** | `(unique, 0x10000222, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x82cfd8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x82cfd8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000222, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x82cfd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x82cfd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 375 | `0x82cfdb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 376 | `0x82cfdb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 377 | `0x82cfdb` | **PTRSUB** | `(unique, 0x100001bb, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| 378 | `0x82cfdb` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100001bb, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x82cfe2` | **CBRANCH** | `` | `(ram, 0x82d063, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x82cfe7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 381 | `0x82cfe9` | **CBRANCH** | `` | `(ram, 0x82d153, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x82cfef` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2000, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 383 | `0x82cff5` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 384 | `0x82cff7` | **CBRANCH** | `` | `(ram, 0x82d153, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x82cfff` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000296, 4), (const, 0xfffff000, 4)` | Bitwise AND |
| 386 | `0x82cfff` | **CAST** | `(unique, 0x10000296, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x82d005` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 388 | `0x82d005` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x82d008` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(register, 0x4, 4), (const, 0xffc, 4)` | Integer addition |
| 390 | `0x82d008` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x82d00e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0x6800, 4)` | Integer equality comparison (==) |
| | | | | | |
| 392 | `0x82d010` | **CBRANCH** | `` | `(ram, 0x82d147, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 393 | `0x82d010` | **COPY** | `(unique, 0x10000212, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x82d016` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 395 | `0x82d016` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x82d016` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000212, 4), (unique, 0x10000216, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 397 | `0x82d018` | **CBRANCH** | `` | `(ram, 0x82d028, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 398 | `0x82d018` | **COPY** | `(unique, 0x1000021a, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x82d01a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 400 | `0x82d01c` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 401 | `0x82d01f` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(unique, 0x100002a2, 4), (register, 0xc, 4)` | Integer addition |
| 402 | `0x82d01f` | **CAST** | `(unique, 0x100002a2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 403 | `0x82d01f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x82d021` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0x6800, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 405 | `0x82d026` | **CBRANCH** | `` | `(ram, 0x82d016, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 406 | `0x82d026` | **COPY** | `(unique, 0x10000216, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 407 | `0x82d026` | **COPY** | `(unique, 0x1000021e, 4)` | `(unique, 0x10000216, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x82d028` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0x6800, 4)` | Integer equality comparison (==) |
| 409 | `0x82d028` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x82d028` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000021a, 4), (unique, 0x1000021e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 411 | `0x82d02a` | **CBRANCH** | `` | `(ram, 0x82d147, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x82d030` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 413 | `0x82d032` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100002aa, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 414 | `0x82d032` | **CAST** | `(unique, 0x100002aa, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x82d035` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 416 | `0x82d039` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3f, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 417 | `0x82d039` | **CBRANCH** | `` | `(ram, 0x82d03e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x82d03d` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x82d03e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| 420 | `0x82d03e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 421 | `0x82d040` | **CBRANCH** | `` | `(ram, 0x82d14b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x82d049` | **LOAD** | `(unique, 0x100002ae, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 423 | `0x82d049` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd0, 4)` | Integer inequality comparison (!=) |
| 424 | `0x82d049` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 425 | `0x82d049` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x82d04c` | **CBRANCH** | `` | `(ram, 0x82d14f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x82d052` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 428 | `0x82d052` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x82d055` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x82d058` | **LOAD** | `(unique, 0x100002b2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x82d058` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 432 | `0x82d058` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x82d05b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 434 | `0x82d05d` | **CBRANCH** | `` | `(ram, 0x82cfd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x82d063` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 436 | `0x82d063` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x82d063` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x82d063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 439 | `0x82d067` | **CBRANCH** | `` | `(ram, 0x82d08a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x82d071` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 441 | `0x82d071` | **CBRANCH** | `` | `(ram, 0x82d07f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 442 | `0x82d071` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 443 | `0x82d075` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 444 | `0x82d075` | **INT_RIGHT** | `(register, 0x0, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 445 | `0x82d077` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x0, 4)` | Bitwise OR |
| 446 | `0x82d077` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 447 | `0x82d07a` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | Bitwise OR |
| 448 | `0x82d07a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 449 | `0x82d07d` | **BRANCH** | `` | `(ram, 0x82d08a, 1)` | Unconditional jump to target address |
| | | | | | |
| 450 | `0x82d07f` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 451 | `0x82d082` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 452 | `0x82d082` | **INT_RIGHT** | `(register, 0x0, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 453 | `0x82d084` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x0, 4)` | Bitwise OR |
| 454 | `0x82d084` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 455 | `0x82d087` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | Bitwise OR |
| 456 | `0x82d087` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x82d08a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000222, 4), (register, 0xc, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x82d08a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x82d08a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x82d08a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x82d08a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x82d08a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x82d08a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 464 | `0x82d08d` | **LOAD** | `(unique, 0x100002b6, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 465 | `0x82d08d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| 466 | `0x82d08d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 467 | `0x82d08d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x82d090` | **CBRANCH** | `` | `(ram, 0x82d15b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x82d099` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 470 | `0x82d099` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 471 | `0x82d099` | **PTRSUB** | `(unique, 0x100001db, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| 472 | `0x82d099` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100001db, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 473 | `0x82d0a0` | **CBRANCH** | `` | `(ram, 0x82d15b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 474 | `0x82d0a6` | **LOAD** | `(unique, 0x100002ba, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 475 | `0x82d0a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd0, 4)` | Integer inequality comparison (!=) |
| 476 | `0x82d0a6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x82d0a8` | **CBRANCH** | `` | `(ram, 0x82d157, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 478 | `0x82d0ae` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 479 | `0x82d0b4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x40, 4)` | Signed integer less-than (<) |
| 480 | `0x82d0b4` | **CBRANCH** | `` | `(ram, 0x82cfc0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 481 | `0x82d0b4` | **COPY** | `(unique, 0x1000022a, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 482 | `0x82d0b4` | **COPY** | `(unique, 0x1000023a, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 483 | `0x82d0b4` | **COPY** | `(unique, 0x10000242, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 484 | `0x82d0c0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000226, 4), (unique, 0x1000022a, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x82d0c0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000236, 4), (unique, 0x1000023a, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x82d0c0` | **MULTIEQUAL** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (ram, 0xc9c2dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x82d0c0` | **MULTIEQUAL** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (ram, 0xc9c2e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x82d0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x82d0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x82d0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x82d0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x82d0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x82d0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x82d0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x82d0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x82d0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x82d0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x82d0c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x82d0c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x82d0c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 501 | `0x82d0c3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 502 | `0x82d0c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 503 | `0x82d0c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffe0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 504 | `0x82d0c6` | **CBRANCH** | `` | `(ram, 0x82d15f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 505 | `0x82d0cf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 506 | `0x82d0cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 507 | `0x82d0d1` | **CBRANCH** | `` | `(ram, 0x82d15f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x82d0d7` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2000, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 509 | `0x82d0de` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x81, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 510 | `0x82d0e5` | **INT_LEFT** | `(unique, 0x17200, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 511 | `0x82d0e8` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 512 | `0x82d0eb` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 513 | `0x82d0f5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0xa300, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 514 | `0x82d0f5` | **CBRANCH** | `` | `(ram, 0x82ceda, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x82d0fe` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 516 | `0x82d0fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 517 | `0x82d100` | **CBRANCH** | `` | `(ram, 0x82d163, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x82d105` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 519 | `0x82d105` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 520 | `0x82d105` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 521 | `0x82d108` | **CBRANCH** | `` | `(ram, 0x82d163, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 522 | `0x82d10a` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 523 | `0x82d10d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 524 | `0x82d11c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0xa300, 4), (ram, 0xc9c2dc, 4)` | Signed integer less-than (<) |
| 525 | `0x82d11c` | **CBRANCH** | `` | `(ram, 0x82ce98, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 526 | `0x82d11c` | **COPY** | `(unique, 0x10000252, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **INT_LEFT** | Left bit shift |