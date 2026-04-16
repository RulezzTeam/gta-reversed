_Part 1 of 11_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00521500`

> **Function:** `FUN_00521500` | **Entry:** `0x521500` | **Total ops:** 9598

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00600f70` | `0x600f70` | — | [method.md](../FUN_00600f70_0x600f70/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_00601110` | `0x601110` | — | [method.md](../FUN_00601110_0x601110/method.md) | No |
| `FUN_0073b1c0` | `0x73b1c0` | — | [method.md](../FUN_0073b1c0_0x73b1c0/method.md) | No |
| `FUN_00600f30` | `0x600f30` | — | [method.md](../FUN_00600f30_0x600f30/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |
| `FUN_0040fef0` | `0x40fef0` | — | [method.md](../FUN_0040fef0_0x40fef0/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `?` | `(const, 0x67, 4)` | — | — | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0050cef0` | `0x50cef0` | — | [method.md](../FUN_0050cef0_0x50cef0/method.md) | No |
| `FUN_00821e70` | `0x821e70` | — | [method.md](../FUN_00821e70_0x821e70/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `FUN_00532b20` | `0x532b20` | — | [method.md](../FUN_00532b20_0x532b20/method.md) | No |
| `FUN_005a7970` | `0x5a7970` | — | [method.md](../FUN_005a7970_0x5a7970/method.md) | No |
| `FUN_00822380` | `0x822380` | — | [method.md](../FUN_00822380_0x822380/method.md) | No |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00541040` | `0x541040` | — | [method.md](../FUN_00541040_0x541040/method.md) | No |
| `FUN_005410c0` | `0x5410c0` | — | [method.md](../FUN_005410c0_0x5410c0/method.md) | No |
| `FUN_005406b0` | `0x5406b0` | — | [method.md](../FUN_005406b0_0x5406b0/method.md) | No |
| `FUN_00540180` | `0x540180` | — | [method.md](../FUN_00540180_0x540180/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00509c50` | `0x509c50` | — | [method.md](../FUN_00509c50_0x509c50/method.md) | No |
| `FUN_0043e0c0` | `0x43e0c0` | — | [method.md](../FUN_0043e0c0_0x43e0c0/method.md) | No |
| `thunk_FUN_01569bf0` | `0x446f90` | — | [method.md](../thunk_FUN_01569bf0_0x446f90/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0050d090` | `0x50d090` | — | [method.md](../FUN_0050d090_0x50d090/method.md) | No |
| `FUN_0050cbf0` | `0x50cbf0` | — | [method.md](../FUN_0050cbf0_0x50cbf0/method.md) | No |
| `FUN_0050cd30` | `0x50cd30` | — | [method.md](../FUN_0050cd30_0x50cd30/method.md) | No |
| `FUN_0050cda0` | `0x50cda0` | — | [method.md](../FUN_0050cda0_0x50cda0/method.md) | No |
| `FUN_00520190` | `0x520190` | — | [method.md](../FUN_00520190_0x520190/method.md) | No |
| `FUN_00516b20` | `0x516b20` | — | [method.md](../FUN_00516b20_0x516b20/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00509ce0` | `0x509ce0` | — | [method.md](../FUN_00509ce0_0x509ce0/method.md) | No |
| `FUN_0050ad40` | `0x50ad40` | — | [method.md](../FUN_0050ad40_0x50ad40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |
| short | short | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x521508` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000be3, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x521508` | **INT_AND** | `(unique, 0x10000be3, 4)` | `(ram, 0xb70110, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x52150d` | **CBRANCH** | `` | `(ram, 0x521534, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x52150f` | **INT_OR** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x521516` | **COPY** | `(ram, 0xb70104, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x521520` | **COPY** | `(ram, 0xb70108, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x52152a` | **COPY** | `(ram, 0xb7010c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x521534` | **INT_ADD** | `(unique, 0x10001005, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 8 | `0x521534` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x521534` | **MULTIEQUAL** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (ram, 0xb70104, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x521534` | **MULTIEQUAL** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (ram, 0xb70108, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x521534` | **MULTIEQUAL** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (ram, 0xb7010c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x521534` | **MULTIEQUAL** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (ram, 0xb70110, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x521534` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001005, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x52153a` | **INT_ADD** | `(unique, 0x10001009, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 15 | `0x52153a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x52153a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x52153d` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 18 | `0x52153f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x521541` | **CBRANCH** | `` | `(ram, 0x522c6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x521547` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 21 | `0x521547` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x521547` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x521547` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x521547` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x521547` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x521547` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x521547` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x521547` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x521547` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x521547` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x521547` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x521547` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x521547` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x521547` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x521547` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x521547` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x521547` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x521547` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x521547` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x521547` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x521547` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x521547` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x521547` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x521547` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x521547` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x521547` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x521547` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x521547` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x521547` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x521547` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x521547` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x521547` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x521547` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x521547` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x521547` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x521547` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x521547` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x521547` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x521547` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x521547` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x521547` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x521547` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x521547` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x521547` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x521547` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x521547` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x521547` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x521547` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x521547` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x521547` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x521547` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x521547` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x521547` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x521547` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x521547` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x521547` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x521547` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x52154c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x52154e` | **CBRANCH** | `` | `(ram, 0x522c6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x521556` | **INT_ADD** | `(unique, 0x1000100d, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 81 | `0x521556` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x521556` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000100d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x521562` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 84 | `0x521562` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x521562` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x521562` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x521562` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x521562` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x521562` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x521562` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x521562` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x521562` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x521562` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x521562` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x521562` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x521562` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x521562` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x521562` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x521562` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x521562` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x521562` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x521562` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x521562` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x521562` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x521562` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x521562` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x521562` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x521562` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x521562` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x521562` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x521562` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x521562` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x521562` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x521562` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x521562` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x521562` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x521562` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x521562` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x521562` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x521562` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x521562` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x521562` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x521562` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x521562` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x521562` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x521562` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x521562` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x521562` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x521562` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x521562` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x521562` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x521562` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x521562` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x521562` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x521562` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x521562` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x521562` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x521562` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x521562` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x521562` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x521567` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x521569` | **CBRANCH** | `` | `(ram, 0x52157b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x521571` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 144 | `0x521571` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x521571` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x521571` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x521571` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x521571` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x521571` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x521571` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x521571` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x521571` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x521571` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x521571` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x521571` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x521571` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x521571` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x521571` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x521571` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x521571` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x521571` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x521571` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x521571` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x521571` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x521571` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x521571` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x521571` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x521571` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x521571` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x521571` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x521571` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x521571` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x521571` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x521571` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x521571` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x521571` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x521571` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x521571` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x521571` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x521571` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x521571` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x521571` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x521571` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x521571` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x521571` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x521571` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x521571` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x521571` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x521571` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x521571` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x521571` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x521571` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x521571` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x521571` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x521571` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x521571` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x521571` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x521571` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x521571` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x521571` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x521576` | **INT_ADD** | `(unique, 0x1000101d, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 202 | `0x521576` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x521576` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000101d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x521579` | **BRANCH** | `` | `(ram, 0x521599, 1)` | Unconditional jump to target address |
| | | | | | |
| 205 | `0x52157b` | **INT_ADD** | `(unique, 0x10001011, 4)` | `(unique, 0x17200, 4), (const, 0x718, 4)` | Integer addition |
| 206 | `0x52157b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 207 | `0x52157b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 208 | `0x52157b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001011, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x521582` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 210 | `0x521585` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 211 | `0x521585` | **INT_ADD** | `(unique, 0x10001015, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 212 | `0x521585` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 213 | `0x521585` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001015, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x52158f` | **CALL** | `(unique, 0x10001019, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 215 | `0x52158f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x52158f` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x52158f` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x52158f` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x52158f` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x52158f` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x52158f` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x52158f` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x52158f` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x52158f` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x52158f` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x52158f` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x52158f` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x52158f` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x52158f` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x52158f` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x52158f` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x52158f` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x52158f` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x52158f` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x52158f` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x52158f` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x52158f` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x52158f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x52158f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x52158f` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x52158f` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x52158f` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x52158f` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x52158f` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x52158f` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x52158f` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x52158f` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x52158f` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x52158f` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x52158f` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x52158f` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x52158f` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x52158f` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x52158f` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x52158f` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x52158f` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x52158f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x52158f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x52158f` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x52158f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x52158f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x52158f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x52158f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x52158f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x52158f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x52158f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x52158f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x52158f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x52158f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x52158f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x52158f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2600, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x52158f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x521599` | **INT_ADD** | `(unique, 0x10001021, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 274 | `0x521599` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 275 | `0x521599` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x521599` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x521599` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x521599` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x521599` | **MULTIEQUAL** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (ram, 0x8cc4a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x521599` | **MULTIEQUAL** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (ram, 0x8cc4a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x521599` | **MULTIEQUAL** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (ram, 0x8cc4ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x521599` | **MULTIEQUAL** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (ram, 0x8cc4b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x521599` | **MULTIEQUAL** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (ram, 0x8cc4b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x521599` | **MULTIEQUAL** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (ram, 0x8cc4b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x521599` | **MULTIEQUAL** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (ram, 0x8cc530, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x521599` | **MULTIEQUAL** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (ram, 0x8cc534, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x521599` | **MULTIEQUAL** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (ram, 0x8cc538, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x521599` | **MULTIEQUAL** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (ram, 0x8cce54, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x521599` | **MULTIEQUAL** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (ram, 0x8cce58, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x521599` | **MULTIEQUAL** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (ram, 0x8cce5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x521599` | **MULTIEQUAL** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (ram, 0x8cce60, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x521599` | **MULTIEQUAL** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (ram, 0x8cce64, 1)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x521599` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x521599` | **MULTIEQUAL** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (ram, 0xa44498, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x521599` | **MULTIEQUAL** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (ram, 0xa4449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x521599` | **MULTIEQUAL** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x521599` | **MULTIEQUAL** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x521599` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x521599` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x521599` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x521599` | **MULTIEQUAL** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (ram, 0xb6ec44, 1)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x521599` | **MULTIEQUAL** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (ram, 0xb6ec48, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x521599` | **MULTIEQUAL** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (ram, 0xb6ec4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x521599` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x521599` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x521599` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x521599` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x521599` | **MULTIEQUAL** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (ram, 0xb700f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x521599` | **MULTIEQUAL** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (ram, 0xb700f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x521599` | **MULTIEQUAL** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (ram, 0xb700fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x521599` | **MULTIEQUAL** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (ram, 0xb70100, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x521599` | **MULTIEQUAL** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (ram, 0xb70104, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x521599` | **MULTIEQUAL** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (ram, 0xb70108, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x521599` | **MULTIEQUAL** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (ram, 0xb7010c, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x521599` | **MULTIEQUAL** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (ram, 0xb70110, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x521599` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x521599` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x521599` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x521599` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x521599` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x521599` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x521599` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x521599` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x521599` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x521599` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x521599` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x521599` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x521599` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x521599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x521599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x521599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x521599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x521599` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x5215a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000170, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 335 | `0x5215a2` | **INT_AND** | `(unique, 0x10000170, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 336 | `0x5215a9` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x5215ad` | **CBRANCH** | `` | `(ram, 0x5215df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x5215af` | **INT_ADD** | `(unique, 0x10001025, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 339 | `0x5215af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 340 | `0x5215af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x5215b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 342 | `0x5215b7` | **CBRANCH** | `` | `(ram, 0x5215d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x5215b9` | **INT_ADD** | `(unique, 0x10001029, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 344 | `0x5215b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 345 | `0x5215b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 346 | `0x5215b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x5215c0` | **CBRANCH** | `` | `(ram, 0x5215cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x5215c2` | **INT_ADD** | `(unique, 0x1000102d, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 349 | `0x5215c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 350 | `0x5215c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 351 | `0x5215c2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000102d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x5215c9` | **CBRANCH** | `` | `(ram, 0x5215d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x5215cb` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x5215d3` | **BRANCH** | `` | `(ram, 0x52161a, 1)` | Unconditional jump to target address |
| | | | | | |
| 355 | `0x5215d5` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x5215dd` | **BRANCH** | `` | `(ram, 0x52161a, 1)` | Unconditional jump to target address |
| | | | | | |
| 357 | `0x5215e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601110, 8)` | Direct function call |
| 358 | `0x5215e5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5215e5` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5215e5` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5215e5` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5215e5` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5215e5` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5215e5` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5215e5` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5215e5` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5215e5` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5215e5` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5215e5` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5215e5` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5215e5` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5215e5` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5215e5` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5215e5` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5215e5` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5215e5` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5215e5` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5215e5` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5215e5` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5215e5` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5215e5` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5215e5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5215e5` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5215e5` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5215e5` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5215e5` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5215e5` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5215e5` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5215e5` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5215e5` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5215e5` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5215e5` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5215e5` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5215e5` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5215e5` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5215e5` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5215e5` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5215e5` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5215e5` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5215e5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5215e5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5215e5` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5215e5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5215e5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5215e5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5215e5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5215e5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5215e5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5215e5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5215e5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5215e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5215e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5215e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5215e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x5215ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 416 | `0x5215ec` | **CBRANCH** | `` | `(ram, 0x5215f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x5215ee` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x5215f6` | **BRANCH** | `` | `(ram, 0x52161a, 1)` | Unconditional jump to target address |
| | | | | | |
| 419 | `0x521609` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73b1c0, 8)` | Direct function call |
| 420 | `0x521609` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x521609` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x521609` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x521609` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x521609` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x521609` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x521609` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x521609` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x521609` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x521609` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x521609` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x521609` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x521609` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x521609` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x521609` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x521609` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x521609` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x521609` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x521609` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x521609` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x521609` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x521609` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x521609` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x521609` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x521609` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x521609` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x521609` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x521609` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x521609` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x521609` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x521609` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x521609` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x521609` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x521609` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x521609` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x521609` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x521609` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x521609` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x521609` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x521609` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x521609` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x521609` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x521609` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x521609` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x521609` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x521609` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x521609` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x521609` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x521609` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x521609` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x521609` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x521609` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x521609` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x521609` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x521609` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x521609` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x521609` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x52160e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 478 | `0x521610` | **CBRANCH** | `` | `(ram, 0x52161a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x521612` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 480 | `0x52161a` | **INT_ADD** | `(unique, 0x10001031, 4)` | `(unique, 0x17200, 4), (const, 0x718, 4)` | Integer addition |
| 481 | `0x52161a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 482 | `0x52161a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 483 | `0x52161a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x52161a` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4), (ram, 0x8cc384, 4...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x52161a` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x52161a` | **MULTIEQUAL** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (ram, 0x8cc4a4, 4), (ram, 0x8cc4a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x52161a` | **MULTIEQUAL** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (ram, 0x8cc4a8, 4), (ram, 0x8cc4a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x52161a` | **MULTIEQUAL** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (ram, 0x8cc4ac, 4), (ram, 0x8cc4ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x52161a` | **MULTIEQUAL** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (ram, 0x8cc4b0, 4), (ram, 0x8cc4b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x52161a` | **MULTIEQUAL** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (ram, 0x8cc4b4, 4), (ram, 0x8cc4b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x52161a` | **MULTIEQUAL** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (ram, 0x8cc4b8, 4), (ram, 0x8cc4b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x52161a` | **MULTIEQUAL** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (ram, 0x8cc530, 4), (ram, 0x8cc530, 4...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x52161a` | **MULTIEQUAL** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (ram, 0x8cc534, 4), (ram, 0x8cc534, 4...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x52161a` | **MULTIEQUAL** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (ram, 0x8cc538, 4), (ram, 0x8cc538, 4...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x52161a` | **MULTIEQUAL** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (ram, 0x8cce54, 4), (ram, 0x8cce54, 4...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x52161a` | **MULTIEQUAL** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (ram, 0x8cce58, 4), (ram, 0x8cce58, 4...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x52161a` | **MULTIEQUAL** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (ram, 0x8cce5c, 4), (ram, 0x8cce5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x52161a` | **MULTIEQUAL** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (ram, 0x8cce60, 4), (ram, 0x8cce60, 4...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x52161a` | **MULTIEQUAL** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (ram, 0x8cce64, 1), (ram, 0x8cce64, 1...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x52161a` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4), (ram, 0x8d610c, 4...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (ram, 0xa44498, 4), (ram, 0xa44498, 4...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (ram, 0xa4449c, 4), (ram, 0xa4449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (ram, 0xb6ec44, 1), (ram, 0xb6ec44, 1...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (ram, 0xb6ec48, 4), (ram, 0xb6ec48, 4...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (ram, 0xb6ec4c, 4), (ram, 0xb6ec4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1), (ram, 0xb6f042, 1...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1), (ram, 0xb6f043, 1...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (ram, 0xb700f4, 4), (ram, 0xb700f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (ram, 0xb700f8, 4), (ram, 0xb700f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (ram, 0xb700fc, 4), (ram, 0xb700fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (ram, 0xb70100, 4), (ram, 0xb70100, 4...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (ram, 0xb70104, 4), (ram, 0xb70104, 4...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (ram, 0xb70108, 4), (ram, 0xb70108, 4...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (ram, 0xb7010c, 4), (ram, 0xb7010c, 4...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (ram, 0xb70110, 4), (ram, 0xb70110, 4...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x52161a` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x52161a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x52161a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x52161a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x52161a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x52161a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x52161a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x52161a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x52161a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x52161a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x52161a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x52161a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x52161a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x52161a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x52161a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x521621` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 543 | `0x521624` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 544 | `0x521624` | **INT_ADD** | `(unique, 0x10001035, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 545 | `0x521624` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 546 | `0x521624` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 547 | `0x52162b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 548 | `0x52162e` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 549 | `0x521636` | **CBRANCH** | `` | `(ram, 0x52164e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 550 | `0x521638` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 551 | `0x52163b` | **CBRANCH** | `` | `(ram, 0x52164e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 552 | `0x52163d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| | | | | | |
| 553 | `0x521640` | **CBRANCH** | `` | `(ram, 0x521658, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 554 | `0x521648` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(ram, 0x8cc4b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 555 | `0x52164c` | **BRANCH** | `` | `(ram, 0x521658, 1)` | Unconditional jump to target address |
| | | | | | |
| 556 | `0x521654` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(ram, 0x8cc4b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 557 | `0x521658` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 558 | `0x52165e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f080, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 559 | `0x521660` | **CBRANCH** | `` | `(ram, 0x5216d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 560 | `0x521662` | **INT_ADD** | `(unique, 0x10001039, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 561 | `0x521662` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 562 | `0x521662` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x521665` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 564 | `0x521667` | **CBRANCH** | `` | `(ram, 0x52167a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 565 | `0x521669` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| | | | | | |
| 566 | `0x52166c` | **CBRANCH** | `` | `(ram, 0x52167a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 567 | `0x521672` | **INT_ADD** | `(unique, 0x10001051, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 568 | `0x521672` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 569 | `0x521672` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x521672` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x521672` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x521672` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x521672` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x521672` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x521672` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x521672` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x521672` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x521672` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x521672` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x521672` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x521672` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x521672` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x521672` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x521672` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x521672` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x521672` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x521672` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x521672` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x521672` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x521672` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x521672` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x521672` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x521672` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x521672` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x521672` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x521672` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x521672` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x521672` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x521672` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x521672` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x521672` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x521672` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x521672` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x521672` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x521672` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x521672` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x521672` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x521672` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x521672` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x521672` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x521672` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x521672` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x521672` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x521672` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 615 | `0x521678` | **BRANCH** | `` | `(ram, 0x5216d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 616 | `0x521680` | **FLOAT_MULT** | `(unique, 0x10000bf0, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f800000, 4)` | Floating-point multiplication |
| | | | | | |
| 617 | `0x52168a` | **INT_ADD** | `(unique, 0x1000103d, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 618 | `0x52168a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 619 | `0x52168a` | **FLOAT_ADD** | `(unique, 0x10000bf4, 4)` | `(unique, 0x10000bf0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 620 | `0x52168a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000103d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x521698` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x10000bf4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 622 | `0x52169b` | **CBRANCH** | `` | `(ram, 0x5216a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 623 | `0x52169d` | **INT_ADD** | `(unique, 0x1000104d, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 624 | `0x52169d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000b...` | Store value to memory address |
| 625 | `0x52169d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x52169d` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x52169d` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x52169d` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x52169d` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x52169d` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x52169d` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x52169d` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x52169d` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x52169d` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x52169d` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x52169d` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x52169d` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x52169d` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x52169d` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x52169d` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x52169d` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x52169d` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x52169d` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x52169d` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x52169d` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x52169d` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x52169d` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x52169d` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x52169d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x52169d` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x52169d` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x52169d` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x52169d` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x52169d` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x52169d` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x52169d` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x52169d` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x52169d` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x52169d` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x52169d` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x52169d` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x52169d` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x52169d` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x52169d` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x52169d` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x52169d` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x52169d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x52169d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x52169d` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x253b, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x52169d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000104d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x5216a3` | **BRANCH** | `` | `(ram, 0x5216d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 672 | `0x5216a7` | **INT_ADD** | `(unique, 0x10001041, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 673 | `0x5216a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 674 | `0x5216a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x5216ad` | **FLOAT_SUB** | `(unique, 0x100001a8, 4)` | `(unique, 0xa900, 4), (unique, 0x10000bf0, 4)` | Floating-point subtraction |
| | | | | | |
| 676 | `0x5216b5` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100001a8, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 677 | `0x5216bc` | **CBRANCH** | `` | `(ram, 0x5216c6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 678 | `0x5216be` | **INT_ADD** | `(unique, 0x10001049, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 679 | `0x5216be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 680 | `0x5216be` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5216be` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5216be` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5216be` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5216be` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5216be` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5216be` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5216be` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5216be` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5216be` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5216be` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5216be` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5216be` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5216be` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5216be` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5216be` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5216be` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5216be` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5216be` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5216be` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5216be` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5216be` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5216be` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5216be` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5216be` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5216be` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5216be` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5216be` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5216be` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5216be` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5216be` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5216be` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5216be` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5216be` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5216be` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5216be` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5216be` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5216be` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5216be` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5216be` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5216be` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5216be` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5216be` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5216be` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5216be` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x2595, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5216be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x5216c4` | **BRANCH** | `` | `(ram, 0x5216d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 727 | `0x5216cc` | **INT_ADD** | `(unique, 0x10001045, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 728 | `0x5216cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 729 | `0x5216cc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5216cc` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5216cc` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5216cc` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5216cc` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5216cc` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5216cc` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5216cc` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5216cc` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5216cc` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5216cc` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5216cc` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5216cc` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5216cc` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5216cc` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5216cc` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5216cc` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5216cc` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5216cc` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5216cc` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5216cc` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5216cc` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5216cc` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5216cc` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5216cc` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5216cc` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x5216cc` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x5216cc` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x5216cc` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5216cc` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x5216cc` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x5216cc` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5216cc` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5216cc` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5216cc` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x5216cc` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x5216cc` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x5216cc` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x5216cc` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x5216cc` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x5216cc` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5216cc` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x5216cc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x5216cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x5216cc` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x25ac, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x5216cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 775 | `0x5216d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 776 | `0x5216d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 777 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4), (ram, 0x8cc384, 4...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (ram, 0x8cc4a4, 4), (ram, 0x8cc4a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (ram, 0x8cc4a8, 4), (ram, 0x8cc4a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (ram, 0x8cc4ac, 4), (ram, 0x8cc4ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (ram, 0x8cc4b0, 4), (ram, 0x8cc4b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (ram, 0x8cc4b4, 4), (ram, 0x8cc4b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (ram, 0x8cc4b8, 4), (ram, 0x8cc4b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (ram, 0x8cc530, 4), (ram, 0x8cc530, 4...` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (ram, 0x8cc534, 4), (ram, 0x8cc534, 4...` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (ram, 0x8cc538, 4), (ram, 0x8cc538, 4...` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (ram, 0x8cce54, 4), (ram, 0x8cce54, 4...` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (ram, 0x8cce58, 4), (ram, 0x8cce58, 4...` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (ram, 0x8cce5c, 4), (ram, 0x8cce5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (ram, 0x8cce60, 4), (ram, 0x8cce60, 4...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (ram, 0x8cce64, 1), (ram, 0x8cce64, 1...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4), (ram, 0x8d610c, 4...` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (ram, 0xa44498, 4), (ram, 0xa44498, 4...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (ram, 0xa4449c, 4), (ram, 0xa4449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (ram, 0xb6ec44, 1), (ram, 0xb6ec44, 1...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (ram, 0xb6ec48, 4), (ram, 0xb6ec48, 4...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (ram, 0xb6ec4c, 4), (ram, 0xb6ec4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1), (ram, 0xb6f042, 1...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1), (ram, 0xb6f043, 1...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (ram, 0xb700f4, 4), (ram, 0xb700f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (ram, 0xb700f8, 4), (ram, 0xb700f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (ram, 0xb700fc, 4), (ram, 0xb700fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (ram, 0xb70100, 4), (ram, 0xb70100, 4...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (ram, 0xb70104, 4), (ram, 0xb70104, 4...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (ram, 0xb70108, 4), (ram, 0xb70108, 4...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (ram, 0xb7010c, 4), (ram, 0xb7010c, 4...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (ram, 0xb70110, 4), (ram, 0xb70110, 4...` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x5216d2` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 822 | `0x5216d5` | **CBRANCH** | `` | `(ram, 0x52198e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 823 | `0x5216e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 824 | `0x5216e0` | **INT_AND** | `(unique, 0x100001c0, 4)` | `(ram, 0xb70110, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 825 | `0x5216e2` | **CBRANCH** | `` | `(ram, 0x5216f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 826 | `0x5216ea` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xb70110, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 827 | `0x5216f2` | **COPY** | `(ram, 0xb70100, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 828 | `0x5216f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001c4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 829 | `0x5216f8` | **INT_AND** | `(unique, 0x100001c4, 4)` | `(ram, 0xb70110, 4), (const, 0x4, 4)` | Bitwise AND |
| 830 | `0x5216f8` | **MULTIEQUAL** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (ram, 0xb70100, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)