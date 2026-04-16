# P-code Listing: `FUN_0053e600`

> **Function:** `FUN_0053e600` | **Entry:** `0x53e600` | **Total ops:** 224

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0040116d` | `0x50ac20` | — | [method.md](../thunk_FUN_0040116d_0x50ac20/method.md) | No |
| `FUN_0050b5d0` | `0x50b5d0` | — | [method.md](../FUN_0050b5d0_0x50b5d0/method.md) | No |
| `FUN_0050b6d0` | `0x50b6d0` | — | [method.md](../FUN_0050b6d0_0x50b6d0/method.md) | No |
| `FUN_0050bf00` | `0x50bf00` | — | [method.md](../FUN_0050bf00_0x50bf00/method.md) | No |
| `thunk_FUN_00409737` | `0x727b60` | — | [method.md](../thunk_FUN_00409737_0x727b60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| byte | byte | — |
| int | int | — |
| undefined4 | undefined4 | — |
| float | float | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53e60b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x53e60d` | **CBRANCH** | `` | `(ram, 0x53e75c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x53e613` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x53e619` | **CBRANCH** | `` | `(ram, 0x53e75c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x53e629` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc16edc, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x53e630` | **CBRANCH** | `` | `(ram, 0x53e63d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x53e632` | **COPY** | `(ram, 0xc16ee0, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x53e637` | **COPY** | `(ram, 0xc16edc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x53e63d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc16edd, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 9 | `0x53e63d` | **MULTIEQUAL** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1), (ram, 0xc16edc, 1)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x53e63d` | **MULTIEQUAL** | `(ram, 0xc16ee0, 4)` | `(ram, 0xc16ee0, 4), (ram, 0xc16ee0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x53e643` | **CBRANCH** | `` | `(ram, 0x53e6a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x53e645` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xc16ee0, 4)` | Integer subtraction |
| | | | | | |
| 13 | `0x53e651` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0x8d2bd4, 4), (unique, 0x100000b1, 4)` | Unsigned integer less-than (<) |
| 14 | `0x53e651` | **CBRANCH** | `` | `(ram, 0x53e67f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x53e651` | **CAST** | `(unique, 0x100000b1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x53e65e` | **COPY** | `(ram, 0xc16edd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x53e664` | **CALL** | `` | `(ram, 0x50ac20, 8), (const, 0x40400000, 4), (const, 0x1, 4)` | Direct function call |
| 18 | `0x53e664` | **INDIRECT** | `(ram, 0x8d2bd4, 4)` | `(ram, 0x8d2bd4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x53e664` | **INDIRECT** | `(ram, 0xb6f07d, 1)` | `(ram, 0xb6f07d, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x53e664` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x53e664` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x53e664` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x53e664` | **INDIRECT** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x53e664` | **INDIRECT** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x53e664` | **INDIRECT** | `(ram, 0xc16ee0, 4)` | `(ram, 0xc16ee0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x53e664` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x53e664` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x53e664` | **INDIRECT** | `(ram, 0xc3efa8, 1)` | `(ram, 0xc3efa8, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x53e664` | **INDIRECT** | `(ram, 0xc3efa9, 1)` | `(ram, 0xc3efa9, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x53e664` | **INDIRECT** | `(ram, 0xc3efaa, 1)` | `(ram, 0xc3efaa, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x53e664` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x53e66e` | **CALL** | `` | `(ram, 0x50b5d0, 8)` | Direct function call |
| 33 | `0x53e66e` | **INDIRECT** | `(ram, 0x8d2bd4, 4)` | `(ram, 0x8d2bd4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x53e66e` | **INDIRECT** | `(ram, 0xb6f07d, 1)` | `(ram, 0xb6f07d, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x53e66e` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x53e66e` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x53e66e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x53e66e` | **INDIRECT** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x53e66e` | **INDIRECT** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x53e66e` | **INDIRECT** | `(ram, 0xc16ee0, 4)` | `(ram, 0xc16ee0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x53e66e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x53e66e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x53e66e` | **INDIRECT** | `(ram, 0xc3efa8, 1)` | `(ram, 0xc3efa8, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x53e66e` | **INDIRECT** | `(ram, 0xc3efa9, 1)` | `(ram, 0xc3efa9, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x53e66e` | **INDIRECT** | `(ram, 0xc3efaa, 1)` | `(ram, 0xc3efaa, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x53e66e` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x53e678` | **CALL** | `` | `(ram, 0x50b6d0, 8)` | Direct function call |
| 48 | `0x53e678` | **INDIRECT** | `(ram, 0x8d2bd4, 4)` | `(ram, 0x8d2bd4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x53e678` | **INDIRECT** | `(ram, 0xb6f07d, 1)` | `(ram, 0xb6f07d, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x53e678` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x53e678` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x53e678` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x53e678` | **INDIRECT** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x53e678` | **INDIRECT** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x53e678` | **INDIRECT** | `(ram, 0xc16ee0, 4)` | `(ram, 0xc16ee0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x53e678` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x53e678` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x53e678` | **INDIRECT** | `(ram, 0xc3efa8, 1)` | `(ram, 0xc3efa8, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x53e678` | **INDIRECT** | `(ram, 0xc3efa9, 1)` | `(ram, 0xc3efa9, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x53e678` | **INDIRECT** | `(ram, 0xc3efaa, 1)` | `(ram, 0xc3efaa, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x53e678` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x53e67d` | **BRANCH** | `` | `(ram, 0x53e6a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x53e687` | **CALL** | `` | `(ram, 0x50bf00, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 64 | `0x53e687` | **INDIRECT** | `(ram, 0x8d2bd4, 4)` | `(ram, 0x8d2bd4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x53e687` | **INDIRECT** | `(ram, 0xb6f07d, 1)` | `(ram, 0xb6f07d, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x53e687` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x53e687` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x53e687` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x53e687` | **INDIRECT** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x53e687` | **INDIRECT** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x53e687` | **INDIRECT** | `(ram, 0xc16ee0, 4)` | `(ram, 0xc16ee0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x53e687` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x53e687` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x53e687` | **INDIRECT** | `(ram, 0xc3efa8, 1)` | `(ram, 0xc3efa8, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x53e687` | **INDIRECT** | `(ram, 0xc3efa9, 1)` | `(ram, 0xc3efa9, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x53e687` | **INDIRECT** | `(ram, 0xc3efaa, 1)` | `(ram, 0xc3efaa, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x53e687` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x53e693` | **CALL** | `` | `(ram, 0x50ac20, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 79 | `0x53e693` | **INDIRECT** | `(ram, 0x8d2bd4, 4)` | `(ram, 0x8d2bd4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x53e693` | **INDIRECT** | `(ram, 0xb6f07d, 1)` | `(ram, 0xb6f07d, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x53e693` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x53e693` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x53e693` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x53e693` | **INDIRECT** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x53e693` | **INDIRECT** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x53e693` | **INDIRECT** | `(ram, 0xc16ee0, 4)` | `(ram, 0xc16ee0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x53e693` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x53e693` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x53e693` | **INDIRECT** | `(ram, 0xc3efa8, 1)` | `(ram, 0xc3efa8, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x53e693` | **INDIRECT** | `(ram, 0xc3efa9, 1)` | `(ram, 0xc3efa9, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x53e693` | **INDIRECT** | `(ram, 0xc3efaa, 1)` | `(ram, 0xc3efaa, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x53e693` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x53e69d` | **CALL** | `` | `(ram, 0x50b5d0, 8)` | Direct function call |
| 94 | `0x53e69d` | **INDIRECT** | `(ram, 0x8d2bd4, 4)` | `(ram, 0x8d2bd4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x53e69d` | **INDIRECT** | `(ram, 0xb6f07d, 1)` | `(ram, 0xb6f07d, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x53e69d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x53e69d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x53e69d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x53e69d` | **INDIRECT** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x53e69d` | **INDIRECT** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x53e69d` | **INDIRECT** | `(ram, 0xc16ee0, 4)` | `(ram, 0xc16ee0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x53e69d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x53e69d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x53e69d` | **INDIRECT** | `(ram, 0xc3efa8, 1)` | `(ram, 0xc3efa8, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x53e69d` | **INDIRECT** | `(ram, 0xc3efa9, 1)` | `(ram, 0xc3efa9, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x53e69d` | **INDIRECT** | `(ram, 0xc3efaa, 1)` | `(ram, 0xc3efaa, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x53e69d` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x53e6a2` | **MULTIEQUAL** | `(ram, 0x8d2bd4, 4)` | `(ram, 0x8d2bd4, 4), (ram, 0x8d2bd4, 4), (ram, 0x8d2bd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x53e6a2` | **MULTIEQUAL** | `(ram, 0xb6f07d, 1)` | `(ram, 0xb6f07d, 1), (ram, 0xb6f07d, 1), (ram, 0xb6f07d, 1)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x53e6a2` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x53e6a2` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x53e6a2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x53e6a2` | **MULTIEQUAL** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1), (ram, 0xc16edc, 1), (ram, 0xc16edc, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x53e6a2` | **MULTIEQUAL** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1), (ram, 0xc16edd, 1), (ram, 0xc16edd, 1)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x53e6a2` | **MULTIEQUAL** | `(ram, 0xc16ee0, 4)` | `(ram, 0xc16ee0, 4), (ram, 0xc16ee0, 4), (ram, 0xc16ee0, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x53e6a2` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x53e6a2` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x53e6a2` | **MULTIEQUAL** | `(ram, 0xc3efa8, 1)` | `(ram, 0xc3efa8, 1), (ram, 0xc3efa8, 1), (ram, 0xc3efa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x53e6a2` | **MULTIEQUAL** | `(ram, 0xc3efa9, 1)` | `(ram, 0xc3efa9, 1), (ram, 0xc3efa9, 1), (ram, 0xc3efa9, 1)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x53e6a2` | **MULTIEQUAL** | `(ram, 0xc3efaa, 1)` | `(ram, 0xc3efaa, 1), (ram, 0xc3efaa, 1), (ram, 0xc3efaa, 1)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x53e6a2` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1), (ram, 0xc3efab, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x53e6a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc3efab, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x53e6a9` | **CBRANCH** | `` | `(ram, 0x53e75c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x53e6af` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xc3efab, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 125 | `0x53e6b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f07d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x53e6b8` | **CBRANCH** | `` | `(ram, 0x53e6be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x53e6ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x53e6bc` | **CBRANCH** | `` | `(ram, 0x53e6d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x53e6be` | **COPY** | `(stack, 0xffffffffffffffeb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x53e6c2` | **COPY** | `(stack, 0xffffffffffffffea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x53e6c6` | **COPY** | `(stack, 0xffffffffffffffe9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x53e6ca` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x53e6ce` | **BRANCH** | `` | `(ram, 0x53e710, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x53e6d0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xc3efa8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 135 | `0x53e6d7` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 136 | `0x53e6db` | **INT_SEXT** | `(unique, 0x76d00, 8)` | `(unique, 0x100000b5, 4)` | Sign-extend integer to a larger bit-width |
| 137 | `0x53e6db` | **INT_ZEXT** | `(unique, 0x77000, 8)` | `(register, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 138 | `0x53e6db` | **INT_DIV** | `(unique, 0x77400, 8)` | `(unique, 0x77000, 8), (unique, 0x100000b9, 8)` | Unsigned integer division |
| 139 | `0x53e6db` | **CAST** | `(unique, 0x100000b5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 140 | `0x53e6db` | **CAST** | `(unique, 0x100000b9, 8)` | `(unique, 0x76d00, 8)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x53e6dd` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x77400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 142 | `0x53e6e1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xc3efa9, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 143 | `0x53e6e8` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 144 | `0x53e6ec` | **INT_SEXT** | `(unique, 0x76d00, 8)` | `(unique, 0x100000c1, 4)` | Sign-extend integer to a larger bit-width |
| 145 | `0x53e6ec` | **INT_ZEXT** | `(unique, 0x77000, 8)` | `(register, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 146 | `0x53e6ec` | **INT_DIV** | `(unique, 0x77400, 8)` | `(unique, 0x77000, 8), (unique, 0x100000c5, 8)` | Unsigned integer division |
| 147 | `0x53e6ec` | **CAST** | `(unique, 0x100000c1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 148 | `0x53e6ec` | **CAST** | `(unique, 0x100000c5, 8)` | `(unique, 0x76d00, 8)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x53e6ee` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x77400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 150 | `0x53e6f2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xc3efaa, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 151 | `0x53e6f9` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 152 | `0x53e6fd` | **INT_SEXT** | `(unique, 0x76d00, 8)` | `(unique, 0x100000cd, 4)` | Sign-extend integer to a larger bit-width |
| 153 | `0x53e6fd` | **INT_ZEXT** | `(unique, 0x77000, 8)` | `(register, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 154 | `0x53e6fd` | **INT_DIV** | `(unique, 0x77400, 8)` | `(unique, 0x77000, 8), (unique, 0x100000d1, 8)` | Unsigned integer division |
| 155 | `0x53e6fd` | **CAST** | `(unique, 0x100000cd, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 156 | `0x53e6fd` | **CAST** | `(unique, 0x100000d1, 8)` | `(unique, 0x76d00, 8)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x53e701` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x77400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 158 | `0x53e70c` | **COPY** | `(stack, 0xffffffffffffffeb, 1)` | `(ram, 0xc3efab, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x53e710` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x53e710` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x53e710` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x53e710` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 163 | `0x53e71c` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc17044, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 164 | `0x53e723` | **INT2FLOAT** | `(unique, 0x1000008f, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 165 | `0x53e727` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc17048, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 166 | `0x53e72e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x53e737` | **INT2FLOAT** | `(unique, 0x1000009b, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 168 | `0x53e73b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x53e740` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xc0a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x53e74c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xc0a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x53e754` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 172 | `0x53e754` | **INDIRECT** | `(ram, 0x8d2bd4, 4)` | `(ram, 0x8d2bd4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x53e754` | **INDIRECT** | `(ram, 0xb6f07d, 1)` | `(ram, 0xb6f07d, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x53e754` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x53e754` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x53e754` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x53e754` | **INDIRECT** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x53e754` | **INDIRECT** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x53e754` | **INDIRECT** | `(ram, 0xc16ee0, 4)` | `(ram, 0xc16ee0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x53e754` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x53e754` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x53e754` | **INDIRECT** | `(ram, 0xc3efa8, 1)` | `(ram, 0xc3efa8, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x53e754` | **INDIRECT** | `(ram, 0xc3efa9, 1)` | `(ram, 0xc3efa9, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x53e754` | **INDIRECT** | `(ram, 0xc3efaa, 1)` | `(ram, 0xc3efaa, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x53e754` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x53e754` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x53e754` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x53e754` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x53e754` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x53e754` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x53e754` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x53e754` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x53e754` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000008f, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x53e754` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000009b, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x53e75c` | **MULTIEQUAL** | `(ram, 0x8d2bd4, 4)` | `(ram, 0x8d2bd4, 4), (ram, 0x8d2bd4, 4), (ram, 0x8d2bd4, 4...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x53e75c` | **MULTIEQUAL** | `(ram, 0xb6f07d, 1)` | `(ram, 0xb6f07d, 1), (ram, 0xb6f07d, 1), (ram, 0xb6f07d, 1...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x53e75c` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x53e75c` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x53e75c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x53e75c` | **MULTIEQUAL** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1), (ram, 0xc16edc, 1), (ram, 0xc16edc, 1...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x53e75c` | **MULTIEQUAL** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1), (ram, 0xc16edd, 1), (ram, 0xc16edd, 1...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x53e75c` | **MULTIEQUAL** | `(ram, 0xc16ee0, 4)` | `(ram, 0xc16ee0, 4), (ram, 0xc16ee0, 4), (ram, 0xc16ee0, 4...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x53e75c` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x53e75c` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x53e75c` | **MULTIEQUAL** | `(ram, 0xc3efa8, 1)` | `(ram, 0xc3efa8, 1), (ram, 0xc3efa8, 1), (ram, 0xc3efa8, 1...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x53e75c` | **MULTIEQUAL** | `(ram, 0xc3efa9, 1)` | `(ram, 0xc3efa9, 1), (ram, 0xc3efa9, 1), (ram, 0xc3efa9, 1...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x53e75c` | **MULTIEQUAL** | `(ram, 0xc3efaa, 1)` | `(ram, 0xc3efaa, 1), (ram, 0xc3efaa, 1), (ram, 0xc3efaa, 1...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x53e75c` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1), (ram, 0xc3efab, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x53e760` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 210 | `0x53e760` | **COPY** | `(ram, 0x8d2bd4, 4)` | `(ram, 0x8d2bd4, 4)` | Direct copy/assignment of a value |
| 211 | `0x53e760` | **COPY** | `(ram, 0xb6f07d, 1)` | `(ram, 0xb6f07d, 1)` | Direct copy/assignment of a value |
| 212 | `0x53e760` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 213 | `0x53e760` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 214 | `0x53e760` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 215 | `0x53e760` | **COPY** | `(ram, 0xc16edc, 1)` | `(ram, 0xc16edc, 1)` | Direct copy/assignment of a value |
| 216 | `0x53e760` | **COPY** | `(ram, 0xc16edd, 1)` | `(ram, 0xc16edd, 1)` | Direct copy/assignment of a value |
| 217 | `0x53e760` | **COPY** | `(ram, 0xc16ee0, 4)` | `(ram, 0xc16ee0, 4)` | Direct copy/assignment of a value |
| 218 | `0x53e760` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 219 | `0x53e760` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 220 | `0x53e760` | **COPY** | `(ram, 0xc3efa8, 1)` | `(ram, 0xc3efa8, 1)` | Direct copy/assignment of a value |
| 221 | `0x53e760` | **COPY** | `(ram, 0xc3efa9, 1)` | `(ram, 0xc3efa9, 1)` | Direct copy/assignment of a value |
| 222 | `0x53e760` | **COPY** | `(ram, 0xc3efaa, 1)` | `(ram, 0xc3efaa, 1)` | Direct copy/assignment of a value |
| 223 | `0x53e760` | **COPY** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_DIV** | Unsigned integer division |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **INT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |