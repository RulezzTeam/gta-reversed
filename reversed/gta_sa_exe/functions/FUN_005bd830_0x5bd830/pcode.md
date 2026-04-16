_Part 1 of 8_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005bd830`

> **Function:** `FUN_005bd830` | **Entry:** `0x5bd830` | **Total ops:** 6459

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `FUN_0082244b` | `0x82244b` | — | [method.md](../FUN_0082244b_0x82244b/method.md) | No |
| `FUN_006f4f30` | `0x6f4f30` | — | [method.md](../FUN_006f4f30_0x6f4f30/method.md) | No |
| `_atof` | `0x823cee` | — | [method.md](../atof_0x823cee/method.md) | No |
| `FUN_006f5290` | `0x6f5290` | — | [method.md](../FUN_006f5290_0x6f5290/method.md) | No |
| `FUN_006f5300` | `0x6f5300` | — | [method.md](../FUN_006f5300_0x6f5300/method.md) | No |
| `_atol` | `0x82258e` | — | [method.md](../atol_0x82258e/method.md) | No |
| `FUN_00470000` | `0x470000` | — | [method.md](../FUN_00470000_0x470000/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_005bd420` | `0x5bd420` | — | [method.md](../FUN_005bd420_0x5bd420/method.md) | No |
| `FUN_00408262` | `0x408262` | — | [method.md](../FUN_00408262_0x408262/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_006f5080` | `0x6f5080` | — | [method.md](../FUN_006f5080_0x6f5080/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| double | double | — |
| undefined4 * | undefined4 | — |
| long | long | — |
| uint | uint | — |
| int | int | — |
| FILE * | FILE | — |
| char * | char | — |
| bool | bool | — |
| float | float | — |
| undefined2 | undefined2 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bd841` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x10000cf1, 4)` | Direct function call |
| 1 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5bd841` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5bd841` | **PTRSUB** | `(unique, 0x10000cf1, 4)` | `(const, 0x0, 4), (const, 0x86a784, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x5bd850` | **CALL** | `(unique, 0x10000f57, 4)` | `(ram, 0x538900, 8), (unique, 0x10000cfd, 4), (unique, 0x1...` | Direct function call |
| 28 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5bd850` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5bd850` | **PTRSUB** | `(unique, 0x10000ced, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x5bd850` | **COPY** | `(unique, 0x10000cfd, 4)` | `(const, 0x86a964, 4)` | Direct copy/assignment of a value |
| 55 | `0x5bd850` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000f57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x5bd860` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x10000ce9, 4)` | Direct function call |
| 57 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000f53, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5bd860` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5bd860` | **PTRSUB** | `(unique, 0x10000ce9, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x5bd860` | **COPY** | `(unique, 0x10000f53, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x5bd865` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x5bd868` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x5bd86c` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x5bd870` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x5bd874` | **CALL** | `(unique, 0x10000f5b, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 90 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5bd874` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5bd874` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000f5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x5bd87c` | **INT_NOTEQUAL** | `(unique, 0x10000e91, 1)` | `(unique, 0x10000e92, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 121 | `0x5bd87e` | **CBRANCH** | `` | `(ram, 0x5be468, 1), (unique, 0x10000e91, 1)` | Conditional branch based on boolean condition |
| 122 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000e8d, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000e92, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000e96, 2)` | `(stack, 0xffffffffffffff04, 2), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000e98, 1)` | `(stack, 0xffffffffffffff06, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000e99, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000e9b, 1)` | `(stack, 0xffffffffffffff0e, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000e9c, 2)` | `(stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000e9e, 1)` | `(stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000e9f, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000ea1, 1)` | `(stack, 0xffffffffffffff16, 1), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000ea2, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000ea6, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000eaa, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000eae, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000eb2, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000eb6, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000eba, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000ebe, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000ec2, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000ec6, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000eca, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000ece, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000ed2, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000ed6, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000eda, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000ede, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000ee2, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000ee6, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000eea, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000eee, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5bd87e` | **MULTIEQUAL** | `(unique, 0x10000ef2, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x5bd890` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86a958, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x5bd897` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x5bd89c` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 156 | `0x5bd89c` | **COPY** | `(unique, 0x10000f0b, 4)` | `(unique, 0x10000e92, 4)` | Direct copy/assignment of a value |
| 157 | `0x5bd89c` | **COPY** | `(unique, 0x10000f17, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x5bd89e` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 159 | `0x5bd89e` | **CBRANCH** | `` | `(ram, 0x5bd8a0, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 160 | `0x5bd89e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 161 | `0x5bd89e` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 162 | `0x5bd89e` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 163 | `0x5bd89e` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 164 | `0x5bd89e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 165 | `0x5bd89e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 166 | `0x5bd89e` | **CBRANCH** | `` | `(ram, 0x5bd89e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 167 | `0x5bd89e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x5bd89e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000f0b, 4), (unique, 0x10000f0f, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x5bd89e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f17, 4), (unique, 0x10000f1b, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5bd89e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x5bd89e` | **COPY** | `(unique, 0x10000f0f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 172 | `0x5bd89e` | **COPY** | `(unique, 0x10000f1b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x5bd8a0` | **CBRANCH** | `` | `(ram, 0x5be466, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 174 | `0x5bd8a0` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x5bd8a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000e92, 4)` | Load value from memory address |
| | | | | | |
| 176 | `0x5bd8a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3b, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 177 | `0x5bd8ab` | **CBRANCH** | `` | `(ram, 0x5be451, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 178 | `0x5bd8ab` | **COPY** | `(unique, 0x10000f1f, 4)` | `(unique, 0x10000ea6, 4)` | Direct copy/assignment of a value |
| 179 | `0x5bd8ab` | **COPY** | `(unique, 0x10000f3b, 4)` | `(unique, 0x10000eae, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x5bd8b7` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x5bd8b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x21, 1)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x5bd8bc` | **CBRANCH** | `` | `(ram, 0x5bd9fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x5bd8c9` | **COPY** | `(stack, 0xffffffffffffff14, 2)` | `(const, 0x920, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x5bd8ce` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 185 | `0x5bd8d4` | **COPY** | `(stack, 0xffffffffffffff16, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x5bd8d8` | **CALL** | `(unique, 0x1000106f, 4)` | `(ram, 0x82244b, 8), (unique, 0x10000e92, 4), (unique, 0x7...` | Direct function call |
| 187 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(unique, 0x10000e96, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(unique, 0x10000e98, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(unique, 0x10000e99, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(unique, 0x10000e9b, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(unique, 0x10000e9c, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(unique, 0x10000e9e, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000ea2, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000ea6, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000eaa, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000eae, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000eb2, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10000eb6, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000eba, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10000ebe, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000ec2, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000ec6, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000eca, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000ece, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000ed2, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000ed6, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000eda, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000ede, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000ee2, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000ee6, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000eea, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000eee, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5bd8d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000ef2, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5bd8d8` | **COPY** | `(unique, 0x10000ef7, 4)` | `(stack, 0xffffffffffffff18, 4)` | Direct copy/assignment of a value |
| 217 | `0x5bd8d8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000106f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x5bd8e5` | **COPY** | `(unique, 0x10000f07, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x5bd8e8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x5bd8e8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000f07, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x5bd8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x5bd8e8` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x5bd8f5` | **BRANCHIND** | `` | `(register, 0xc, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 252 | `0x5bd90b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6f4f30, 8), (register, 0x0, 4), (unique, 0x10000d...` | Direct function call |
| 253 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5bd90b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5bd90b` | **PTRSUB** | `(unique, 0x10000d01, 4)` | `(const, 0x0, 4), (const, 0x8d3978, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 283 | `0x5bd912` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 284 | `0x5bd915` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x8f54, 4)` | Integer addition |
| 285 | `0x5bd915` | **INT_ADD** | `(unique, 0x100010af, 4)` | `(unique, 0x7a00, 4), (unique, 0x10000ef7, 4)` | Integer addition |
| 286 | `0x5bd915` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100010af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x5bd91c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 288 | `0x5bd91e` | **BRANCH** | `` | `(ram, 0x5bd9d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 289 | `0x5bd924` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 290 | `0x5bd924` | **FLOAT2FLOAT** | `(unique, 0x10000581, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 291 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5bd924` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x5bd929` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100010...` | Store value to memory address |
| 321 | `0x5bd929` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 322 | `0x5bd929` | **CAST** | `(unique, 0x100010ab, 4)` | `(unique, 0x10000581, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x5bd92c` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 324 | `0x5bd932` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 325 | `0x5bd932` | **FLOAT2FLOAT** | `(unique, 0x1000058d, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 326 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5bd932` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x5bd937` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100010...` | Store value to memory address |
| 356 | `0x5bd937` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 357 | `0x5bd937` | **CAST** | `(unique, 0x100010a7, 4)` | `(unique, 0x1000058d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x5bd93a` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 359 | `0x5bd940` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 360 | `0x5bd940` | **FLOAT2FLOAT** | `(unique, 0x10000599, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 361 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5bd940` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 390 | `0x5bd945` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100010...` | Store value to memory address |
| 391 | `0x5bd945` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 392 | `0x5bd945` | **CAST** | `(unique, 0x100010a3, 4)` | `(unique, 0x10000599, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x5bd948` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 394 | `0x5bd94e` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 395 | `0x5bd94e` | **FLOAT2FLOAT** | `(unique, 0x100005a5, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 396 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5bd94e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 425 | `0x5bd953` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100010...` | Store value to memory address |
| 426 | `0x5bd953` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 427 | `0x5bd953` | **CAST** | `(unique, 0x1000109f, 4)` | `(unique, 0x100005a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x5bd956` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 429 | `0x5bd959` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 430 | `0x5bd959` | **FLOAT2FLOAT** | `(unique, 0x100005b1, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 431 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5bd959` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 460 | `0x5bd95e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100010...` | Store value to memory address |
| 461 | `0x5bd95e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 462 | `0x5bd95e` | **CAST** | `(unique, 0x1000109b, 4)` | `(unique, 0x100005b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x5bd961` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 464 | `0x5bd964` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 465 | `0x5bd964` | **FLOAT2FLOAT** | `(unique, 0x100005bd, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 466 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5bd964` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 495 | `0x5bd969` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100010...` | Store value to memory address |
| 496 | `0x5bd969` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 497 | `0x5bd969` | **CAST** | `(unique, 0x10001097, 4)` | `(unique, 0x100005bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x5bd96c` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 499 | `0x5bd96f` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 500 | `0x5bd96f` | **FLOAT2FLOAT** | `(unique, 0x100005c9, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 501 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5bd96f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 530 | `0x5bd974` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100010...` | Store value to memory address |
| 531 | `0x5bd974` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 532 | `0x5bd974` | **CAST** | `(unique, 0x10001093, 4)` | `(unique, 0x100005c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x5bd977` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 534 | `0x5bd97a` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 535 | `0x5bd97a` | **FLOAT2FLOAT** | `(unique, 0x100005d5, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 536 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5bd97a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 565 | `0x5bd97f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100010...` | Store value to memory address |
| 566 | `0x5bd97f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 567 | `0x5bd97f` | **CAST** | `(unique, 0x1000108f, 4)` | `(unique, 0x100005d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x5bd982` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 569 | `0x5bd985` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 570 | `0x5bd985` | **FLOAT2FLOAT** | `(unique, 0x100005e1, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 571 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5bd985` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 600 | `0x5bd98a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100010...` | Store value to memory address |
| 601 | `0x5bd98a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 602 | `0x5bd98a` | **CAST** | `(unique, 0x1000108b, 4)` | `(unique, 0x100005e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 603 | `0x5bd98d` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 604 | `0x5bd990` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 605 | `0x5bd990` | **FLOAT2FLOAT** | `(unique, 0x100005ed, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 606 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5bd990` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 635 | `0x5bd995` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100010...` | Store value to memory address |
| 636 | `0x5bd995` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 637 | `0x5bd995` | **CAST** | `(unique, 0x10001087, 4)` | `(unique, 0x100005ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x5bd998` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 639 | `0x5bd99b` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 640 | `0x5bd99b` | **FLOAT2FLOAT** | `(unique, 0x100005f9, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 641 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5bd99b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 670 | `0x5bd9a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100010...` | Store value to memory address |
| 671 | `0x5bd9a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 672 | `0x5bd9a0` | **CAST** | `(unique, 0x10001083, 4)` | `(unique, 0x100005f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x5bd9a3` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 674 | `0x5bd9a6` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 675 | `0x5bd9a6` | **FLOAT2FLOAT** | `(unique, 0x10000605, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 676 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5bd9a6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 705 | `0x5bd9ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100010...` | Store value to memory address |
| 706 | `0x5bd9ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 707 | `0x5bd9ab` | **CAST** | `(unique, 0x1000107f, 4)` | `(unique, 0x10000605, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x5bd9ae` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 709 | `0x5bd9b1` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 710 | `0x5bd9b1` | **FLOAT2FLOAT** | `(unique, 0x10000611, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 711 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5bd9b1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 740 | `0x5bd9b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100010...` | Store value to memory address |
| 741 | `0x5bd9b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 742 | `0x5bd9b6` | **CAST** | `(unique, 0x1000107b, 4)` | `(unique, 0x10000611, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x5bd9b9` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 744 | `0x5bd9bc` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 745 | `0x5bd9bc` | **FLOAT2FLOAT** | `(unique, 0x1000061d, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 746 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x5bd9bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 775 | `0x5bd9c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100010...` | Store value to memory address |
| 776 | `0x5bd9c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 777 | `0x5bd9c1` | **CAST** | `(unique, 0x10001077, 4)` | `(unique, 0x1000061d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 778 | `0x5bd9c4` | **BRANCH** | `` | `(ram, 0x5bd9cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 779 | `0x5bd9c7` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 780 | `0x5bd9c7` | **FLOAT2FLOAT** | `(unique, 0x10000629, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 781 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x5bd9c7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 810 | `0x5bd9cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100010...` | Store value to memory address |
| 811 | `0x5bd9cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 812 | `0x5bd9cc` | **CAST** | `(unique, 0x10001073, 4)` | `(unique, 0x10000629, 4)` | Type cast without changing bit representation |
| | | | | | |
| 813 | `0x5bd9d2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x7d00, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x5bd9d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x5bd9d2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 844 | `0x5bd9d9` | **CALL** | `(unique, 0x100010b3, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 845 | `0x5bd9d9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x5bd9d9` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x5bd9d9` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x5bd9d9` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x5bd9d9` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x5bd9d9` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x5bd9d9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x5bd9d9` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x5bd9d9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x5bd9d9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x5bd9d9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x5bd9d9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x5bd9d9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x5bd9d9` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x5bd9d9` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x5bd9d9` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x5bd9d9` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x5bd9d9` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x5bd9d9` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x5bd9d9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x5bd9d9` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x5bd9d9` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x5bd9d9` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)