# P-code Listing: `___security_init_cookie`

> **Function:** `___security_init_cookie` | **Entry:** `0x11630a5` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x15577ba, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557746, 4)` | — | — | Yes |
| `?` | `(ram, 0x15577a2, 4)` | — | — | Yes |
| `?` | `(ram, 0x155761e, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557682, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11630b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14cafb0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x11630b2` | **CBRANCH** | `` | `(ram, 0x11630bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x11630b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14cafb0, 4), (const, 0xbb40e64e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x11630b9` | **CBRANCH** | `` | `(ram, 0x1163109, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x11630bc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x11630c0` | **CALLIND** | `` | `(ram, 0x15577ba, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x11630c0` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x11630c0` | **INDIRECT** | `(ram, 0x155761e, 4)` | `(ram, 0x155761e, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x11630c0` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x11630c0` | **INDIRECT** | `(ram, 0x1557746, 4)` | `(ram, 0x1557746, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x11630c0` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x11630c0` | **INDIRECT** | `(ram, 0x15577ba, 4)` | `(ram, 0x15577ba, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x11630c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x11630c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x11630c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x11630c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x11630c9` | **INT_XOR** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Bitwise exclusive OR |
| | | | | | |
| 17 | `0x11630cc` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557746, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x11630cc` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x11630cc` | **INDIRECT** | `(ram, 0x155761e, 4)` | `(ram, 0x155761e, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11630cc` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x11630cc` | **INDIRECT** | `(ram, 0x1557746, 4)` | `(ram, 0x1557746, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x11630cc` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x11630cc` | **INDIRECT** | `(ram, 0x15577ba, 4)` | `(ram, 0x15577ba, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x11630cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x11630cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x11630d2` | **INT_XOR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 27 | `0x11630d4` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15577a2, 4)` | Indirect (virtual/computed) function call |
| 28 | `0x11630d4` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x11630d4` | **INDIRECT** | `(ram, 0x155761e, 4)` | `(ram, 0x155761e, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x11630d4` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x11630d4` | **INDIRECT** | `(ram, 0x1557746, 4)` | `(ram, 0x1557746, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x11630d4` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x11630d4` | **INDIRECT** | `(ram, 0x15577ba, 4)` | `(ram, 0x15577ba, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x11630d4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x11630d4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x11630da` | **INT_XOR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 37 | `0x11630dc` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155761e, 4)` | Indirect (virtual/computed) function call |
| 38 | `0x11630dc` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x11630dc` | **INDIRECT** | `(ram, 0x155761e, 4)` | `(ram, 0x155761e, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x11630dc` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x11630dc` | **INDIRECT** | `(ram, 0x1557746, 4)` | `(ram, 0x1557746, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x11630dc` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x11630dc` | **INDIRECT** | `(ram, 0x15577ba, 4)` | `(ram, 0x15577ba, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x11630dc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x11630dc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x11630e2` | **INT_XOR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 47 | `0x11630e4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x11630e8` | **CALLIND** | `` | `(ram, 0x1557682, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 49 | `0x11630e8` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x11630e8` | **INDIRECT** | `(ram, 0x155761e, 4)` | `(ram, 0x155761e, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x11630e8` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x11630e8` | **INDIRECT** | `(ram, 0x1557746, 4)` | `(ram, 0x1557746, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x11630e8` | **INDIRECT** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x11630e8` | **INDIRECT** | `(ram, 0x15577ba, 4)` | `(ram, 0x15577ba, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x11630e8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x11630e8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x11630f1` | **INT_XOR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Bitwise exclusive OR |
| | | | | | |
| 58 | `0x11630f4` | **INT_XOR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| 59 | `0x11630f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x11630fc` | **CBRANCH** | `` | `(ram, 0x1163108, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x11630fe` | **COPY** | `(ram, 0x14cafb0, 4)` | `(const, 0xbb40e64e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x1163109` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (register, 0x18, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1163109` | **MULTIEQUAL** | `(ram, 0x155761e, 4)` | `(ram, 0x155761e, 4), (ram, 0x155761e, 4), (ram, 0x155761e...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1163109` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1163109` | **MULTIEQUAL** | `(ram, 0x1557746, 4)` | `(ram, 0x1557746, 4), (ram, 0x1557746, 4), (ram, 0x1557746...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x1163109` | **MULTIEQUAL** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4), (ram, 0x15577a2, 4), (ram, 0x15577a2...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x1163109` | **MULTIEQUAL** | `(ram, 0x15577ba, 4)` | `(ram, 0x15577ba, 4), (ram, 0x15577ba, 4), (ram, 0x15577ba...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x116310a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 69 | `0x116310a` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 70 | `0x116310a` | **COPY** | `(ram, 0x155761e, 4)` | `(ram, 0x155761e, 4)` | Direct copy/assignment of a value |
| 71 | `0x116310a` | **COPY** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4)` | Direct copy/assignment of a value |
| 72 | `0x116310a` | **COPY** | `(ram, 0x1557746, 4)` | `(ram, 0x1557746, 4)` | Direct copy/assignment of a value |
| 73 | `0x116310a` | **COPY** | `(ram, 0x15577a2, 4)` | `(ram, 0x15577a2, 4)` | Direct copy/assignment of a value |
| 74 | `0x116310a` | **COPY** | `(ram, 0x15577ba, 4)` | `(ram, 0x15577ba, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_XOR** | Bitwise exclusive OR |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |