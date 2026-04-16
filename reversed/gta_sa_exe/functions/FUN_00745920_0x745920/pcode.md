# P-code Listing: `FUN_00745920`

> **Function:** `FUN_00745920` | **Entry:** `0x745920` | **Total ops:** 100

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f2cc0` | `0x7f2cc0` | — | [method.md](../FUN_007f2cc0_0x7f2cc0/method.md) | No |
| `FUN_007f2cf0` | `0x7f2cf0` | — | [method.md](../FUN_007f2cf0_0x7f2cf0/method.md) | No |
| `FID_conflict:_wprintf` | `0x821982` | — | [method.md](../FID_conflict_wprintf_0x821982/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `?` | `0x8582dc` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef HWND HWND__ * | typedef HWND HWND__ | — |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| typedef WPARAM UINT_PTR | typedef WPARAM UINT_PTR | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74592e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2cc0, 8)` | Direct function call |
| 1 | `0x74592e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x74592e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x74592e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x74592e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x74592e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x745933` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x74593b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 8 | `0x74593b` | **CBRANCH** | `` | `(ram, 0x745a61, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x745947` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x745947` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x745947` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x745947` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x745947` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x745947` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x745947` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x74594d` | **CALL** | `` | `(ram, 0x7f2cf0, 8), (unique, 0x7600, 4), (register, 0x18, 4)` | Direct function call |
| 17 | `0x74594d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x74594d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x74594d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x74594d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x74594d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x745956` | **INT_AND** | `(unique, 0x100000f1, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 23 | `0x74595c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x74595e` | **CBRANCH** | `` | `(ram, 0x745a54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x74596c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x27f, 4), (stack, 0xffffffffffffff78, 4)` | Signed integer less-than (<) |
| 26 | `0x74596c` | **CBRANCH** | `` | `(ram, 0x745a54, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x74597a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1df, 4), (stack, 0xffffffffffffff7c, 4)` | Signed integer less-than (<) |
| 28 | `0x74597a` | **CBRANCH** | `` | `(ram, 0x745a54, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x745980` | **INT2FLOAT** | `(unique, 0x10000061, 4)` | `(stack, 0xffffffffffffff7c, 4)` | P-code operation |
| | | | | | |
| 30 | `0x745987` | **FLOAT_DIV** | `(unique, 0x10000059, 4)` | `(unique, 0x10000061, 4), (unique, 0x1000005d, 4)` | Floating-point division |
| 31 | `0x745987` | **INT2FLOAT** | `(unique, 0x1000005d, 4)` | `(stack, 0xffffffffffffff78, 4)` | P-code operation |
| | | | | | |
| 32 | `0x745997` | **CALL** | `` | `(ram, 0x821982, 8), (unique, 0x10000186, 4)` | Direct function call |
| 33 | `0x745997` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x745997` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x745997` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x745997` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x745997` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x745997` | **COPY** | `(unique, 0x10000186, 4)` | `(const, 0x874abc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x7459a0` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000059, 4), (const, 0x3f400000, 4)` | Floating-point equality comparison |
| | | | | | |
| 40 | `0x7459ae` | **CBRANCH** | `` | `(ram, 0x745a0e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x7459b4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000059, 4), (const, 0x3f4ccccd, 4)` | Floating-point equality comparison |
| | | | | | |
| 42 | `0x7459bf` | **CBRANCH** | `` | `(ram, 0x745a0e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x7459c5` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000059, 4), (const, 0x3f19999a, 4)` | Floating-point inequality comparison |
| | | | | | |
| 44 | `0x7459d0` | **CBRANCH** | `` | `(ram, 0x7459e3, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x7459d6` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000059, 4), (const, 0x3f200000, 4)` | Floating-point inequality comparison |
| | | | | | |
| 46 | `0x7459e1` | **CBRANCH** | `` | `(ram, 0x745a54, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x7459fc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x745a06` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(ram, 0xc97b24, 4), (const, 0xf0, 4)` | Integer addition |
| 49 | `0x745a06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x745a06` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (unique, 0x100...` | Indirect (virtual/computed) function call |
| 51 | `0x745a06` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x745a06` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x745a06` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x745a06` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x745a06` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x745a06` | **COPY** | `(unique, 0x1000017e, 4)` | `(const, 0x874a98, 4)` | Direct copy/assignment of a value |
| 57 | `0x745a06` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x745a0c` | **BRANCH** | `` | `(ram, 0x745a38, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x745a28` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x745a32` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(ram, 0xc97b24, 4), (const, 0xf0, 4)` | Integer addition |
| 61 | `0x745a32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x745a32` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (unique, 0x100...` | Indirect (virtual/computed) function call |
| 63 | `0x745a32` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x745a32` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x745a32` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x745a32` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x745a32` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x745a32` | **COPY** | `(unique, 0x10000182, 4)` | `(const, 0x874a98, 4)` | Direct copy/assignment of a value |
| 69 | `0x745a32` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x745a38` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x745a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x745a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x745a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x745a38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x745a3b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x745a48` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8582dc, 8), (register, 0xc, 4), (const, 0x143, 4)...` | Direct function call |
| 77 | `0x745a48` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x745a48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x745a48` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x745a48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x745a48` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x745a48` | **CAST** | `(unique, 0x100001a2, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x745a52` | **CALL** | `` | `(ram, 0x8582dc, 8), (register, 0xc, 4), (const, 0x151, 4)...` | Direct function call |
| 84 | `0x745a52` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x745a52` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x745a52` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x745a52` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x745a52` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x745a54` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x745a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x745a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x745a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x745a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x745a58` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 95 | `0x745a5b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 96 | `0x745a5b` | **CBRANCH** | `` | `(ram, 0x745947, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x745a61` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x745a66` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 99 | `0x745a66` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |