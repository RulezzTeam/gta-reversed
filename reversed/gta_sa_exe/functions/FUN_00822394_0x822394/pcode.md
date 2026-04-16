# P-code Listing: `FUN_00822394`

> **Function:** `FUN_00822394` | **Entry:** `0x822394` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__fload_withFB` | `0x828f35` | — | [method.md](../fload_withFB_0x828f35/method.md) | No |
| `FUN_00828f05` | `0x828f05` | — | [method.md](../FUN_00828f05_0x828f05/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_00828f8e` | `0x828f8e` | — | [method.md](../FUN_00828f8e_0x828f8e/method.md) | No |
| `__math_exit` | `0x828f9b` | — | [method.md](../math_exit_0x828f9b/method.md) | No |
| `FUN_00828f1c` | `0x828f1c` | — | [method.md](../FUN_00828f1c_0x828f1c/method.md) | No |
| `__startOneArgErrorHandling` | `0x828ea7` | — | [method.md](../startOneArgErrorHandling_0x828ea7/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| float10 | float10 | — |
| short | short | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x822398` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x828f35, 8)` | Direct function call |
| 1 | `0x822398` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x4, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x822398` | **INDIRECT** | `(register, 0x10a0, 2)` | `(register, 0x10a0, 2), (const, 0x4, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x822398` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x4, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x822398` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x8223a2` | **CBRANCH** | `` | `(ram, 0x822411, 1), (unique, 0x10000073, 1)` | Conditional branch based on boolean condition |
| 6 | `0x8223a2` | **CAST** | `(unique, 0x10000073, 1)` | `(register, 0x206, 1)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x8223a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x10a0, 2), (const, 0x27f, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x8223aa` | **CBRANCH** | `` | `(ram, 0x8223b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9 | `0x8223aa` | **COPY** | `(unique, 0x1000005f, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x8223ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x828f05, 8)` | Direct function call |
| 11 | `0x8223ac` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x8223ac` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x8223ac` | **COPY** | `(unique, 0x10000069, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x8223b1` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x3ff00000, 4)` | Unsigned integer less-than (<) |
| 15 | `0x8223b1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x8223b1` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(unique, 0x1000005f, 10), (unique, 0x10000069, 10)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x8223b1` | **MULTIEQUAL** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (ram, 0xc9abfc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x8223b6` | **CBRANCH** | `` | `(ram, 0x8223e5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x8223b8` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| | | | | | |
| 20 | `0x8223ba` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(unique, 0xb8700, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 21 | `0x8223bc` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| | | | | | |
| 22 | `0x8223be` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xb8700, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 23 | `0x8223c0` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x8223c2` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 25 | `0x8223c6` | **CALLOTHER** | `` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 26 | `0x8223c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9abfc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x8223cf` | **CBRANCH** | `` | `(const, 0x3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 28 | `0x8223cf` | **CALL** | `` | `(ram, 0x828f8e, 8)` | Direct function call |
| 29 | `0x8223cf` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x8223cf` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x8223cf` | **COPY** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x8223e0` | **CALL** | `` | `(ram, 0x828f9b, 8)` | Direct function call |
| 33 | `0x8223e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x8223e0` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x8223e0` | **COPY** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x8223e5` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x3ff00000, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 37 | `0x8223e5` | **CBRANCH** | `` | `(ram, 0x82241f, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x8223ed` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0xfffff, 4)` | Bitwise AND |
| | | | | | |
| 39 | `0x8223f2` | **INT_NOTEQUAL** | `(unique, 0x10000039, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x8223f2` | **INT_NOTEQUAL** | `(unique, 0x1000003a, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x8223f6` | **CBRANCH** | `` | `(ram, 0x82241f, 1), (unique, 0x10000058, 1)` | Conditional branch based on boolean condition |
| 42 | `0x8223f6` | **BOOL_OR** | `(unique, 0x10000058, 1)` | `(unique, 0x10000039, 1), (unique, 0x1000003a, 1)` | Boolean OR |
| | | | | | |
| 43 | `0x82240a` | **CALL** | `` | `(ram, 0x828f1c, 8)` | Direct function call |
| 44 | `0x82240a` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x82240f` | **BRANCH** | `` | `(ram, 0x82242c, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x822411` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0xfffff, 4)` | Bitwise AND |
| 47 | `0x822411` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x822416` | **CBRANCH** | `` | `(ram, 0x82240a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x822418` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x82241d` | **CBRANCH** | `` | `(ram, 0x82240a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x82242c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9abfc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x82242c` | **MULTIEQUAL** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (ram, 0xc9abfc, 4), (ram, 0xc9abfc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x822433` | **CBRANCH** | `` | `(const, 0x3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 54 | `0x822433` | **CALL** | `` | `(ram, 0x828f8e, 8)` | Direct function call |
| 55 | `0x822433` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x822433` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x822433` | **COPY** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x822444` | **CALL** | `` | `(ram, 0x828ea7, 8)` | Direct function call |
| 59 | `0x822444` | **INDIRECT** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x82244a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 61 | `0x82244a` | **COPY** | `(ram, 0xc9abfc, 4)` | `(ram, 0xc9abfc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SQRT** | Floating-point square root |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **BOOL_OR** | Boolean OR |
| **BRANCH** | Unconditional jump to target address |