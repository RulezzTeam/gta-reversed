# P-code Listing: `FUN_0082218d`

> **Function:** `FUN_0082218d` | **Entry:** `0x82218d` | **Total ops:** 225

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00828f05` | `0x828f05` | — | [method.md](../FUN_00828f05_0x828f05/method.md) | No |
| `__fload_withFB` | `0x828f35` | — | [method.md](../fload_withFB_0x828f35/method.md) | No |
| `FUN_00828ef0` | `0x828ef0` | — | [method.md](../FUN_00828ef0_0x828ef0/method.md) | No |
| `FUN_00828f8e` | `0x828f8e` | — | [method.md](../FUN_00828f8e_0x828f8e/method.md) | No |
| `FUN_00828fd9` | `0x828fd9` | — | [method.md](../FUN_00828fd9_0x828fd9/method.md) | No |
| `FUN_00828e90` | `0x828e90` | — | [method.md](../FUN_00828e90_0x828e90/method.md) | No |
| `__powhlp` | `0x82a941` | — | [method.md](../powhlp_0x82a941/method.md) | No |
| `FUN_00822352` | `0x822352` | — | [method.md](../FUN_00822352_0x822352/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| undefined1[10] | undefined1[10 | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| char | char | — |
| byte | byte | — |
| float10 | float10 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x822190` | **SUBPIECE** | `(stack, 0xfffffffffffffffe, 2)` | `(unique, 0x100000e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x822190` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffe, 2), (register, 0x10a0, 2)` | Concatenate two values into a larger one |
| 2 | `0x822190` | **INT_RIGHT** | `(unique, 0x100000e0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3 | `0x822194` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x10a0, 2), (const, 0x27f, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x82219a` | **CBRANCH** | `` | `(ram, 0x8221a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5 | `0x82219a` | **COPY** | `(unique, 0x100000ec, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x82219c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x828f05, 8)` | Direct function call |
| 7 | `0x82219c` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x82219c` | **INDIRECT** | `(register, 0x1170, 10)` | `(register, 0x1170, 10), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x82219c` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x82219c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x82219c` | **SUBPIECE** | `(stack, 0xfffffffffffffff2, 6)` | `(stack, 0xfffffffffffffff2, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x82219c` | **PIECE** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 13 | `0x82219c` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff2, 10), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x82219c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x82219c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8221a1, 4)` | Direct copy/assignment of a value |
| 16 | `0x82219c` | **COPY** | `(unique, 0x100000e8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x8221a1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7ff00000, 4)` | Bitwise AND |
| 18 | `0x8221a1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x8221a1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000ec, 4), (unique, 0x100000e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x8221a1` | **MULTIEQUAL** | `(register, 0x1170, 10)` | `(register, 0x1170, 10), (register, 0x1170, 10)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x8221a1` | **MULTIEQUAL** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (ram, 0xc9abfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x8221a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x8221a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff2, 10), (stack, 0xffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x8221a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x8221ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x7ff00000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x8221b1` | **CBRANCH** | `` | `(ram, 0x822254, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x8221b1` | **SUBPIECE** | `(stack, 0xfffffffffffffff2, 6)` | `(stack, 0xfffffffffffffff2, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 28 | `0x8221b7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x828f35, 8)` | Direct function call |
| 29 | `0x8221b7` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x8221b7` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x8221b7` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x8221b7` | **INDIRECT** | `(register, 0x1170, 10)` | `(register, 0x1170, 10), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x8221b7` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x8221b7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x8221b7` | **PIECE** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 36 | `0x8221b7` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff2, 10), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x8221b7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x8221b7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8221bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x8221bc` | **CBRANCH** | `` | `(ram, 0x822250, 1), (unique, 0x100000ad, 1)` | Conditional branch based on boolean condition |
| 40 | `0x8221bc` | **BOOL_NEGATE** | `(unique, 0x100000ad, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 41 | `0x8221c2` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x7ff00000, 4)` | Bitwise AND |
| 42 | `0x8221c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x8221c7` | **CBRANCH** | `` | `(ram, 0x8222c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 44 | `0x8221c7` | **SUBPIECE** | `(stack, 0xfffffffffffffff2, 6)` | `(stack, 0xfffffffffffffff2, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 45 | `0x8221c7` | **SUBPIECE** | `(stack, 0xb, 1)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 46 | `0x8221d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000af, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x8221d1` | **INT_AND** | `(unique, 0x100000af, 4)` | `(stack, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 48 | `0x8221d4` | **CBRANCH** | `` | `(ram, 0x82232d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x8221da` | **MULTIEQUAL** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (ram, 0xc9abfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x8221da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff2, 10), (stack, 0xffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x8221da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x8221dc` | **CALL** | `` | `(ram, 0x828ef0, 8)` | Direct function call |
| 53 | `0x8221dc` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x8221dc` | **SUBPIECE** | `(stack, 0xfffffffffffffff2, 6)` | `(stack, 0xfffffffffffffff2, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 55 | `0x8221dc` | **PIECE** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 56 | `0x8221dc` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff2, 10), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x8221dc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x8221dc` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8221e1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x8221e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9abfc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x8221ef` | **CBRANCH** | `` | `(const, 0x3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 61 | `0x8221ef` | **CALL** | `` | `(ram, 0x828f8e, 8)` | Direct function call |
| 62 | `0x8221ef` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x8221ef` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x8221ef` | **COPY** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4)` | Direct copy/assignment of a value |
| 65 | `0x8221ef` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff2, 10), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x8221ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x822200` | **CALL** | `` | `(ram, 0x828fd9, 8)` | Direct function call |
| 68 | `0x822200` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x822200` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x822200` | **COPY** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4)` | Direct copy/assignment of a value |
| 71 | `0x822200` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff2, 10), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x822200` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x822205` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9abfc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 74 | `0x822205` | **MULTIEQUAL** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (ram, 0xc9abfc, 4), (ram, 0xc9abfc, 4...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x822205` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x822205` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff2, 10), (stack, 0xffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x822205` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x82220c` | **CBRANCH** | `` | `(const, 0x3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 79 | `0x82220c` | **CALL** | `` | `(ram, 0x828f8e, 8)` | Direct function call |
| 80 | `0x82220c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x82220c` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x82220c` | **COPY** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4)` | Direct copy/assignment of a value |
| 83 | `0x82220c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x82220c` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff2, 10), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x82220c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x82221d` | **CALL** | `` | `(ram, 0x828e90, 8)` | Direct function call |
| 87 | `0x82221d` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x82221d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x82221d` | **SUBPIECE** | `(stack, 0xfffffffffffffff2, 6)` | `(stack, 0xfffffffffffffff2, 10), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 90 | `0x82221d` | **PIECE** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 91 | `0x82221d` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff2, 10), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x82221d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x82221d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x822222, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x822223` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 95 | `0x822223` | **COPY** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x822228` | **CALL** | `(unique, 0x1000012c, 10)` | `(ram, 0x828f35, 8)` | Direct function call |
| 97 | `0x822228` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x822228` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x822228` | **INDIRECT** | `(register, 0x1170, 10)` | `(register, 0x1170, 10), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x822228` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x822228` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x822228` | **PIECE** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 103 | `0x822228` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff2, 10), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x822228` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x822228` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x82222d, 4)` | Direct copy/assignment of a value |
| 106 | `0x822228` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000012c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x82222d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ca, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 108 | `0x82222d` | **INT_AND** | `(unique, 0x100000ca, 4)` | `(stack, 0x10, 4), (const, 0x80000, 4)` | Bitwise AND |
| | | | | | |
| 109 | `0x822232` | **CBRANCH** | `` | `(ram, 0x822237, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x822234` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 111 | `0x822235` | **BRANCH** | `` | `(ram, 0x82226a, 1)` | Unconditional jump to target address |
| 112 | `0x822235` | **COPY** | `(unique, 0x1000010e, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x822250` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x822252` | **BRANCH** | `` | `(ram, 0x82226a, 1)` | Unconditional jump to target address |
| 115 | `0x822252` | **COPY** | `(unique, 0x100000f0, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| 116 | `0x822252` | **COPY** | `(unique, 0x100000fa, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x822256` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffff, 4)` | Bitwise AND |
| | | | | | |
| 118 | `0x82225b` | **INT_EQUAL** | `(unique, 0x10000077, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 119 | `0x82225b` | **INT_EQUAL** | `(unique, 0x10000078, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x82225f` | **CBRANCH** | `` | `(ram, 0x822224, 1), (unique, 0x100000bb, 1)` | Conditional branch based on boolean condition |
| 121 | `0x82225f` | **BOOL_AND** | `(unique, 0x100000bb, 1)` | `(unique, 0x10000077, 1), (unique, 0x10000078, 1)` | Boolean AND |
| | | | | | |
| 122 | `0x822265` | **CALL** | `(unique, 0x10000122, 10)` | `(ram, 0x828f35, 8)` | Direct function call |
| 123 | `0x822265` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x822265` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x822265` | **INDIRECT** | `(register, 0x1170, 10)` | `(register, 0x1170, 10), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x822265` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x822265` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x822265` | **PIECE** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 129 | `0x822265` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff2, 10), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x822265` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x822265` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x82226a, 4)` | Direct copy/assignment of a value |
| 132 | `0x822265` | **COPY** | `(unique, 0x100000e4, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 133 | `0x822265` | **COPY** | `(unique, 0x10000104, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| 134 | `0x822265` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000122, 10)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x82226a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x100000e4, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x82226a` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(unique, 0x100000f0, 10), (register, 0x1100, 10), (regist...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x82226a` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(unique, 0x100000fa, 10), (unique, 0x10000104, 10), (uniq...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x82226a` | **MULTIEQUAL** | `(register, 0x1170, 10)` | `(register, 0x1170, 10), (register, 0x1170, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x82226a` | **MULTIEQUAL** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (ram, 0xc9abfc, 4), (ram, 0xc9abfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x82226a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x82226a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff2, 10), (stack, 0xffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x82226a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x822270` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x7ff00000, 4)` | Bitwise AND |
| | | | | | |
| 144 | `0x822275` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xfffff, 4)` | Bitwise AND |
| | | | | | |
| 145 | `0x82227b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x7ff00000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x822280` | **CBRANCH** | `` | `(ram, 0x822288, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x822282` | **INT_EQUAL** | `(unique, 0x10000083, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 148 | `0x822282` | **INT_EQUAL** | `(unique, 0x10000084, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x822286` | **CBRANCH** | `` | `(ram, 0x822240, 1), (unique, 0x100000be, 1)` | Conditional branch based on boolean condition |
| 150 | `0x822286` | **BOOL_AND** | `(unique, 0x100000be, 1)` | `(unique, 0x10000083, 1), (unique, 0x10000084, 1)` | Boolean AND |
| | | | | | |
| 151 | `0x822288` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x82228a` | **CBRANCH** | `` | `(ram, 0x822247, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x82228c` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x822295` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 155 | `0x822298` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 156 | `0x82229c` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x822298, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x8222a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82a941, 8), (unique, 0xaa00, 8), (unique, 0xaa00,...` | Direct function call |
| 158 | `0x8222a0` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x8222a0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x8222a0` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 10)` | `(unique, 0x10000118, 10), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x8222a0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x8222a0` | **COPY** | `(unique, 0x10000118, 10)` | `(unique, 0x10000136, 10)` | Direct copy/assignment of a value |
| 163 | `0x8222a0` | **CAST** | `(unique, 0x10000136, 10)` | `(register, 0x1170, 10)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x8222b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x8222b3` | **CBRANCH** | `` | `(const, 0x3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 166 | `0x8222b3` | **CALL** | `` | `(ram, 0x828f8e, 8)` | Direct function call |
| 167 | `0x8222b3` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 168 | `0x8222b3` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x8222b3` | **COPY** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4)` | Direct copy/assignment of a value |
| 170 | `0x8222b3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x8222b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x8222c7` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0xfffff, 4)` | Bitwise AND |
| | | | | | |
| 173 | `0x8222cc` | **INT_NOTEQUAL** | `(unique, 0x10000097, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 174 | `0x8222cc` | **INT_NOTEQUAL** | `(unique, 0x10000098, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 175 | `0x8222d0` | **BOOL_OR** | `(unique, 0x17c00, 1)` | `(unique, 0x10000097, 1), (unique, 0x10000098, 1)` | Boolean OR |
| 176 | `0x8222d0` | **CBRANCH** | `` | `(ram, 0x8221cd, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x8222dc` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 178 | `0x8222e1` | **BOOL_AND** | `(register, 0x206, 1)` | `(unique, 0x1000009b, 1), (unique, 0x1000009c, 1)` | Boolean AND |
| 179 | `0x8222e1` | **INT_EQUAL** | `(unique, 0x1000009b, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 180 | `0x8222e1` | **INT_EQUAL** | `(unique, 0x1000009c, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x8222e5` | **CBRANCH** | `` | `(ram, 0x822324, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x8222e7` | **CALL** | `` | `(ram, 0x822352, 8)` | Direct function call |
| 183 | `0x8222e7` | **INDIRECT** | `(register, 0x4, 1)` | `(const, 0x0, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x8222e7` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x8222e7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x8222e7` | **PIECE** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 187 | `0x8222e7` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff2, 10), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x8222e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x8222e7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8222ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x8222f0` | **INT_RIGHT** | `(register, 0x5, 1)` | `(stack, 0xb, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 191 | `0x8222f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ce, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 192 | `0x8222f3` | **INT_AND** | `(unique, 0x100000ce, 4)` | `(stack, 0x10, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 193 | `0x8222fb` | **CBRANCH** | `` | `(ram, 0x822313, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x822315` | **INT_AND** | `(unique, 0xae000, 1)` | `(register, 0x5, 1), (register, 0x4, 1)` | Bitwise AND |
| 195 | `0x822315` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 196 | `0x822317` | **CBRANCH** | `` | `(const, 0x3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 197 | `0x822317` | **CALL** | `` | `(ram, 0x828f8e, 8)` | Direct function call |
| 198 | `0x822317` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 199 | `0x822317` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x822317` | **COPY** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4)` | Direct copy/assignment of a value |
| 201 | `0x822317` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff2, 10), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x822317` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x82231f` | **CALL** | `` | `(ram, 0x828f8e, 8)` | Direct function call |
| 204 | `0x82231f` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 205 | `0x82231f` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x82231f` | **COPY** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4)` | Direct copy/assignment of a value |
| 207 | `0x82231f` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff2, 10), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x82231f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x822328` | **CALL** | `` | `(ram, 0x828f8e, 8)` | Direct function call |
| 210 | `0x822328` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 211 | `0x822328` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x822328` | **COPY** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4)` | Direct copy/assignment of a value |
| 213 | `0x822328` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff2, 10), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x822328` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x82232f` | **CALL** | `` | `(ram, 0x822352, 8)` | Direct function call |
| 216 | `0x82232f` | **INDIRECT** | `(register, 0x4, 1)` | `(const, 0x0, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x82232f` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x82232f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x82232f` | **PIECE** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 220 | `0x82232f` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 10)` | `(stack, 0xfffffffffffffff2, 10), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x82232f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x82232f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x822334, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x822336` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 224 | `0x822338` | **CBRANCH** | `` | `(ram, 0x8221da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **BOOL_AND** | Boolean AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT2FLOAT** | P-code operation |
| **BOOL_OR** | Boolean OR |