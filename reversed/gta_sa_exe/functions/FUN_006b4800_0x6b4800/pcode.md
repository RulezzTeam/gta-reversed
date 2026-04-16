_Part 1 of 5_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006b4800`

> **Function:** `FUN_006b4800` | **Entry:** `0x6b4800` | **Total ops:** 3595

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0056e090` | `0x56e090` | — | [method.md](../FUN_0056e090_0x56e090/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_006adff0` | `0x6adff0` | — | [method.md](../FUN_006adff0_0x6adff0/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `FUN_0041d350` | `0x41d350` | — | [method.md](../FUN_0041d350_0x41d350/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0053ffe0` | `0x53ffe0` | — | [method.md](../FUN_0053ffe0_0x53ffe0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `thunk_FUN_01562160` | `0x45ae80` | — | [method.md](../thunk_FUN_01562160_0x45ae80/method.md) | No |
| `FUN_006b45e0` | `0x6b45e0` | — | [method.md](../FUN_006b45e0_0x6b45e0/method.md) | No |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `FUN_00571a90` | `0x571a90` | — | [method.md](../FUN_00571a90_0x571a90/method.md) | No |
| `FUN_00563fd0` | `0x563fd0` | — | [method.md](../FUN_00563fd0_0x563fd0/method.md) | No |
| `FUN_00741fd0` | `0x741fd0` | — | [method.md](../FUN_00741fd0_0x741fd0/method.md) | No |
| `FUN_0053fb80` | `0x53fb80` | — | [method.md](../FUN_0053fb80_0x53fb80/method.md) | No |
| `FUN_00559af0` | `0x559af0` | — | [method.md](../FUN_00559af0_0x559af0/method.md) | No |
| `FUN_00404330` | `0x404330` | — | [method.md](../FUN_00404330_0x404330/method.md) | No |
| `FUN_0053fbd0` | `0x53fbd0` | — | [method.md](../FUN_0053fbd0_0x53fbd0/method.md) | No |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |
| `FUN_00540040` | `0x540040` | — | [method.md](../FUN_00540040_0x540040/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `FUN_005403f0` | `0x5403f0` | — | [method.md](../FUN_005403f0_0x5403f0/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_00542a50` | `0x542a50` | — | [method.md](../FUN_00542a50_0x542a50/method.md) | No |
| `FUN_006a4af0` | `0x6a4af0` | — | [method.md](../FUN_006a4af0_0x6a4af0/method.md) | No |
| `thunk_FUN_00403c48` | `0x41da30` | — | [method.md](../thunk_FUN_00403c48_0x41da30/method.md) | No |
| `FUN_005485e0` | `0x5485e0` | — | [method.md](../FUN_005485e0_0x5485e0/method.md) | No |
| `FUN_00436540` | `0x436540` | — | [method.md](../FUN_00436540_0x436540/method.md) | No |
| `FUN_006d0530` | `0x6d0530` | — | [method.md](../FUN_006d0530_0x6d0530/method.md) | No |
| `FUN_006d1230` | `0x6d1230` | — | [method.md](../FUN_006d1230_0x6d1230/method.md) | No |
| `FUN_006a3820` | `0x6a3820` | — | [method.md](../FUN_006a3820_0x6a3820/method.md) | No |
| `FUN_00437c20` | `0x437c20` | — | [method.md](../FUN_00437c20_0x437c20/method.md) | No |
| `FUN_0042fc40` | `0x42fc40` | — | [method.md](../FUN_0042fc40_0x42fc40/method.md) | No |
| `FUN_0055e5c0` | `0x55e5c0` | — | [method.md](../FUN_0055e5c0_0x55e5c0/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |
| `FUN_004f4ce0` | `0x4f4ce0` | — | [method.md](../FUN_004f4ce0_0x4f4ce0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int * | int | — |
| bool | bool | — |
| uint * | uint | — |
| char | char | — |
| byte | byte | — |
| short | short | — |
| undefined4 | undefined4 | — |
| uint3 | uint3 | — |
| undefined1 * | undefined1 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b480c` | **CALL** | `(unique, 0x10000d2b, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 1 | `0x6b480c` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x6b480c` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6b480c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6b480c` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6b480c` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6b480c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6b480c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6b480c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6b480c` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6b480c` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6b480c` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6b480c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6b480c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6b480c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6b4811` | **INT_ADD** | `(unique, 0x10000d33, 4)` | `(unique, 0x10000d2f, 4), (const, 0x3db, 4)` | Integer addition |
| 16 | `0x6b4811` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x6b4811` | **CAST** | `(unique, 0x10000d2f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 18 | `0x6b4811` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6b4819` | **LOAD** | `(unique, 0x10000cf3, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x6b4819` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x109, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6b4819` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000cf3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 22 | `0x6b481f` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfc, 1)` | Bitwise AND |
| | | | | | |
| 23 | `0x6b4822` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 24 | `0x6b4828` | **INT_ADD** | `(unique, 0x10000d3b, 4)` | `(unique, 0x10000d37, 4), (const, 0x3db, 4)` | Integer addition |
| 25 | `0x6b4828` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 26 | `0x6b4828` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6b4828` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6b4828` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6b4828` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6b4828` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6b4828` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6b4828` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6b4828` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6b4828` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6b4828` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6b4828` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6b4828` | **CAST** | `(unique, 0x10000d37, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 38 | `0x6b4828` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x6b482e` | **CBRANCH** | `` | `(ram, 0x6b4841, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x6b4830` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 41 | `0x6b4833` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000a44, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6b4833` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x6b4833` | **PTRSUB** | `(unique, 0x10000a44, 4)` | `(const, 0x0, 4), (const, 0x97d6c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x6b4839` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x6b483b` | **CBRANCH** | `` | `(ram, 0x6b5706, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x6b4845` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 47 | `0x6b4845` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6b4845` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6b4845` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6b4845` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6b4845` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6b4845` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6b4845` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6b4845` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6b4845` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6b4845` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6b4845` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6b4845` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6b4845` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000d27, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6b4845` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6b4845` | **COPY** | `(unique, 0x10000d27, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x6b484d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x6b484f` | **CBRANCH** | `` | `(ram, 0x6b4964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x6b4859` | **CALL** | `(unique, 0x10000d3f, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 65 | `0x6b4859` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6b4859` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6b4859` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6b4859` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6b4859` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6b4859` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6b4859` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6b4859` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6b4859` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6b4859` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6b4859` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6b4859` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6b4859` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6b4859` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6b4859` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6b4861` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x6b4863` | **CBRANCH** | `` | `(ram, 0x6b4964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x6b486b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 83 | `0x6b486b` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6b486b` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6b486b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6b486b` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6b486b` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6b486b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6b486b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6b486b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6b486b` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6b486b` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6b486b` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6b486b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6b486b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6b486b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x6b4870` | **INT_ADD** | `(unique, 0x10000d43, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 98 | `0x6b4870` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x6b4870` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x6b4879` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x6b487b` | **CBRANCH** | `` | `(ram, 0x6b4881, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x6b487d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x6b487f` | **BRANCH** | `` | `(ram, 0x6b4883, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x6b4881` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x6b4883` | **INT_ADD** | `(unique, 0x10000d47, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 106 | `0x6b4883` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x6b4883` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x6b4883` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x6b4887` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 110 | `0x6b4887` | **CBRANCH** | `` | `(ram, 0x6b4964, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x6b488d` | **INT_ADD** | `(unique, 0x10000d4f, 4)` | `(unique, 0x10000d4b, 4), (const, 0x3ba, 4)` | Integer addition |
| 112 | `0x6b488d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 113 | `0x6b488d` | **CAST** | `(unique, 0x10000d4b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 114 | `0x6b488d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x6b4893` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x6b4895` | **CBRANCH** | `` | `(ram, 0x6b48a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x6b4897` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 118 | `0x6b4899` | **CBRANCH** | `` | `(ram, 0x6b48a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x6b489b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x6b489d` | **CBRANCH** | `` | `(ram, 0x6b48a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x6b489f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x6b48a1` | **CBRANCH** | `` | `(ram, 0x6b4964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x6b48a9` | **CALL** | `(unique, 0x10000d53, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 124 | `0x6b48a9` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6b48a9` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6b48a9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6b48a9` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6b48a9` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6b48a9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6b48a9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6b48a9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6b48a9` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6b48a9` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6b48a9` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6b48a9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6b48a9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6b48a9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6b48a9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x6b48ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x6b48ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x6b48b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x6b48b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x6b48b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 144 | `0x6b48bb` | **FLOAT_MULT** | `(unique, 0x10000235, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x6b48bf` | **FLOAT_MULT** | `(unique, 0x10000249, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x6b48c1` | **FLOAT_ADD** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000249, 4), (unique, 0x10000235, 4)` | Floating-point addition |
| | | | | | |
| 147 | `0x6b48c5` | **FLOAT_MULT** | `(unique, 0x10000201, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x6b48c7` | **FLOAT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x10000201, 4), (unique, 0x1000022d, 4)` | Floating-point addition |
| | | | | | |
| 149 | `0x6b48c9` | **FLOAT_SQRT** | `(unique, 0x1000020d, 4)` | `(unique, 0x10000205, 4)` | Floating-point square root |
| | | | | | |
| 150 | `0x6b48d9` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000020d, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 151 | `0x6b48dc` | **CBRANCH** | `` | `(ram, 0x6b4964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x6b48e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 153 | `0x6b48eb` | **INT_OR** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 154 | `0x6b48f0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1c, 4)` | Store value to memory address |
| 155 | `0x6b48f0` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6b48f0` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6b48f0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6b48f0` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6b48f0` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6b48f0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6b48f0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6b48f0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6b48f0` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6b48f0` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6b48f0` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x6b48f2` | **CALL** | `` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 167 | `0x6b48f2` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6b48f2` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6b48f2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6b48f2` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6b48f2` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6b48f2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6b48f2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6b48f2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6b48f2` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6b48f2` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6b48f2` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6b48f2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6b48f2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6b48f2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x6b48fc` | **CALL** | `(unique, 0x10000d67, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 182 | `0x6b48fc` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6b48fc` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6b48fc` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6b48fc` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6b48fc` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6b48fc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6b48fc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6b48fc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6b48fc` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6b48fc` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6b48fc` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6b48fc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6b48fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6b48fc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6b48fc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d67, 10)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x6b4901` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3ecccccd, 4)` | P-code operation |
| | | | | | |
| 198 | `0x6b4909` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 199 | `0x6b490c` | **CBRANCH** | `` | `(ram, 0x6b4923, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x6b4911` | **CALL** | `(unique, 0x10000d71, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 201 | `0x6b4911` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6b4911` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6b4911` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6b4911` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6b4911` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6b4911` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6b4911` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6b4911` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6b4911` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6b4911` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6b4911` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6b4911` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6b4911` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6b4911` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6b4911` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d71, 10)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x6b4916` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3e99999a, 4)` | P-code operation |
| 217 | `0x6b4916` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 218 | `0x6b4921` | **CBRANCH** | `` | `(ram, 0x6b495f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x6b4923` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x6b4923` | **MULTIEQUAL** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (ram, 0x8d3138, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x6b4923` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x6b4923` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x6b4923` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x6b4923` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x6b4923` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x6b4923` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x6b4923` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x6b4923` | **MULTIEQUAL** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x6b4923` | **MULTIEQUAL** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (ram, 0xc1cc01, 1)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x6b4923` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x6b4923` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x6b4923` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x6b4923` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x6b4923` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x6b4926` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 236 | `0x6b4928` | **INT_ADD** | `(unique, 0x10000d7b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 237 | `0x6b4928` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x6b492b` | **CBRANCH** | `` | `(ram, 0x6b4930, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x6b492d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x6b4930` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x6b4930` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 242 | `0x6b4937` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 243 | `0x6b4937` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6b4937` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6b4937` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6b4937` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6b4937` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6b4937` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6b4937` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6b4937` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6b4937` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6b4937` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6b4937` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6b4937` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6b4937` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6b4937` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x6b493d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 258 | `0x6b4943` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x1c,...` | Direct function call |
| 259 | `0x6b4943` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6b4943` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6b4943` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6b4943` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6b4943` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6b4943` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6b4943` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6b4943` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6b4943` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6b4943` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6b4943` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6b4943` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6b4943` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6b4943` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x6b494d` | **CALL** | `(unique, 0x10000d7f, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 274 | `0x6b494d` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6b494d` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6b494d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6b494d` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6b494d` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6b494d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6b494d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6b494d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6b494d` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6b494d` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6b494d` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6b494d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6b494d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6b494d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6b494d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d7f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x6b4952` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42480000, 4)` | P-code operation |
| | | | | | |
| 290 | `0x6b495a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 291 | `0x6b495d` | **CBRANCH** | `` | `(ram, 0x6b4986, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x6b495f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 293 | `0x6b495f` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2, 4)` | Bitwise OR |
| 294 | `0x6b495f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 295 | `0x6b495f` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6b495f` | **MULTIEQUAL** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (ram, 0x8d3138, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x6b495f` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6b495f` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x6b495f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6b495f` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x6b495f` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6b495f` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x6b495f` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6b495f` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x6b495f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6b495f` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x6b495f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6b495f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x6b495f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6b495f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x6b495f` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6b495f` | **MULTIEQUAL** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x6b495f` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6b495f` | **MULTIEQUAL** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (ram, 0xc1cc01, 1)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x6b495f` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6b495f` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x6b495f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x6b495f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x6b495f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 320 | `0x6b4962` | **BRANCH** | `` | `(ram, 0x6b4986, 1)` | Unconditional jump to target address |
| | | | | | |
| 321 | `0x6b4964` | **INT_ADD** | `(unique, 0x10000d5b, 4)` | `(unique, 0x10000d57, 4), (const, 0x22, 4)` | Integer addition |
| 322 | `0x6b4964` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x6b4964` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b9, 2)` | Integer equality comparison (==) |
| 324 | `0x6b4964` | **MULTIEQUAL** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (ram, 0x8d3138, 4), (ram, 0x8d3138, 4...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x6b4964` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x6b4964` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x6b4964` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x6b4964` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x6b4964` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x6b4964` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x6b4964` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x6b4964` | **MULTIEQUAL** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x6b4964` | **MULTIEQUAL** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (ram, 0xc1cc01, 1), (ram, 0xc1cc01, 1...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x6b4964` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x6b4964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x6b4964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x6b4964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x6b4964` | **CAST** | `(unique, 0x10000d57, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 339 | `0x6b4964` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x6b496a` | **CBRANCH** | `` | `(ram, 0x6b497f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x6b496c` | **INT_ADD** | `(unique, 0x10000d63, 4)` | `(unique, 0x10000d5f, 4), (const, 0x36, 4)` | Integer addition |
| 342 | `0x6b496c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x6b496c` | **CAST** | `(unique, 0x10000d5f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 344 | `0x6b496c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d63, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x6b496f` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 346 | `0x6b4971` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x40, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 347 | `0x6b4973` | **CBRANCH** | `` | `(ram, 0x6b497f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x6b497c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 349 | `0x6b497c` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| 350 | `0x6b497c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 351 | `0x6b497c` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6b497c` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6b497c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6b497c` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6b497c` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6b497c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6b497c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6b497c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6b497c` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6b497c` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6b497c` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x6b4986` | **LOAD** | `(unique, 0x10000cf7, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 363 | `0x6b4986` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000cf7, 4), (const, 0x1, 4)` | Bitwise AND |
| 364 | `0x6b4986` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 365 | `0x6b4986` | **MULTIEQUAL** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (ram, 0x8d3138, 4), (ram, 0x8d3138, 4...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x6b4986` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x6b4986` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x6b4986` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x6b4986` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x6b4986` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x6b4986` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x6b4986` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x6b4986` | **MULTIEQUAL** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x6b4986` | **MULTIEQUAL** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (ram, 0xc1cc01, 1), (ram, 0xc1cc01, 1...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x6b4986` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x6b4986` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x6b4986` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x6b4986` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 379 | `0x6b4989` | **CBRANCH** | `` | `(ram, 0x6b4a53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x6b4994` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96914c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 381 | `0x6b4996` | **CBRANCH** | `` | `(ram, 0x6b4a53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x6b499c` | **INT_ADD** | `(unique, 0x10000d95, 4)` | `(unique, 0x10000d91, 4), (const, 0x36, 4)` | Integer addition |
| 383 | `0x6b499c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x6b499c` | **CAST** | `(unique, 0x10000d91, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 385 | `0x6b499c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d95, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x6b499f` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 387 | `0x6b49a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x18, 1)` | Integer equality comparison (==) |
| | | | | | |
| 388 | `0x6b49a5` | **CBRANCH** | `` | `(ram, 0x6b4a32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x6b49ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 390 | `0x6b49ab` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x6b49b1` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x10000, 4)` | Bitwise AND |
| 392 | `0x6b49b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 393 | `0x6b49b6` | **CBRANCH** | `` | `(ram, 0x6b4a12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x6b49b8` | **INT_ADD** | `(unique, 0x10000da9, 4)` | `(unique, 0x10000da5, 4), (const, 0x3ba, 4)` | Integer addition |
| 395 | `0x6b49b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 396 | `0x6b49b8` | **CAST** | `(unique, 0x10000da5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 397 | `0x6b49b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000da9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x6b49be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 399 | `0x6b49c0` | **CBRANCH** | `` | `(ram, 0x6b49ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x6b49c2` | **INT_ADD** | `(unique, 0x10000db1, 4)` | `(unique, 0x10000dad, 4), (const, 0x2c, 4)` | Integer addition |
| 401 | `0x6b49c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x6b49c2` | **CAST** | `(unique, 0x10000dad, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 403 | `0x6b49c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000db1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x6b49c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 405 | `0x6b49c7` | **CBRANCH** | `` | `(ram, 0x6b49ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x6b49c9` | **INT_ADD** | `(unique, 0x10000db5, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 407 | `0x6b49c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x6b49c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000db5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x6b49ce` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 410 | `0x6b49ce` | **CBRANCH** | `` | `(ram, 0x6b49ea, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x6b49d0` | **INT_ADD** | `(unique, 0x10000dc5, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 412 | `0x6b49d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x6b49d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dc5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x6b49d3` | **INT_ADD** | `(unique, 0x10000dc9, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 415 | `0x6b49d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x6b49d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dc9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x6b49d6` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 418 | `0x6b49d9` | **INT_ADD** | `(unique, 0x10000dcd, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 419 | `0x6b49d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x6b49d9` | **FLOAT_ADD** | `(unique, 0x100002ad, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 421 | `0x6b49d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dcd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x6b49dc` | **FLOAT_MULT** | `(unique, 0x100002b1, 4)` | `(unique, 0x100002ad, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 423 | `0x6b49e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000d...` | Store value to memory address |
| 424 | `0x6b49e2` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6b49e2` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6b49e2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6b49e2` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6b49e2` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6b49e2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6b49e2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6b49e2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6b49e2` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6b49e2` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6b49e2` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6b49e2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 436 | `0x6b49e2` | **CAST** | `(unique, 0x10000dd1, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x6b49e8` | **BRANCH** | `` | `(ram, 0x6b4a0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 438 | `0x6b49ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 439 | `0x6b49ea` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x6b49f0` | **INT_ADD** | `(unique, 0x10000db9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 441 | `0x6b49f0` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000db9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x6b49f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 443 | `0x6b49f5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 444 | `0x6b49fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 445 | `0x6b49fb` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6b49fb` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6b49fb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6b49fb` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6b49fb` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6b49fb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6b49fb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6b49fb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6b49fb` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6b49fb` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6b49fb` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 456 | `0x6b49fd` | **INT_ADD** | `(unique, 0x10000dbd, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 457 | `0x6b49fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x6b49fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dbd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x6b4a00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 460 | `0x6b4a00` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6b4a00` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6b4a00` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6b4a00` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6b4a00` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6b4a00` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6b4a00` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6b4a00` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6b4a00` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6b4a00` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6b4a00` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6b4a00` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 472 | `0x6b4a03` | **INT_ADD** | `(unique, 0x10000dc1, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 473 | `0x6b4a03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 474 | `0x6b4a03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dc1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x6b4a06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 476 | `0x6b4a06` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6b4a06` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6b4a06` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6b4a06` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6b4a06` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6b4a06` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6b4a06` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6b4a06` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6b4a06` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6b4a06` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6b4a06` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6b4a06` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 488 | `0x6b4a09` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| | | | | | |
| 489 | `0x6b4a0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 490 | `0x6b4a0c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x6b4a0c` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6b4a0c` | **MULTIEQUAL** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (ram, 0x8d3138, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x6b4a0c` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6b4a0c` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x6b4a0c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6b4a0c` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x6b4a0c` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6b4a0c` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x6b4a0c` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6b4a0c` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x6b4a0c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6b4a0c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x6b4a0c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6b4a0c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x6b4a0c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6b4a0c` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x6b4a0c` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6b4a0c` | **MULTIEQUAL** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x6b4a0c` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6b4a0c` | **MULTIEQUAL** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (ram, 0xc1cc01, 1)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x6b4a0c` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6b4a0c` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x6b4a0c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 514 | `0x6b4a12` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000dd5, 4)` | Load value from memory address |
| 515 | `0x6b4a12` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 516 | `0x6b4a12` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 517 | `0x6b4a12` | **MULTIEQUAL** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (ram, 0x8d3138, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x6b4a12` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x6b4a12` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x6b4a12` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x6b4a12` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x6b4a12` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x6b4a12` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x6b4a12` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x6b4a12` | **MULTIEQUAL** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x6b4a12` | **MULTIEQUAL** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (ram, 0xc1cc01, 1)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x6b4a12` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x6b4a12` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 529 | `0x6b4a12` | **CAST** | `(unique, 0x10000dd5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x6b4a19` | **CBRANCH** | `` | `(ram, 0x6b4a6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 531 | `0x6b4a1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 532 | `0x6b4a1b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 533 | `0x6b4a21` | **INT_ADD** | `(unique, 0x10000ddd, 4)` | `(unique, 0x10000dd9, 4), (const, 0x8, 4)` | Integer addition |
| 534 | `0x6b4a21` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 535 | `0x6b4a21` | **CAST** | `(unique, 0x10000dd9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 536 | `0x6b4a21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ddd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x6b4a24` | **INT_ADD** | `(unique, 0x10000de1, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 538 | `0x6b4a24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 539 | `0x6b4a24` | **FLOAT_SUB** | `(unique, 0x100002c1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 540 | `0x6b4a24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000de1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x6b4a27` | **FLOAT_MULT** | `(unique, 0x100002c5, 4)` | `(unique, 0x100002c1, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 542 | `0x6b4a2d` | **INT_ADD** | `(unique, 0x10000de5, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 543 | `0x6b4a2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 544 | `0x6b4a2d` | **FLOAT_ADD** | `(unique, 0x100002c9, 4)` | `(unique, 0x100002c5, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 545 | `0x6b4a2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000de5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x6b4a30` | **BRANCH** | `` | `(ram, 0x6b4a65, 1)` | Unconditional jump to target address |
| | | | | | |
| 547 | `0x6b4a32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 548 | `0x6b4a32` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 549 | `0x6b4a38` | **INT_ADD** | `(unique, 0x10000d99, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 550 | `0x6b4a38` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d99, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x6b4a3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 552 | `0x6b4a3d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 553 | `0x6b4a43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 554 | `0x6b4a43` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6b4a43` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6b4a43` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6b4a43` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6b4a43` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6b4a43` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6b4a43` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6b4a43` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6b4a43` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6b4a43` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6b4a43` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 565 | `0x6b4a45` | **INT_ADD** | `(unique, 0x10000d9d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 566 | `0x6b4a45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 567 | `0x6b4a45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x6b4a48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 569 | `0x6b4a48` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6b4a48` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6b4a48` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6b4a48` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6b4a48` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6b4a48` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6b4a48` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6b4a48` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6b4a48` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6b4a48` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6b4a48` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6b4a48` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 581 | `0x6b4a4b` | **INT_ADD** | `(unique, 0x10000da1, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 582 | `0x6b4a4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 583 | `0x6b4a4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000da1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 584 | `0x6b4a4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 585 | `0x6b4a4e` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6b4a4e` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6b4a4e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6b4a4e` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x6b4a4e` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6b4a4e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x6b4a4e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6b4a4e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x6b4a4e` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6b4a4e` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x6b4a4e` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6b4a4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 597 | `0x6b4a51` | **BRANCH** | `` | `(ram, 0x6b4a6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 598 | `0x6b4a53` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 599 | `0x6b4a53` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 600 | `0x6b4a59` | **FLOAT_MULT** | `(unique, 0x100002d9, 4)` | `(unique, 0x10000d89, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 601 | `0x6b4a59` | **CAST** | `(unique, 0x10000d89, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x6b4a5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 603 | `0x6b4a5f` | **FLOAT_SUB** | `(unique, 0x100002d1, 4)` | `(unique, 0x100002d9, 4), (unique, 0x10000d8d, 4)` | Floating-point subtraction |
| 604 | `0x6b4a5f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x226, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 605 | `0x6b4a5f` | **CAST** | `(unique, 0x10000d8d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x6b4a65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000d...` | Store value to memory address |
| 607 | `0x6b4a65` | **MULTIEQUAL** | `(unique, 0x100002cd, 4)` | `(unique, 0x100002c9, 4), (unique, 0x100002d1, 4)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x6b4a65` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6b4a65` | **MULTIEQUAL** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (ram, 0x8d3138, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x6b4a65` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6b4a65` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x6b4a65` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6b4a65` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x6b4a65` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6b4a65` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x6b4a65` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6b4a65` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x6b4a65` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6b4a65` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x6b4a65` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6b4a65` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x6b4a65` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6b4a65` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x6b4a65` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6b4a65` | **MULTIEQUAL** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x6b4a65` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6b4a65` | **MULTIEQUAL** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (ram, 0xc1cc01, 1)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x6b4a65` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6b4a65` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x6b4a65` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 631 | `0x6b4a65` | **CAST** | `(unique, 0x10000de9, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x6b4a6b` | **INT_ADD** | `(unique, 0x10000df1, 4)` | `(unique, 0x10000ded, 4), (const, 0x36, 4)` | Integer addition |
| 633 | `0x6b4a6b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 634 | `0x6b4a6b` | **MULTIEQUAL** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (ram, 0x8d3138, 4), (ram, 0x8d3138, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x6b4a6b` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x6b4a6b` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x6b4a6b` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x6b4a6b` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x6b4a6b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x6b4a6b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x6b4a6b` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x6b4a6b` | **MULTIEQUAL** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x6b4a6b` | **MULTIEQUAL** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (ram, 0xc1cc01, 1), (ram, 0xc1cc01, 1)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x6b4a6b` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x6b4a6b` | **CAST** | `(unique, 0x10000ded, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 646 | `0x6b4a6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000df1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x6b4a6e` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 648 | `0x6b4a71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 649 | `0x6b4a73` | **CBRANCH** | `` | `(ram, 0x6b4a95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 650 | `0x6b4a75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 651 | `0x6b4a77` | **CBRANCH** | `` | `(ram, 0x6b4a95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 652 | `0x6b4a79` | **INT_RIGHT** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 653 | `0x6b4a79` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 654 | `0x6b4a7b` | **CBRANCH** | `` | `(ram, 0x6b4a95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 655 | `0x6b4a7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 656 | `0x6b4a7f` | **CBRANCH** | `` | `(ram, 0x6b4a95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 657 | `0x6b4a81` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x9, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 658 | `0x6b4a83` | **CBRANCH** | `` | `(ram, 0x6b4a95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 659 | `0x6b4a85` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000df5, 4)` | Load value from memory address |
| 660 | `0x6b4a85` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 661 | `0x6b4a85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 662 | `0x6b4a85` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 663 | `0x6b4a85` | **CAST** | `(unique, 0x10000df5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x6b4a8c` | **CBRANCH** | `` | `(ram, 0x6b4a95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 665 | `0x6b4a90` | **CALL** | `` | `(ram, 0x6adff0, 8)` | Direct function call |
| 666 | `0x6b4a90` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6b4a90` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6b4a90` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6b4a90` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6b4a90` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6b4a90` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6b4a90` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6b4a90` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6b4a90` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6b4a90` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6b4a90` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6b4a90` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6b4a90` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6b4a90` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 680 | `0x6b4a95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000df9, 4)` | Load value from memory address |
| 681 | `0x6b4a95` | **MULTIEQUAL** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (ram, 0x8d3138, 4), (ram, 0x8d3138, 4...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x6b4a95` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x6b4a95` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x6b4a95` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x6b4a95` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x6b4a95` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x6b4a95` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x6b4a95` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x6b4a95` | **MULTIEQUAL** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x6b4a95` | **MULTIEQUAL** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (ram, 0xc1cc01, 1), (ram, 0xc1cc01, 1...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x6b4a95` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x6b4a95` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x6b4a95` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x6b4a95` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x6b4a95` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 696 | `0x6b4a95` | **CAST** | `(unique, 0x10000df9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x6b4a9b` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 698 | `0x6b4a9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 699 | `0x6b4a9d` | **CBRANCH** | `` | `(ram, 0x6b4b95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 700 | `0x6b4aa3` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 701 | `0x6b4aa3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 702 | `0x6b4aa5` | **CBRANCH** | `` | `(ram, 0x6b4b95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 703 | `0x6b4aab` | **LOAD** | `(unique, 0x10000cfb, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 704 | `0x6b4aab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 705 | `0x6b4aab` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x129, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 706 | `0x6b4aab` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000cfb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 707 | `0x6b4ab2` | **CBRANCH** | `` | `(ram, 0x6b4b95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 708 | `0x6b4ab8` | **INT_ADD** | `(unique, 0x10000e01, 4)` | `(unique, 0x10000dfd, 4), (const, 0x3ba, 4)` | Integer addition |
| 709 | `0x6b4ab8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 710 | `0x6b4ab8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 711 | `0x6b4ab8` | **CAST** | `(unique, 0x10000dfd, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 712 | `0x6b4ab8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e01, 4)` | Type cast without changing bit representation |
| | | | | | |
| 713 | `0x6b4abf` | **CBRANCH** | `` | `(ram, 0x6b4b95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 714 | `0x6b4acd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000e05, 4)` | Load value from memory address |
| 715 | `0x6b4acd` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 716 | `0x6b4acd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 717 | `0x6b4acd` | **CAST** | `(unique, 0x10000e05, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x6b4ad0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0xb7cb4c, 4)` | Integer addition |
| | | | | | |
| 719 | `0x6b4ad2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002fb, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 720 | `0x6b4ad2` | **INT_AND** | `(unique, 0x100002fb, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 721 | `0x6b4ad5` | **CBRANCH** | `` | `(ram, 0x6b4b95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 722 | `0x6b4adb` | **INT_ADD** | `(unique, 0x10000e0d, 4)` | `(unique, 0x10000e09, 4), (const, 0x22, 4)` | Integer addition |
| 723 | `0x6b4adb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 724 | `0x6b4adb` | **CAST** | `(unique, 0x10000e09, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 725 | `0x6b4adb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e0d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x6b4adf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1a4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 727 | `0x6b4ae3` | **CBRANCH** | `` | `(ram, 0x6b4b95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 728 | `0x6b4ae9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b6, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 729 | `0x6b4aed` | **CBRANCH** | `` | `(ram, 0x6b4b95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 730 | `0x6b4af3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 731 | `0x6b4af3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 732 | `0x6b4af6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 733 | `0x6b4af8` | **INT_ADD** | `(unique, 0x10000e11, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 734 | `0x6b4af8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 735 | `0x6b4afb` | **CBRANCH** | `` | `(ram, 0x6b4b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 736 | `0x6b4afd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 737 | `0x6b4b00` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |

---

[Next part →](pcode_2.md)