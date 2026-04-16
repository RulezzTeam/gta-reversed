_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0115a0c0`

> **Function:** `FUN_0115a0c0` | **Entry:** `0x115a0c0` | **Total ops:** 1196

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155794e, 4)` | — | — | Yes |
| `?` | `(ram, 0x155785a, 4)` | — | — | Yes |
| `?` | `(ram, 0x15576ee, 4)` | — | — | Yes |
| `?` | `(unique, 0x1000039a, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557952, 4)` | — | — | Yes |
| `?` | `(unique, 0x1000039e, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557946, 4)` | — | — | Yes |
| `?` | `(ram, 0x155765a, 4)` | — | — | Yes |
| `?` | `(ram, 0x155783a, 4)` | — | — | Yes |
| `?` | `(unique, 0x100003a2, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557632, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| char * | char | — |
| undefined * | undefined | — |
| undefined1 | undefined1 | — |
| char[5] | char[5 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115a0c5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x115a0ca, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x115a0ca` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffa198, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x115a0cf` | **COPY** | `(stack, 0xffffffffffffa174, 4)` | `(const, 0x20019, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x115a0e0` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155794e, 4)` | Indirect (virtual/computed) function call |
| 4 | `0x115a0e0` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x115a0e0` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x115a0e0` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x115a0e0` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x115a0e0` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x115a0e0` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x115a0e0` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x115a0e0` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x115a0e0` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x115a0e0` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x115a0e0` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x115a0e0` | **INDIRECT** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x115a0e0` | **INDIRECT** | `(stack, 0xffffffffffffa178, 4)` | `(unique, 0x7600, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x115a0e0` | **INDIRECT** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x115a0e0` | **INDIRECT** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x115a0e0` | **INDIRECT** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x115a0e0` | **INDIRECT** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x115a0e0` | **INDIRECT** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x115a0e0` | **INDIRECT** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x115a0e0` | **INDIRECT** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x115a0e0` | **INDIRECT** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x115a0e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x115a0e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x115a0e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x115a0e8` | **CBRANCH** | `` | `(ram, 0x115a0f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x115a0ea` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x115a0f3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 31 | `0x115a0f3` | **COPY** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4)` | Direct copy/assignment of a value |
| 32 | `0x115a0f3` | **COPY** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4)` | Direct copy/assignment of a value |
| 33 | `0x115a0f3` | **COPY** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4)` | Direct copy/assignment of a value |
| 34 | `0x115a0f3` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 35 | `0x115a0f3` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 36 | `0x115a0f3` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |
| 37 | `0x115a0f3` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |
| 38 | `0x115a0f3` | **COPY** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |
| 39 | `0x115a0f3` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 40 | `0x115a0f3` | **COPY** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4)` | Direct copy/assignment of a value |
| 41 | `0x115a0f3` | **COPY** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x115a0f6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffab20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x115a0fe` | **INT_2COMP** | `(register, 0x0, 4)` | `(unique, 0x100003cc, 4)` | Two's complement negation (unary minus) |
| 44 | `0x115a0fe` | **CAST** | `(unique, 0x100003cc, 4)` | `(unique, 0x7f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x115a101` | **COPY** | `(stack, 0xffffffffffffa180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x115a109` | **COPY** | `(stack, 0xffffffffffffa16c, 4)` | `(const, 0x41, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x115a111` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffac40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x115a120` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x7f00, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x115a120` | **MULTIEQUAL** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (ram, 0x1421e54, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x115a120` | **MULTIEQUAL** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (ram, 0x1421e58, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x115a120` | **MULTIEQUAL** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (ram, 0x1421e5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x115a120` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x115a120` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x115a120` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x115a120` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x115a120` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x115a120` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x115a120` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x115a120` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x115a120` | **MULTIEQUAL** | `(stack, 0xffffffffffffa16c, 4)` | `(stack, 0xffffffffffffa16c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x115a120` | **MULTIEQUAL** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (stack, 0xffffffffffffa17...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x115a120` | **MULTIEQUAL** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (stack, 0xffffffffffffa17...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x115a120` | **MULTIEQUAL** | `(stack, 0xffffffffffffa17c, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffa17c, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x115a120` | **MULTIEQUAL** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (stack, 0xffffffffffffa18...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x115a120` | **MULTIEQUAL** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (stack, 0xffffffffffffa18...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x115a120` | **MULTIEQUAL** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (stack, 0xffffffffffffa18...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x115a120` | **MULTIEQUAL** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (stack, 0xffffffffffffa19...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x115a120` | **MULTIEQUAL** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (stack, 0xffffffffffffa19...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x115a120` | **MULTIEQUAL** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (stack, 0xffffffffffffa19...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x115a120` | **MULTIEQUAL** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (stack, 0xffffffffffffa1a...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x115a120` | **MULTIEQUAL** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (stack, 0xffffffffffffa31...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x115a120` | **MULTIEQUAL** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (stack, 0xffffffffffffa32...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x115a120` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x115a120` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x115a120` | **COPY** | `(unique, 0x1000039a, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x115a12b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffa19c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x115a135` | **CALLIND** | `` | `(ram, 0x155785a, 4), (unique, 0x7600, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 78 | `0x115a135` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x115a135` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x115a135` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x115a135` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x115a135` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x115a135` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x115a135` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x115a135` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x115a135` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x115a135` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x115a135` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x115a135` | **INDIRECT** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x115a135` | **INDIRECT** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x115a135` | **INDIRECT** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x115a135` | **INDIRECT** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x115a135` | **INDIRECT** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x115a135` | **INDIRECT** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x115a135` | **INDIRECT** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x115a135` | **INDIRECT** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x115a135` | **INDIRECT** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x115a135` | **INDIRECT** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x115a135` | **INDIRECT** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x115a135` | **INDIRECT** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x115a135` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x115a135` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x115a135` | **PTRSUB** | `(unique, 0x100002d9, 4)` | `(const, 0x0, 4), (const, 0x154587c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x115a13a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffa1a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x115a13f` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15576ee, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 106 | `0x115a13f` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x115a13f` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x115a13f` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x115a13f` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x115a13f` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x115a13f` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x115a13f` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x115a13f` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x115a13f` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x115a13f` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x115a13f` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x115a13f` | **INDIRECT** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x115a13f` | **INDIRECT** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x115a13f` | **INDIRECT** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x115a13f` | **INDIRECT** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x115a13f` | **INDIRECT** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x115a13f` | **INDIRECT** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x115a13f` | **INDIRECT** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x115a13f` | **INDIRECT** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x115a13f` | **INDIRECT** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x115a13f` | **INDIRECT** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x115a13f` | **INDIRECT** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x115a13f` | **INDIRECT** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x115a13f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x115a13f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x115a145` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x115a148` | **CBRANCH** | `` | `(ram, 0x115a585, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x115a153` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffa1dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 134 | `0x115a160` | **COPY** | `(stack, 0xffffffffffffa1a2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x115a165` | **COPY** | `(stack, 0xffffffffffffa178, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x115a16d` | **CALLIND** | `` | `(unique, 0x1000039a, 4), (unique, 0x7f00, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 137 | `0x115a16d` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x115a16d` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x115a16d` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x115a16d` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x115a16d` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x115a16d` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x115a16d` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x115a16d` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x115a16d` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x115a16d` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x115a16d` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x115a16d` | **INDIRECT** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x115a16d` | **INDIRECT** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x115a16d` | **INDIRECT** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x115a16d` | **INDIRECT** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x115a16d` | **INDIRECT** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x115a16d` | **INDIRECT** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x115a16d` | **INDIRECT** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x115a16d` | **INDIRECT** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x115a16d` | **INDIRECT** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x115a16d` | **INDIRECT** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x115a16d` | **INDIRECT** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x115a16d` | **INDIRECT** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x115a16d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x115a16d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x115a16d` | **PTRSUB** | `(unique, 0x100002cd, 4)` | `(const, 0x0, 4), (const, 0x154584c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x115a172` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffa178, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x115a177` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffa21c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x115a183` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffa174, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x115a18a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffa1dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x115a193` | **COPY** | `(stack, 0xffffffffffffa174, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x115a19b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557952, 4), (stack, 0xffffffffffffa184, 4), (uni...` | Indirect (virtual/computed) function call |
| 169 | `0x115a19b` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x115a19b` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x115a19b` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x115a19b` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x115a19b` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x115a19b` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x115a19b` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x115a19b` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x115a19b` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x115a19b` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x115a19b` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x115a19b` | **INDIRECT** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x115a19b` | **INDIRECT** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x115a19b` | **INDIRECT** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x115a19b` | **INDIRECT** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x115a19b` | **INDIRECT** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x115a19b` | **INDIRECT** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x115a19b` | **INDIRECT** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x115a19b` | **INDIRECT** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x115a19b` | **INDIRECT** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x115a19b` | **INDIRECT** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x115a19b` | **INDIRECT** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x115a19b` | **INDIRECT** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x115a19b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x115a19b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x115a1a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 195 | `0x115a1a3` | **CBRANCH** | `` | `(ram, 0x115a585, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x115a1ad` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x115a1b1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100003d0, 4)` | Signed integer less-than (<) |
| 198 | `0x115a1b1` | **CBRANCH** | `` | `(ram, 0x115a1cf, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 199 | `0x115a1b1` | **CAST** | `(unique, 0x100003d0, 4)` | `(stack, 0xffffffffffffa178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x115a1b3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x115a1b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (stack, 0xffffffffffffa31...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x115a1b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (stack, 0xffffffffffffa32...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x115a1b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 204 | `0x115a1b8` | **PTRSUB** | `(unique, 0x10000319, 4)` | `(register, 0x10, 4), (const, 0xffffa21c, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x115a1b8` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000319, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x115a1bf` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 207 | `0x115a1c1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 208 | `0x115a1c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 209 | `0x115a1c6` | **INDIRECT** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x115a1c6` | **INDIRECT** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x115a1c6` | **PTRSUB** | `(unique, 0x10000329, 4)` | `(register, 0x10, 4), (const, 0xffffa31c, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x115a1c6` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000329, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x115a1cd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x100003d4, 4)` | Signed integer less-than (<) |
| 214 | `0x115a1cd` | **CBRANCH** | `` | `(ram, 0x115a1b3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 215 | `0x115a1cd` | **CAST** | `(unique, 0x100003d4, 4)` | `(stack, 0xffffffffffffa178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x115a1cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (stack, 0xffffffffffffa31...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x115a1cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (stack, 0xffffffffffffa32...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x115a1d4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0xc, 4), (const, 0xfffffedc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x115a1e0` | **CALLIND** | `` | `(unique, 0x1000039a, 4), (unique, 0x6800, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 220 | `0x115a1e0` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x115a1e0` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x115a1e0` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x115a1e0` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x115a1e0` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x115a1e0` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x115a1e0` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x115a1e0` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x115a1e0` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x115a1e0` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x115a1e0` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x115a1e0` | **INDIRECT** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x115a1e0` | **INDIRECT** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x115a1e0` | **INDIRECT** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x115a1e0` | **INDIRECT** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x115a1e0` | **INDIRECT** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x115a1e0` | **INDIRECT** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x115a1e0` | **INDIRECT** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x115a1e0` | **INDIRECT** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x115a1e0` | **INDIRECT** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x115a1e0` | **INDIRECT** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x115a1e0` | **INDIRECT** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x115a1e0` | **INDIRECT** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x115a1e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x115a1e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x115a1e0` | **PTRSUB** | `(unique, 0x100002d5, 4)` | `(const, 0x0, 4), (const, 0x1545860, 4)` | Pointer subtraction or struct field offset access |
| 246 | `0x115a1e0` | **COPY** | `(unique, 0x1000039e, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x115a1ec` | **INT_NOTEQUAL** | `(unique, 0x10000375, 1)` | `(unique, 0x1000037e, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 248 | `0x115a1ef` | **PTRSUB** | `(unique, 0x10000331, 4)` | `(register, 0x10, 4), (const, 0xffffa31c, 4)` | Pointer subtraction or struct field offset access |
| 249 | `0x115a1ef` | **PTRADD** | `(unique, 0x7f00, 4)` | `(unique, 0x10000331, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x115a1f6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0xc, 4), (const, 0xfffffee0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x115a1fc` | **CBRANCH** | `` | `(ram, 0x115a20c, 1), (unique, 0x10000375, 1)` | Conditional branch based on boolean condition |
| 252 | `0x115a1fc` | **MULTIEQUAL** | `(unique, 0x10000376, 4)` | `(unique, 0x7f00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x115a1fc` | **MULTIEQUAL** | `(unique, 0x1000037a, 4)` | `(unique, 0x6800, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x115a1fc` | **MULTIEQUAL** | `(unique, 0x1000037e, 1)` | `(unique, 0x100003be, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x115a1fc` | **COPY** | `(unique, 0x100003be, 1)` | `(stack, 0xffffffffffffa320, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x115a200` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000037a, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 257 | `0x115a202` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000376, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 258 | `0x115a202` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 259 | `0x115a205` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000037a, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x115a206` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000376, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x115a20c` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000376, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x115a20d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000037a, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 263 | `0x115a210` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 264 | `0x115a212` | **INT_NOTEQUAL** | `(unique, 0x1000029f, 1)` | `(unique, 0x1000029e, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 265 | `0x115a215` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0xc, 4), (const, 0xffffff00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x115a21d` | **CBRANCH** | `` | `(ram, 0x115a22c, 1), (unique, 0x1000029f, 1)` | Conditional branch based on boolean condition |
| 267 | `0x115a21d` | **MULTIEQUAL** | `(unique, 0x1000029a, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x115a21d` | **MULTIEQUAL** | `(unique, 0x1000029e, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x115a21d` | **MULTIEQUAL** | `(unique, 0x100002a0, 4)` | `(unique, 0x100003ba, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x115a21d` | **COPY** | `(unique, 0x100003ba, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x115a220` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a0, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 272 | `0x115a222` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000029a, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 273 | `0x115a222` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 274 | `0x115a225` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x100002a0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x115a226` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000029a, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x115a22c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000029a, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 277 | `0x115a22c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 278 | `0x115a22f` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000385, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x115a230` | **INT_NOTEQUAL** | `(unique, 0x10000380, 1)` | `(unique, 0x1000037f, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 280 | `0x115a233` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a0, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 281 | `0x115a238` | **CBRANCH** | `` | `(ram, 0x115a24c, 1), (unique, 0x10000380, 1)` | Conditional branch based on boolean condition |
| 282 | `0x115a238` | **MULTIEQUAL** | `(unique, 0x1000037f, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x115a238` | **MULTIEQUAL** | `(unique, 0x10000381, 4)` | `(unique, 0x100003bf, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x115a238` | **MULTIEQUAL** | `(unique, 0x10000385, 4)` | `(unique, 0x100003c3, 4), (unique, 0x100003c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x115a238` | **COPY** | `(unique, 0x100003bf, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 286 | `0x115a238` | **COPY** | `(unique, 0x100003c3, 4)` | `(unique, 0x1000029a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x115a240` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000381, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 288 | `0x115a242` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000385, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 289 | `0x115a242` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 290 | `0x115a245` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x10000381, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x115a24a` | **COPY** | `(unique, 0x100003c7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x115a254` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0xc, 4), (const, 0xfffffee0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x115a25b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffa71c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 294 | `0x115a268` | **CALLIND** | `` | `(ram, 0x155785a, 4), (unique, 0x7f00, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 295 | `0x115a268` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x115a268` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x115a268` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x115a268` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x115a268` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x115a268` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x115a268` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x115a268` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x115a268` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x115a268` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x115a268` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x115a268` | **INDIRECT** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x115a268` | **INDIRECT** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x115a268` | **INDIRECT** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x115a268` | **INDIRECT** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x115a268` | **INDIRECT** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x115a268` | **INDIRECT** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x115a268` | **INDIRECT** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x115a268` | **INDIRECT** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x115a268` | **INDIRECT** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x115a268` | **INDIRECT** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x115a268` | **INDIRECT** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x115a268` | **INDIRECT** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x115a268` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x115a268` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x115a268` | **PTRSUB** | `(unique, 0x100002e5, 4)` | `(const, 0x0, 4), (const, 0x15459bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 321 | `0x115a26d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffa188, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 322 | `0x115a279` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffa71c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 323 | `0x115a286` | **COPY** | `(stack, 0xffffffffffffa174, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x115a28e` | **COPY** | `(stack, 0xffffffffffffa178, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x115a296` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155794e, 4), (const, 0x80000002, 4), (unique, 0x7...` | Indirect (virtual/computed) function call |
| 326 | `0x115a296` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x115a296` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x115a296` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x115a296` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x115a296` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x115a296` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x115a296` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x115a296` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x115a296` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x115a296` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x115a296` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x115a296` | **INDIRECT** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x115a296` | **INDIRECT** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x115a296` | **INDIRECT** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x115a296` | **INDIRECT** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x115a296` | **INDIRECT** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x115a296` | **INDIRECT** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x115a296` | **INDIRECT** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x115a296` | **INDIRECT** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x115a296` | **INDIRECT** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x115a296` | **INDIRECT** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x115a296` | **INDIRECT** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x115a296` | **INDIRECT** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x115a296` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x115a296` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 351 | `0x115a29c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 352 | `0x115a29e` | **CBRANCH** | `` | `(ram, 0x115a2f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x115a2a0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffa164, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 354 | `0x115a2a9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffa208, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 355 | `0x115a2b1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffa160, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 356 | `0x115a2c6` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557952, 4), (stack, 0xffffffffffffa174, 4), (uni...` | Indirect (virtual/computed) function call |
| 357 | `0x115a2c6` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x115a2c6` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x115a2c6` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x115a2c6` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x115a2c6` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x115a2c6` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x115a2c6` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x115a2c6` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x115a2c6` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x115a2c6` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x115a2c6` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x115a2c6` | **INDIRECT** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x115a2c6` | **INDIRECT** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x115a2c6` | **INDIRECT** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x115a2c6` | **INDIRECT** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x115a2c6` | **INDIRECT** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x115a2c6` | **INDIRECT** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x115a2c6` | **INDIRECT** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x115a2c6` | **INDIRECT** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x115a2c6` | **INDIRECT** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x115a2c6` | **INDIRECT** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x115a2c6` | **INDIRECT** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x115a2c6` | **INDIRECT** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x115a2c6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x115a2c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x115a2c6` | **PTRSUB** | `(unique, 0x100002e1, 4)` | `(const, 0x0, 4), (const, 0x15459ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 383 | `0x115a2cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 384 | `0x115a2ce` | **CBRANCH** | `` | `(ram, 0x115a2e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x115a2d0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffa1f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 386 | `0x115a2d8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0xc, 4), (const, 0x100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x115a2e4` | **CALLIND** | `` | `(unique, 0x1000039e, 4), (unique, 0x6800, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 388 | `0x115a2e4` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x115a2e4` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x115a2e4` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x115a2e4` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x115a2e4` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x115a2e4` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x115a2e4` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x115a2e4` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x115a2e4` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x115a2e4` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x115a2e4` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x115a2e4` | **INDIRECT** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x115a2e4` | **INDIRECT** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x115a2e4` | **INDIRECT** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x115a2e4` | **INDIRECT** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x115a2e4` | **INDIRECT** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x115a2e4` | **INDIRECT** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x115a2e4` | **INDIRECT** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x115a2e4` | **INDIRECT** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x115a2e4` | **INDIRECT** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x115a2e4` | **INDIRECT** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x115a2e4` | **INDIRECT** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x115a2e4` | **INDIRECT** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x115a2e4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x115a2e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x115a2e4` | **PTRSUB** | `(unique, 0x100002d1, 4)` | `(const, 0x0, 4), (const, 0x154585c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 414 | `0x115a2e9` | **MULTIEQUAL** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (ram, 0x1421e54, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x115a2e9` | **MULTIEQUAL** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (ram, 0x1421e58, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x115a2e9` | **MULTIEQUAL** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (ram, 0x1421e5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x115a2e9` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x115a2e9` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x115a2e9` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x115a2e9` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x115a2e9` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x115a2e9` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x115a2e9` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x115a2e9` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x115a2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (stack, 0xffffffffffffa17...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x115a2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (stack, 0xffffffffffffa17...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x115a2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (stack, 0xffffffffffffa17...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x115a2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (stack, 0xffffffffffffa18...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x115a2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (stack, 0xffffffffffffa18...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x115a2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (stack, 0xffffffffffffa18...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x115a2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (stack, 0xffffffffffffa19...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x115a2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (stack, 0xffffffffffffa19...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x115a2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (stack, 0xffffffffffffa19...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x115a2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (stack, 0xffffffffffffa1a...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x115a2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (stack, 0xffffffffffffa31...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x115a2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (stack, 0xffffffffffffa32...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x115a2e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x115a2e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 439 | `0x115a2ee` | **CALLIND** | `` | `(ram, 0x1557946, 4), (register, 0x18, 4)` | Indirect (virtual/computed) function call |
| 440 | `0x115a2ee` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x115a2ee` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x115a2ee` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x115a2ee` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x115a2ee` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x115a2ee` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x115a2ee` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x115a2ee` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x115a2ee` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x115a2ee` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x115a2ee` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x115a2ee` | **INDIRECT** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x115a2ee` | **INDIRECT** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x115a2ee` | **INDIRECT** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x115a2ee` | **INDIRECT** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x115a2ee` | **INDIRECT** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x115a2ee` | **INDIRECT** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x115a2ee` | **INDIRECT** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x115a2ee` | **INDIRECT** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x115a2ee` | **INDIRECT** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x115a2ee` | **INDIRECT** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x115a2ee` | **INDIRECT** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x115a2ee` | **INDIRECT** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x115a2ee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x115a2ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x115a2f4` | **MULTIEQUAL** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (ram, 0x1421e54, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x115a2f4` | **MULTIEQUAL** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (ram, 0x1421e58, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x115a2f4` | **MULTIEQUAL** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (ram, 0x1421e5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x115a2f4` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x115a2f4` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x115a2f4` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x115a2f4` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x115a2f4` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x115a2f4` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x115a2f4` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x115a2f4` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x115a2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (stack, 0xffffffffffffa17...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x115a2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (stack, 0xffffffffffffa17...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x115a2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (stack, 0xffffffffffffa17...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x115a2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (stack, 0xffffffffffffa18...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x115a2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (stack, 0xffffffffffffa18...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x115a2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (stack, 0xffffffffffffa18...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x115a2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (stack, 0xffffffffffffa19...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x115a2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (stack, 0xffffffffffffa19...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x115a2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (stack, 0xffffffffffffa19...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x115a2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (stack, 0xffffffffffffa1a...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x115a2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (stack, 0xffffffffffffa31...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x115a2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (stack, 0xffffffffffffa32...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x115a2f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x115a2f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 490 | `0x115a303` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffa188, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 491 | `0x115a308` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155765a, 4), (unique, 0x7600, 4), (const, 0x80000...` | Indirect (virtual/computed) function call |
| 492 | `0x115a308` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x115a308` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x115a308` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x115a308` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x115a308` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x115a308` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x115a308` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x115a308` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x115a308` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x115a308` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x115a308` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x115a308` | **INDIRECT** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x115a308` | **INDIRECT** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x115a308` | **INDIRECT** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x115a308` | **INDIRECT** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x115a308` | **INDIRECT** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x115a308` | **INDIRECT** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x115a308` | **INDIRECT** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x115a308` | **INDIRECT** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x115a308` | **INDIRECT** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x115a308` | **INDIRECT** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x115a308` | **INDIRECT** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x115a308` | **INDIRECT** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x115a308` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x115a308` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 517 | `0x115a310` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 518 | `0x115a317` | **CBRANCH** | `` | `(ram, 0x115a585, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x115a320` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffa18c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 520 | `0x115a331` | **COPY** | `(register, 0x4, 4)` | `(const, 0x264, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x115a336` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x1421e48, 4)` | Pointer subtraction or struct field offset access |
| 522 | `0x115a336` | **COPY** | `(unique, 0x100003b2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 523 | `0x115a33b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 524 | `0x115a33b` | **CBRANCH** | `` | `(ram, 0x115a33d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 525 | `0x115a33b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 526 | `0x115a33b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 527 | `0x115a33b` | **BRANCH** | `` | `(ram, 0x115a33b, 1)` | Unconditional jump to target address |
| 528 | `0x115a33b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x115a33b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003b2, 4), (unique, 0x100003b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x115a33b` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x115a33b` | **MULTIEQUAL** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (ram, 0x1421e54, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x115a33b` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x115a33b` | **MULTIEQUAL** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (ram, 0x1421e58, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x115a33b` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x115a33b` | **MULTIEQUAL** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (ram, 0x1421e5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x115a33b` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x115a33b` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x115a33b` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x115a33b` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x115a33b` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x115a33b` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x115a33b` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x115a33b` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x115a33b` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x115a33b` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x115a33b` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x115a33b` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x115a33b` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x115a33b` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x115a33b` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x115a33b` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x115a33b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 553 | `0x115a33b` | **COPY** | `(unique, 0x100003b6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 554 | `0x115a341` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffa190, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 555 | `0x115a354` | **COPY** | `(stack, 0xffffffffffffa18c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 556 | `0x115a358` | **COPY** | `(stack, 0xffffffffffffa198, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 557 | `0x115a35c` | **COPY** | `(stack, 0xffffffffffffa190, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 558 | `0x115a360` | **COPY** | `(stack, 0xffffffffffffa194, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 559 | `0x115a364` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155783a, 4), (register, 0x0, 4), (const, 0x2d1400...` | Indirect (virtual/computed) function call |
| 560 | `0x115a364` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x115a364` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x115a364` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x115a364` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x115a364` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x115a364` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x115a364` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x115a364` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x115a364` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x115a364` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x115a364` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x115a364` | **INDIRECT** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x115a364` | **INDIRECT** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x115a364` | **INDIRECT** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x115a364` | **INDIRECT** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x115a364` | **INDIRECT** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x115a364` | **INDIRECT** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x115a364` | **INDIRECT** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x115a364` | **INDIRECT** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x115a364` | **INDIRECT** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x115a364` | **INDIRECT** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x115a364` | **INDIRECT** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x115a364` | **INDIRECT** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x115a364` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x115a364` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x115a364` | **PTRSUB** | `(unique, 0x100002b1, 4)` | `(const, 0x0, 4), (const, 0x1421e48, 4)` | Pointer subtraction or struct field offset access |
| 586 | `0x115a364` | **COPY** | `(unique, 0x100003a2, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 587 | `0x115a36a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 588 | `0x115a36c` | **CBRANCH** | `` | `(ram, 0x115a374, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 589 | `0x115a379` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1421e54, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 590 | `0x115a381` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0xc, 4), (const, 0x200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 591 | `0x115a387` | **CBRANCH** | `` | `(ram, 0x115a3c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 592 | `0x115a394` | **COPY** | `(ram, 0x1421e54, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 593 | `0x115a39e` | **CALLIND** | `` | `(ram, 0x155785a, 4), (unique, 0x6800, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 594 | `0x115a39e` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x115a39e` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x115a39e` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x115a39e` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x115a39e` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x115a39e` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x115a39e` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x115a39e` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x115a39e` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x115a39e` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x115a39e` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x115a39e` | **INDIRECT** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x115a39e` | **INDIRECT** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x115a39e` | **INDIRECT** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x115a39e` | **INDIRECT** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x115a39e` | **INDIRECT** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x115a39e` | **INDIRECT** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x115a39e` | **INDIRECT** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x115a39e` | **INDIRECT** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x115a39e` | **INDIRECT** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x115a39e` | **INDIRECT** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x115a39e` | **INDIRECT** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x115a39e` | **INDIRECT** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x115a39e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x115a39e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x115a39e` | **PTRSUB** | `(unique, 0x100002b5, 4)` | `(const, 0x0, 4), (const, 0x1421e78, 4)` | Pointer subtraction or struct field offset access |
| 620 | `0x115a39e` | **PTRSUB** | `(unique, 0x100002c5, 4)` | `(const, 0x0, 4), (const, 0x1545844, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 621 | `0x115a3a6` | **INT_ADD** | `(unique, 0x6800, 4)` | `(ram, 0x1421e54, 4), (const, 0x1421e50, 4)` | Integer addition |
| | | | | | |
| 622 | `0x115a3ad` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0xc, 4), (const, 0x209, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 623 | `0x115a3b9` | **CALLIND** | `` | `(unique, 0x100003a2, 4), (unique, 0x6800, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 624 | `0x115a3b9` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x115a3b9` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x115a3b9` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x115a3b9` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x115a3b9` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x115a3b9` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x115a3b9` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x115a3b9` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x115a3b9` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x115a3b9` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x115a3b9` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x115a3b9` | **INDIRECT** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x115a3b9` | **INDIRECT** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x115a3b9` | **INDIRECT** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x115a3b9` | **INDIRECT** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x115a3b9` | **INDIRECT** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x115a3b9` | **INDIRECT** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x115a3b9` | **INDIRECT** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x115a3b9` | **INDIRECT** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x115a3b9` | **INDIRECT** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x115a3b9` | **INDIRECT** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x115a3b9` | **INDIRECT** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x115a3b9` | **INDIRECT** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x115a3b9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x115a3b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x115a3b9` | **PTRSUB** | `(unique, 0x100002bd, 4)` | `(const, 0x0, 4), (const, 0x154583c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 650 | `0x115a3c0` | **INT_ADD** | `(unique, 0x6800, 4)` | `(ram, 0x1421e54, 4), (const, 0x1421e60, 4)` | Integer addition |
| | | | | | |
| 651 | `0x115a3c7` | **BRANCH** | `` | `(ram, 0x115a3ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 652 | `0x115a3c9` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003d8, 4), (ram, 0x1421e54, 4)` | Integer addition |
| 653 | `0x115a3c9` | **PTRSUB** | `(unique, 0x100002a5, 4)` | `(const, 0x0, 4), (const, 0x1421e48, 4)` | Pointer subtraction or struct field offset access |
| 654 | `0x115a3c9` | **CAST** | `(unique, 0x100003d8, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x115a3d6` | **CALLIND** | `` | `(ram, 0x155785a, 4), (unique, 0x6800, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 656 | `0x115a3d6` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x115a3d6` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x115a3d6` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x115a3d6` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x115a3d6` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x115a3d6` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x115a3d6` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x115a3d6` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x115a3d6` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x115a3d6` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x115a3d6` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x115a3d6` | **INDIRECT** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x115a3d6` | **INDIRECT** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x115a3d6` | **INDIRECT** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x115a3d6` | **INDIRECT** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x115a3d6` | **INDIRECT** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x115a3d6` | **INDIRECT** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x115a3d6` | **INDIRECT** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x115a3d6` | **INDIRECT** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x115a3d6` | **INDIRECT** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x115a3d6` | **INDIRECT** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x115a3d6` | **INDIRECT** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x115a3d6` | **INDIRECT** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x115a3d6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x115a3d6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x115a3d6` | **PTRSUB** | `(unique, 0x100002c9, 4)` | `(const, 0x0, 4), (const, 0x1545844, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 682 | `0x115a3dd` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003dc, 4), (ram, 0x1421e58, 4)` | Integer addition |
| 683 | `0x115a3dd` | **PTRSUB** | `(unique, 0x100002a9, 4)` | `(const, 0x0, 4), (const, 0x1421e48, 4)` | Pointer subtraction or struct field offset access |
| 684 | `0x115a3dd` | **CAST** | `(unique, 0x100003dc, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 685 | `0x115a3e4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0xc, 4), (const, 0x209, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 686 | `0x115a3f0` | **CALLIND** | `` | `(unique, 0x100003a2, 4), (unique, 0x6800, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 687 | `0x115a3f0` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x115a3f0` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x115a3f0` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x115a3f0` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x115a3f0` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x115a3f0` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x115a3f0` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x115a3f0` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x115a3f0` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x115a3f0` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x115a3f0` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x115a3f0` | **INDIRECT** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x115a3f0` | **INDIRECT** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x115a3f0` | **INDIRECT** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x115a3f0` | **INDIRECT** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x115a3f0` | **INDIRECT** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x115a3f0` | **INDIRECT** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x115a3f0` | **INDIRECT** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x115a3f0` | **INDIRECT** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x115a3f0` | **INDIRECT** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x115a3f0` | **INDIRECT** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x115a3f0` | **INDIRECT** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x115a3f0` | **INDIRECT** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x115a3f0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x115a3f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x115a3f0` | **PTRSUB** | `(unique, 0x100002c1, 4)` | `(const, 0x0, 4), (const, 0x154583c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 713 | `0x115a3f8` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003e0, 4), (ram, 0x1421e5c, 4)` | Integer addition |
| 714 | `0x115a3f8` | **PTRSUB** | `(unique, 0x100002ad, 4)` | `(const, 0x0, 4), (const, 0x1421e48, 4)` | Pointer subtraction or struct field offset access |
| 715 | `0x115a3f8` | **CAST** | `(unique, 0x100003e0, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 716 | `0x115a3ff` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0xc, 4), (const, 0x21a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 717 | `0x115a3ff` | **MULTIEQUAL** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (ram, 0x1421e54, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x115a3ff` | **MULTIEQUAL** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (ram, 0x1421e58, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x115a3ff` | **MULTIEQUAL** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (ram, 0x1421e5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x115a3ff` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x115a3ff` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x115a3ff` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x115a3ff` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x115a3ff` | **MULTIEQUAL** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (ram, 0x155785a, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x115a3ff` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x115a3ff` | **MULTIEQUAL** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (ram, 0x155794e, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x115a3ff` | **MULTIEQUAL** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (ram, 0x1557952, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x115a3ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffa13c, 4)` | `(unique, 0x6800, 4), (unique, 0x6800, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x115a3ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (stack, 0xffffffffffffa17...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x115a3ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (stack, 0xffffffffffffa17...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x115a3ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (stack, 0xffffffffffffa17...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x115a3ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (stack, 0xffffffffffffa18...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x115a3ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (stack, 0xffffffffffffa18...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x115a3ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (stack, 0xffffffffffffa18...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x115a3ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (stack, 0xffffffffffffa19...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x115a3ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (stack, 0xffffffffffffa19...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x115a3ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (stack, 0xffffffffffffa19...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x115a3ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (stack, 0xffffffffffffa1a...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x115a3ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (stack, 0xffffffffffffa31...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x115a3ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (stack, 0xffffffffffffa32...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x115a3ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x115a3ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 743 | `0x115a40b` | **CALLIND** | `` | `(ram, 0x155785a, 4), (unique, 0x6800, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 744 | `0x115a40b` | **INDIRECT** | `(ram, 0x1421e54, 4)` | `(ram, 0x1421e54, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x115a40b` | **INDIRECT** | `(ram, 0x1421e58, 4)` | `(ram, 0x1421e58, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x115a40b` | **INDIRECT** | `(ram, 0x1421e5c, 4)` | `(ram, 0x1421e5c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x115a40b` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x115a40b` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x115a40b` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x115a40b` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x115a40b` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x115a40b` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x115a40b` | **INDIRECT** | `(ram, 0x155794e, 4)` | `(ram, 0x155794e, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x115a40b` | **INDIRECT** | `(ram, 0x1557952, 4)` | `(ram, 0x1557952, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x115a40b` | **INDIRECT** | `(stack, 0xffffffffffffa174, 4)` | `(stack, 0xffffffffffffa174, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x115a40b` | **INDIRECT** | `(stack, 0xffffffffffffa178, 4)` | `(stack, 0xffffffffffffa178, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x115a40b` | **INDIRECT** | `(stack, 0xffffffffffffa17c, 4)` | `(stack, 0xffffffffffffa17c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x115a40b` | **INDIRECT** | `(stack, 0xffffffffffffa180, 4)` | `(stack, 0xffffffffffffa180, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x115a40b` | **INDIRECT** | `(stack, 0xffffffffffffa184, 4)` | `(stack, 0xffffffffffffa184, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x115a40b` | **INDIRECT** | `(stack, 0xffffffffffffa18c, 4)` | `(stack, 0xffffffffffffa18c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x115a40b` | **INDIRECT** | `(stack, 0xffffffffffffa190, 4)` | `(stack, 0xffffffffffffa190, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x115a40b` | **INDIRECT** | `(stack, 0xffffffffffffa194, 4)` | `(stack, 0xffffffffffffa194, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x115a40b` | **INDIRECT** | `(stack, 0xffffffffffffa198, 4)` | `(stack, 0xffffffffffffa198, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x115a40b` | **INDIRECT** | `(stack, 0xffffffffffffa1a2, 1)` | `(stack, 0xffffffffffffa1a2, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x115a40b` | **INDIRECT** | `(stack, 0xffffffffffffa31c, 1)` | `(stack, 0xffffffffffffa31c, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x115a40b` | **INDIRECT** | `(stack, 0xffffffffffffa320, 1)` | `(stack, 0xffffffffffffa320, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x115a40b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x115a40b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x115a40b` | **PTRSUB** | `(unique, 0x100002b9, 4)` | `(const, 0x0, 4), (const, 0x1545834, 4)` | Pointer subtraction or struct field offset access |
| 770 | `0x115a40b` | **COPY** | `(unique, 0x100003a6, 4)` | `(stack, 0xffffffffffffa17c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 771 | `0x115a418` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x50, 4)` | Integer addition |
| 772 | `0x115a418` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x115a41e` | **COPY** | `(stack, 0xffffffffffffa168, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 774 | `0x115a426` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x100003e8, 4), (unique, 0x100003ec, 4)` | Integer subtraction |
| 775 | `0x115a426` | **CAST** | `(unique, 0x100003e8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 776 | `0x115a426` | **CAST** | `(unique, 0x100003ec, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 777 | `0x115a428` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 778 | `0x115a428` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x115a428` | **MULTIEQUAL** | `(stack, 0xffffffffffffa168, 4)` | `(stack, 0xffffffffffffa168, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 780 | `0x115a42a` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 781 | `0x115a42a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 782 | `0x115a42d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 783 | `0x115a42e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 784 | `0x115a430` | **CBRANCH** | `` | `(ram, 0x115a511, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 785 | `0x115a43a` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffa168, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 786 | `0x115a442` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 787 | `0x115a442` | **CBRANCH** | `` | `(ram, 0x115a428, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 788 | `0x115a44b` | **INT_ADD** | `(unique, 0x100003f0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x60, 4)` | Integer addition |
| 789 | `0x115a44b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 790 | `0x115a44e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 791 | `0x115a450` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0xc, 4), (unique, 0x10000365, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 792 | `0x115a450` | **INT_SUB** | `(unique, 0x10000365, 4)` | `(const, 0x209, 4), (unique, 0x100003f4, 4)` | Integer subtraction |
| 793 | `0x115a450` | **CAST** | `(unique, 0x100003f4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 794 | `0x115a452` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 795 | `0x115a452` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x115a452` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 797 | `0x115a454` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100003f8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 798 | `0x115a454` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 799 | `0x115a454` | **CAST** | `(unique, 0x100003f8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 800 | `0x115a457` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 801 | `0x115a458` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 802 | `0x115a45a` | **CBRANCH** | `` | `(ram, 0x115a511, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 803 | `0x115a460` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 804 | `0x115a464` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 805 | `0x115a464` | **CBRANCH** | `` | `(ram, 0x115a452, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 806 | `0x115a46d` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x74, 4)` | Integer addition |
| 807 | `0x115a46d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 808 | `0x115a470` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)