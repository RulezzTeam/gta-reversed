_Part 1 of 5_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006859a0`

> **Function:** `FUN_006859a0` | **Entry:** `0x6859a0` | **Total ops:** 3557

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `FUN_005e6580` | `0x5e6580` | — | [method.md](../FUN_005e6580_0x5e6580/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_0050ab10` | `0x50ab10` | — | [method.md](../FUN_0050ab10_0x50ab10/method.md) | No |
| `FUN_00742c60` | `0x742c60` | — | [method.md](../FUN_00742c60_0x742c60/method.md) | No |
| `FUN_00540250` | `0x540250` | — | [method.md](../FUN_00540250_0x540250/method.md) | No |
| `thunk_FUN_0060cc50` | `0x60d5a0` | — | [method.md](../thunk_FUN_0060cc50_0x60d5a0/method.md) | No |
| `FUN_005406b0` | `0x5406b0` | — | [method.md](../FUN_005406b0_0x5406b0/method.md) | No |
| `FUN_00540670` | `0x540670` | — | [method.md](../FUN_00540670_0x540670/method.md) | No |
| `FUN_0050bff0` | `0x50bff0` | — | [method.md](../FUN_0050bff0_0x50bff0/method.md) | No |
| `FUN_00600f70` | `0x600f70` | — | [method.md](../FUN_00600f70_0x600f70/method.md) | No |
| `FUN_0061e0a0` | `0x61e0a0` | — | [method.md](../FUN_0061e0a0_0x61e0a0/method.md) | No |
| `FUN_0050bfb0` | `0x50bfb0` | — | [method.md](../FUN_0050bfb0_0x50bfb0/method.md) | No |
| `FUN_005e4500` | `0x5e4500` | — | [method.md](../FUN_005e4500_0x5e4500/method.md) | No |
| `FUN_00681810` | `0x681810` | — | [method.md](../FUN_00681810_0x681810/method.md) | No |
| `FUN_00540390` | `0x540390` | — | [method.md](../FUN_00540390_0x540390/method.md) | No |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_006225f0` | `0x6225f0` | — | [method.md](../FUN_006225f0_0x6225f0/method.md) | No |
| `FUN_00601e00` | `0x601e00` | — | [method.md](../FUN_00601e00_0x601e00/method.md) | No |
| `FUN_006010a0` | `0x6010a0` | — | [method.md](../FUN_006010a0_0x6010a0/method.md) | No |
| `FUN_0061c3d0` | `0x61c3d0` | — | [method.md](../FUN_0061c3d0_0x61c3d0/method.md) | No |
| `FUN_004d15e0` | `0x4d15e0` | — | [method.md](../FUN_004d15e0_0x4d15e0/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_0061c470` | `0x61c470` | — | [method.md](../FUN_0061c470_0x61c470/method.md) | No |
| `FUN_00540340` | `0x540340` | — | [method.md](../FUN_00540340_0x540340/method.md) | No |
| `FUN_00600f30` | `0x600f30` | — | [method.md](../FUN_00600f30_0x600f30/method.md) | No |
| `FUN_005407a0` | `0x5407a0` | — | [method.md](../FUN_005407a0_0x5407a0/method.md) | No |
| `FUN_0061c5e0` | `0x61c5e0` | — | [method.md](../FUN_0061c5e0_0x61c5e0/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |
| `FUN_004ad3f0` | `0x4ad3f0` | — | [method.md](../FUN_004ad3f0_0x4ad3f0/method.md) | No |
| `FUN_004ad830` | `0x4ad830` | — | [method.md](../FUN_004ad830_0x4ad830/method.md) | No |
| `FUN_004b35a0` | `0x4b35a0` | — | [method.md](../FUN_004b35a0_0x4b35a0/method.md) | No |
| `FUN_004b5ac0` | `0x4b5ac0` | — | [method.md](../FUN_004b5ac0_0x4b5ac0/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_00532010` | `0x532010` | — | [method.md](../FUN_00532010_0x532010/method.md) | No |
| `FUN_004e69f0` | `0x4e69f0` | — | [method.md](../FUN_004e69f0_0x4e69f0/method.md) | No |
| `FUN_00609c80` | `0x609c80` | — | [method.md](../FUN_00609c80_0x609c80/method.md) | No |
| `FUN_004ad960` | `0x4ad960` | — | [method.md](../FUN_004ad960_0x4ad960/method.md) | No |
| `FUN_004ad420` | `0x4ad420` | — | [method.md](../FUN_004ad420_0x4ad420/method.md) | No |
| `FUN_004072a5` | `0x4072a5` | — | [method.md](../FUN_004072a5_0x4072a5/method.md) | No |
| `FUN_00681b60` | `0x681b60` | — | [method.md](../FUN_00681b60_0x681b60/method.md) | No |
| `FUN_00634ef0` | `0x634ef0` | — | [method.md](../FUN_00634ef0_0x634ef0/method.md) | No |
| `FUN_00742300` | `0x742300` | — | [method.md](../FUN_00742300_0x742300/method.md) | No |
| `FUN_00540180` | `0x540180` | — | [method.md](../FUN_00540180_0x540180/method.md) | No |
| `FUN_0061e200` | `0x61e200` | — | [method.md](../FUN_0061e200_0x61e200/method.md) | No |
| `FUN_0061de60` | `0x61de60` | — | [method.md](../FUN_0061de60_0x61de60/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0061e040` | `0x61e040` | — | [method.md](../FUN_0061e040_0x61e040/method.md) | No |
| `FUN_0061f660` | `0x61f660` | — | [method.md](../FUN_0061f660_0x61f660/method.md) | No |
| `FUN_00600fb0` | `0x600fb0` | — | [method.md](../FUN_00600fb0_0x600fb0/method.md) | No |
| `FUN_0061f810` | `0x61f810` | — | [method.md](../FUN_0061f810_0x61f810/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| uint * | uint | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6859a0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6859a2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x846bce, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6859ad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6859ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6859ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x609560, 8)` | Direct function call |
| 5 | `0x6859ce` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6859ce` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6859ce` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6859ce` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6859ce` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6859ce` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6859ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6859ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100008a7, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6859ce` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6859ce` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6859ce` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6859ce` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6859ce` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6859ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6859ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6859ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6859ce` | **COPY** | `(unique, 0x100008a7, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x6859d5` | **INT_ADD** | `(unique, 0x100008c7, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 23 | `0x6859d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x6859d5` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 25 | `0x6859d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6859dc` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 27 | `0x6859df` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 28 | `0x6859df` | **INT_ADD** | `(unique, 0x100008cb, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 29 | `0x6859df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 30 | `0x6859df` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100008cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x6859f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6580, 8)` | Direct function call |
| 32 | `0x6859f3` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6859f3` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6859f3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6859f3` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6859f3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6859f3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6859f3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6859f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6859f3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6859f3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6859f3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6859f3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6859f3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6859f3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6859f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6859f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6859f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x6859fa` | **CALL** | `(unique, 0x100008cf, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 50 | `0x6859fa` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6859fa` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6859fa` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6859fa` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6859fa` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6859fa` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6859fa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6859fa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6859fa` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6859fa` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6859fa` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6859fa` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6859fa` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6859fa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6859fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6859fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6859fa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6859fa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x685a01` | **INT_ADD** | `(unique, 0x100008d3, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 69 | `0x685a01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x685a01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x685a07` | **INT_ADD** | `(unique, 0x100008d7, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 72 | `0x685a07` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x685a07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x685a0d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 75 | `0x685a0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x685a14` | **CBRANCH** | `` | `(ram, 0x685a39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 77 | `0x685a14` | **COPY** | `(unique, 0x100008bf, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x685a16` | **INT_ADD** | `(unique, 0x100008db, 4)` | `(stack, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 79 | `0x685a16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x685a16` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x685a1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x685a1e` | **CBRANCH** | `` | `(ram, 0x685a39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x685a25` | **CALL** | `` | `(ram, 0x50ab10, 8)` | Direct function call |
| 84 | `0x685a25` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x685a25` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x685a25` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x685a25` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x685a25` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x685a25` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x685a25` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x685a25` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x685a25` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x685a25` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x685a25` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x685a25` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x685a25` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x685a25` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100008bf, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x685a25` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x685a25` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x685a25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x685a25` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x685a2a` | **INT_ADD** | `(unique, 0x100008df, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 103 | `0x685a2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 104 | `0x685a2a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x685a31` | **CALL** | `` | `(ram, 0x742c60, 8), (unique, 0x17200, 4)` | Direct function call |
| 106 | `0x685a31` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x685a31` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x685a31` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x685a31` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x685a31` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x685a31` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x685a31` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x685a31` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x685a31` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x685a31` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x685a31` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x685a31` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x685a31` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x685a31` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x685a31` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x685a31` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x685a31` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x685a31` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x685a39` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100008e3, 4)` | Load value from memory address |
| 125 | `0x685a39` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x685a39` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x685a39` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x685a39` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x685a39` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x685a39` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x685a39` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x685a39` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x685a39` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x685a39` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x685a39` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x685a39` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x685a39` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x685a39` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100008bf, 4), (unique, 0x100008bf, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x685a39` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x685a39` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x685a39` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x685a39` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x685a39` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 144 | `0x685a39` | **CAST** | `(unique, 0x100008e3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x685a3c` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 146 | `0x685a3f` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 147 | `0x685a41` | **INT_2COMP** | `(unique, 0x1000027e, 1)` | `(register, 0x200, 1)` | Two's complement negation (unary minus) |
| | | | | | |
| 148 | `0x685a43` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x1000027e, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 149 | `0x685a46` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x64, 1)` | Integer addition |
| | | | | | |
| 150 | `0x685a49` | **INT_ADD** | `(unique, 0x100008e7, 4)` | `(stack, 0x4, 4), (const, 0x71a, 4)` | Integer addition |
| 151 | `0x685a49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 152 | `0x685a49` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x685a49` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x685a49` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x685a49` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x685a49` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x685a49` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x685a49` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x685a49` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x685a49` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x685a52` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540250, 8), (stack, 0x4, 4)` | Direct function call |
| 162 | `0x685a52` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x685a52` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x685a52` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x685a52` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x685a52` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x685a52` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x685a52` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x685a52` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x685a52` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x685a52` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x685a52` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x685a52` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x685a52` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x685a52` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x685a52` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x685a52` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x685a52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x685a52` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x685a57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 181 | `0x685a59` | **CBRANCH** | `` | `(ram, 0x685a7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x685a5b` | **INT_ADD** | `(unique, 0x100008eb, 4)` | `(stack, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 183 | `0x685a5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 184 | `0x685a5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x685a61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x685a63` | **CBRANCH** | `` | `(ram, 0x685a78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x685a6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 188 | `0x685a6c` | **CBRANCH** | `` | `(ram, 0x685a7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x685a6e` | **INT_ADD** | `(unique, 0x100008ef, 4)` | `(stack, 0x4, 4), (const, 0x79c, 4)` | Integer addition |
| 190 | `0x685a6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 191 | `0x685a6e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x685a74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 193 | `0x685a76` | **CBRANCH** | `` | `(ram, 0x685a7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x685a7a` | **CALL** | `` | `(ram, 0x60d5a0, 8)` | Direct function call |
| 195 | `0x685a7a` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x685a7a` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x685a7a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x685a7a` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x685a7a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x685a7a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x685a7a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x685a7a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x685a7a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x685a7a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x685a7a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x685a7a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x685a7a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x685a7a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x685a7a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x685a7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x685a7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x685a7a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x685a7f` | **INT_ADD** | `(unique, 0x100008f3, 4)` | `(stack, 0x4, 4), (const, 0x730, 4)` | Integer addition |
| 214 | `0x685a7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 215 | `0x685a7f` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4), (ram, 0x8d610c, 4...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x685a7f` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x685a7f` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x685a7f` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x685a7f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x685a7f` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x685a7f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x685a7f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x685a7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x685a7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x685a7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x685a7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x685a7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x685a7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x685a7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x685a7f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x685a7f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x685a7f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x685a7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x685a85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 235 | `0x685a87` | **CBRANCH** | `` | `(ram, 0x685baa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x685a8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x685a8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x685a90` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x100008f7, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 239 | `0x685a90` | **CAST** | `(unique, 0x100008f7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x685a93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000028b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 241 | `0x685a93` | **INT_AND** | `(unique, 0x1000028b, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 242 | `0x685a96` | **CBRANCH** | `` | `(ram, 0x685baa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x685a9e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5406b0, 8)` | Direct function call |
| 244 | `0x685a9e` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x685a9e` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x685a9e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x685a9e` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x685a9e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x685a9e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x685a9e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x685a9e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x685a9e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x685a9e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x685a9e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x685a9e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x685a9e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x685a9e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x685a9e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x685a9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x685a9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x685a9e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x685aa3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 263 | `0x685aa5` | **CBRANCH** | `` | `(ram, 0x685b3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x685ab0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f048, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 265 | `0x685ab2` | **CBRANCH** | `` | `(ram, 0x685b3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x685aba` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540670, 8)` | Direct function call |
| 267 | `0x685aba` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x685aba` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x685aba` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x685aba` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x685aba` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x685aba` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x685aba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x685aba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x685aba` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x685aba` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x685aba` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x685aba` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x685aba` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x685aba` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x685aba` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x685aba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x685aba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x685aba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x685abf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 286 | `0x685ac1` | **CBRANCH** | `` | `(ram, 0x685ad0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x685ac8` | **INT_ADD** | `(unique, 0x1000090f, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 288 | `0x685ac8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x685ac8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x685acb` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 291 | `0x685acc` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 292 | `0x685ace` | **CBRANCH** | `` | `(ram, 0x685b3b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x685ad5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x50bff0, 8)` | Direct function call |
| 294 | `0x685ad5` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x685ad5` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x685ad5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x685ad5` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x685ad5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x685ad5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x685ad5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x685ad5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x685ad5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x685ad5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x685ad5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x685ad5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x685ad5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x685ad5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x685ad5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x685ad5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x685ad5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x685ad5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x685ada` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 313 | `0x685adc` | **CBRANCH** | `` | `(ram, 0x685bdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x685ae2` | **INT_ADD** | `(unique, 0x10000927, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 315 | `0x685ae2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 316 | `0x685ae2` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 317 | `0x685ae2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000927, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x685ae9` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 319 | `0x685aec` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 320 | `0x685aec` | **INT_ADD** | `(unique, 0x1000092b, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 321 | `0x685aec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 322 | `0x685aec` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000092b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x685af3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x23, 4)` | Integer equality comparison (==) |
| | | | | | |
| 324 | `0x685af6` | **CBRANCH** | `` | `(ram, 0x685b0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x685af8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer equality comparison (==) |
| | | | | | |
| 326 | `0x685afb` | **CBRANCH** | `` | `(ram, 0x685b0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x685afd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer equality comparison (==) |
| | | | | | |
| 328 | `0x685b00` | **CBRANCH** | `` | `(ram, 0x685b0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x685b02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 330 | `0x685b05` | **CBRANCH** | `` | `(ram, 0x685bdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x685b11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 332 | `0x685b11` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x685b11` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x685b11` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x685b11` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x685b11` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x685b11` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x685b11` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x685b11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x685b11` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x685b11` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x685b11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x685b11` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x685b11` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x685b16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 346 | `0x685b18` | **CBRANCH** | `` | `(ram, 0x685b2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x685b20` | **CALL** | `` | `(ram, 0x600f70, 8)` | Direct function call |
| 348 | `0x685b20` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x685b20` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x685b20` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x685b20` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x685b20` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x685b20` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x685b20` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x685b20` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x685b20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x685b20` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x685b20` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x685b20` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x685b20` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 361 | `0x685b27` | **CALL** | `` | `(ram, 0x61e0a0, 8)` | Direct function call |
| 362 | `0x685b27` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x685b27` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x685b27` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x685b27` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x685b27` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x685b27` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x685b27` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x685b27` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x685b27` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x685b27` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x685b27` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x685b27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x685b27` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 375 | `0x685b2c` | **INT_ADD** | `(unique, 0x1000092f, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 376 | `0x685b2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 377 | `0x685b2c` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x685b2c` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x685b2c` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x685b2c` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x685b2c` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x685b2c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x685b2c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x685b2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x685b2c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000092f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x685b32` | **INT_ADD** | `(unique, 0x10000933, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 387 | `0x685b32` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x685b32` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 389 | `0x685b32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 390 | `0x685b32` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x685b32` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x685b32` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x685b32` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x685b32` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x685b32` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x685b32` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x685b32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000933, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x685b3b` | **INT_ADD** | `(unique, 0x10000913, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 399 | `0x685b3b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 400 | `0x685b3b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 401 | `0x685b3b` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x685b3b` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x685b3b` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x685b3b` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x685b3b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x685b3b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x685b3b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x685b3b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x685b3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x685b3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x685b3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x685b3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x685b3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x685b3b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000913, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x685b42` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 416 | `0x685b45` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 417 | `0x685b45` | **INT_ADD** | `(unique, 0x10000917, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 418 | `0x685b45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 419 | `0x685b45` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000917, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x685b4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x23, 4)` | Integer equality comparison (==) |
| | | | | | |
| 421 | `0x685b53` | **CBRANCH** | `` | `(ram, 0x685b59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x685b55` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 423 | `0x685b57` | **BRANCH** | `` | `(ram, 0x685b92, 1)` | Unconditional jump to target address |
| | | | | | |
| 424 | `0x685b59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer equality comparison (==) |
| | | | | | |
| 425 | `0x685b5c` | **CBRANCH** | `` | `(ram, 0x685b7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x685b5e` | **INT_ADD** | `(unique, 0x1000091b, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 427 | `0x685b5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 428 | `0x685b5e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000091b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x685b6a` | **INT_ADD** | `(unique, 0x1000091f, 4)` | `(unique, 0x17200, 4), (const, 0x94, 4)` | Integer addition |
| 430 | `0x685b6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 431 | `0x685b6a` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x685b6a` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x685b6a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x685b6a` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x685b6a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x685b6a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x685b6a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x685b6a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x685b6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000091f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x685b70` | **INT_ADD** | `(unique, 0x10000923, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 441 | `0x685b70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 442 | `0x685b70` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x685b70` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x685b70` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x685b70` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x685b70` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x685b70` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x685b70` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x685b70` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x685b70` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000923, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x685b7a` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x33, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x685b7c` | **BRANCH** | `` | `(ram, 0x685b92, 1)` | Unconditional jump to target address |
| | | | | | |
| 453 | `0x685b7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer equality comparison (==) |
| | | | | | |
| 454 | `0x685b81` | **CBRANCH** | `` | `(ram, 0x685b87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x685b83` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x685b85` | **BRANCH** | `` | `(ram, 0x685b92, 1)` | Unconditional jump to target address |
| | | | | | |
| 457 | `0x685b87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 458 | `0x685b8a` | **CBRANCH** | `` | `(ram, 0x685b90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x685b8c` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x2e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 460 | `0x685b8e` | **BRANCH** | `` | `(ram, 0x685b92, 1)` | Unconditional jump to target address |
| | | | | | |
| 461 | `0x685b90` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x685b92` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4), (ram, 0x8d610c, 4...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x685b92` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x685b92` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x685b92` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x685b92` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x685b92` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x685b92` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x685b92` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x685b92` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 471 | `0x685b97` | **CALL** | `` | `(ram, 0x50bfb0, 8), (stack, 0xffffffffffffff50, 4), (cons...` | Direct function call |
| 472 | `0x685b97` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x685b97` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x685b97` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x685b97` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x685b97` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x685b97` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x685b97` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x685b97` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x685b97` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x685b97` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x685b97` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x685b97` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x685b97` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 485 | `0x685ba0` | **CALL** | `` | `(ram, 0x5e4500, 8), (const, 0xc, 4)` | Direct function call |
| 486 | `0x685ba0` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x685ba0` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x685ba0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x685ba0` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x685ba0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x685ba0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x685ba0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x685ba0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x685ba0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x685ba0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x685ba0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x685ba0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x685ba0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 499 | `0x685bac` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540670, 8)` | Direct function call |
| 500 | `0x685bac` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x685bac` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x685bac` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x685bac` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x685bac` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x685bac` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x685bac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x685bac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x685bac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x685bac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x685bac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x685bac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x685bac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x685bac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x685bac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x685bac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x685bac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x685bac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 518 | `0x685bb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 519 | `0x685bb3` | **CBRANCH** | `` | `(ram, 0x685bdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 520 | `0x685bb5` | **INT_ADD** | `(unique, 0x100008fb, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 521 | `0x685bb5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 522 | `0x685bb5` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 523 | `0x685bb5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x685bbc` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 525 | `0x685bbf` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 526 | `0x685bbf` | **INT_ADD** | `(unique, 0x100008ff, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 527 | `0x685bbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 528 | `0x685bbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer equality comparison (==) |
| 529 | `0x685bbf` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100008ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x685bc7` | **CBRANCH** | `` | `(ram, 0x685bdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 531 | `0x685bc9` | **INT_ADD** | `(unique, 0x10000903, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 532 | `0x685bc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 533 | `0x685bc9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000903, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x685bd1` | **INT_ADD** | `(unique, 0x10000907, 4)` | `(unique, 0x17200, 4), (const, 0x94, 4)` | Integer addition |
| 535 | `0x685bd1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 536 | `0x685bd1` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x685bd1` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x685bd1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x685bd1` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x685bd1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x685bd1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x685bd1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x685bd1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x685bd1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000907, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x685bd7` | **INT_ADD** | `(unique, 0x1000090b, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 546 | `0x685bd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 547 | `0x685bd7` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x685bd7` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x685bd7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa62, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x685bd7` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xa62, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x685bd7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa62, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x685bd7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x685bd7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x685bd7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa62, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x685bd7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000090b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x685bdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 557 | `0x685bdd` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4), (ram, 0x8d610c, 4...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x685bdd` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x685bdd` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x685bdd` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x685bdd` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x685bdd` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x685bdd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x685bdd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x685bdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x685bdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x685bdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x685bdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x685bdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x685bdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x685bdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x685bdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x685bdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x685bdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 575 | `0x685bdf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 576 | `0x685be1` | **CBRANCH** | `` | `(ram, 0x6861a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x685be7` | **INT_ADD** | `(unique, 0x100009eb, 4)` | `(stack, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 578 | `0x685be7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 579 | `0x685be7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 580 | `0x685bed` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 581 | `0x685bef` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 582 | `0x685bf1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 583 | `0x685bf3` | **INT_AND** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 584 | `0x685bf7` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 585 | `0x685bfb` | **CBRANCH** | `` | `(ram, 0x685c9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 586 | `0x685c03` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540670, 8)` | Direct function call |
| 587 | `0x685c03` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x685c03` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x685c03` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x685c03` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x685c03` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x685c03` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x685c03` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x685c03` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x685c03` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x685c03` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x685c03` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x685c03` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x685c03` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x685c03` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x685c03` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x685c03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x685c03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x685c03` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 605 | `0x685c08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 606 | `0x685c0a` | **CBRANCH** | `` | `(ram, 0x685c9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 607 | `0x685c1a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| 608 | `0x685c1a` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x685c1a` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x685c1a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x685c1a` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x685c1a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x685c1a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x685c1a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x685c1a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x685c1a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x685c1a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x685c1a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x685c1a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x685c1a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x685c1a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x685c1a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x685c1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x685c1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x685c1a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 626 | `0x685c1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 627 | `0x685c21` | **CBRANCH** | `` | `(ram, 0x685c9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 628 | `0x685c26` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540390, 8), (const, 0x0, 4)` | Direct function call |
| 629 | `0x685c26` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x685c26` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x685c26` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x685c26` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x685c26` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x685c26` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x685c26` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x685c26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x685c26` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x685c26` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x685c26` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x685c26` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x685c26` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x685c26` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x685c26` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x685c26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x685c26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x685c26` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 647 | `0x685c2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 648 | `0x685c2d` | **CBRANCH** | `` | `(ram, 0x685c35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 649 | `0x685c2f` | **COPY** | `(register, 0xc, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 650 | `0x685c31` | **SUBPIECE** | `(stack, 0xffffffffffffff7d, 3)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 651 | `0x685c31` | **PIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7d, 3), (const, 0xb, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 652 | `0x685c35` | **INT_ADD** | `(unique, 0x10000a47, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 653 | `0x685c35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 654 | `0x685c35` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x685c35` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x685c35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x685c3e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x15b, 4)` | Direct function call |
| 658 | `0x685c3e` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x685c3e` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x685c3e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x685c3e` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x685c3e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x685c3e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x685c3e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x685c3e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x685c3e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x685c3e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x685c3e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x685c3e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x685c3e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x685c3e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x685c3e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x685c3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x685c3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x685c3e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 676 | `0x685c46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 677 | `0x685c48` | **CBRANCH** | `` | `(ram, 0x685c51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 678 | `0x685c4a` | **INT_ADD** | `(unique, 0x10000a4b, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 679 | `0x685c4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc000000...` | Store value to memory address |
| 680 | `0x685c4a` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x685c4a` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x685c4a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x685c4a` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x685c4a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x685c4a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x685c4a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x685c4a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x685c4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 689 | `0x685c51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 690 | `0x685c51` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x685c51` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x685c51` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x685c51` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x685c51` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x685c51` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x685c51` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x685c51` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 698 | `0x685c53` | **CBRANCH** | `` | `(ram, 0x685f47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 699 | `0x685c59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x13, 1)` | Integer equality comparison (==) |
| | | | | | |
| 700 | `0x685c5c` | **CBRANCH** | `` | `(ram, 0x685eae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 701 | `0x685c62` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x685c62` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x685c62` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x685c62` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x685c62` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x685c62` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x685c62` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x685c62` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x685c62` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x685c62` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x685c62` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x685c62` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x685c62` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x685c62` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x685c62` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x685c62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x685c62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x685c62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 719 | `0x685c64` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 720 | `0x685c64` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x685c64` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x685c64` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x685c64` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x685c64` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x685c64` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x685c64` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x685c64` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x685c64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x685c64` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x685c64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x685c64` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x685c64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x685c64` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x685c64` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x685c64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x685c64` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 737 | `0x685c70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 738 | `0x685c72` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 739 | `0x685c7d` | **CBRANCH** | `` | `(ram, 0x685fa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 740 | `0x685c87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 741 | `0x685c87` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 742 | `0x685c90` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6225f0, 8), (const, 0x1, 4), (register, 0x1c, 4),...` | Direct function call |
| 743 | `0x685c90` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x685c90` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x685c90` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x685c90` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x685c90` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x685c90` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x685c90` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x685c90` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x685c90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x685c90` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x685c90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x685c90` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x685c90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x685c90` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x685c90` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x685c90` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x685c90` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 760 | `0x685c95` | **BRANCH** | `` | `(ram, 0x685fa3, 1)` | Unconditional jump to target address |
| | | | | | |
| 761 | `0x685c9a` | **INT_ADD** | `(unique, 0x100009ef, 4)` | `(stack, 0x4, 4), (const, 0x71c, 4)` | Integer addition |

---

[Next part →](pcode_2.md)