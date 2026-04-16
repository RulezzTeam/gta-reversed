_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006860b4`

> **Function:** `FUN_006860b4` | **Entry:** `0x6860b4` | **Total ops:** 2616

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00600f70` | `0x600f70` | — | [method.md](../FUN_00600f70_0x600f70/method.md) | No |
| `FUN_00681810` | `0x681810` | — | [method.md](../FUN_00681810_0x681810/method.md) | No |
| `FUN_0061e040` | `0x61e040` | — | [method.md](../FUN_0061e040_0x61e040/method.md) | No |
| `FUN_00685700` | `0x685700` | — | [method.md](../FUN_00685700_0x685700/method.md) | No |
| `FUN_006010a0` | `0x6010a0` | — | [method.md](../FUN_006010a0_0x6010a0/method.md) | No |
| `FUN_0061c3d0` | `0x61c3d0` | — | [method.md](../FUN_0061c3d0_0x61c3d0/method.md) | No |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_00540670` | `0x540670` | — | [method.md](../FUN_00540670_0x540670/method.md) | No |
| `FUN_0050bff0` | `0x50bff0` | — | [method.md](../FUN_0050bff0_0x50bff0/method.md) | No |
| `FUN_005406b0` | `0x5406b0` | — | [method.md](../FUN_005406b0_0x5406b0/method.md) | No |
| `FUN_0060dc50` | `0x60dc50` | — | [method.md](../FUN_0060dc50_0x60dc50/method.md) | No |
| `FUN_00609c80` | `0x609c80` | — | [method.md](../FUN_00609c80_0x609c80/method.md) | No |
| `FUN_00541040` | `0x541040` | — | [method.md](../FUN_00541040_0x541040/method.md) | No |
| `FUN_005410c0` | `0x5410c0` | — | [method.md](../FUN_005410c0_0x5410c0/method.md) | No |
| `thunk_FUN_0156cf30` | `0x441390` | — | [method.md](../thunk_FUN_0156cf30_0x441390/method.md) | No |
| `FUN_00609d90` | `0x609d90` | — | [method.md](../FUN_00609d90_0x609d90/method.md) | No |
| `FUN_0056d270` | `0x56d270` | — | [method.md](../FUN_0056d270_0x56d270/method.md) | No |
| `FUN_0060c0c0` | `0x60c0c0` | — | [method.md](../FUN_0060c0c0_0x60c0c0/method.md) | No |
| `FUN_005e6580` | `0x5e6580` | — | [method.md](../FUN_005e6580_0x5e6580/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_00540850` | `0x540850` | — | [method.md](../FUN_00540850_0x540850/method.md) | No |
| `FUN_0060e530` | `0x60e530` | — | [method.md](../FUN_0060e530_0x60e530/method.md) | No |
| `FUN_00540880` | `0x540880` | — | [method.md](../FUN_00540880_0x540880/method.md) | No |
| `FUN_00600c60` | `0x600c60` | — | [method.md](../FUN_00600c60_0x600c60/method.md) | No |
| `FUN_004b85b0` | `0x4b85b0` | — | [method.md](../FUN_004b85b0_0x4b85b0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_005f7f40` | `0x5f7f40` | — | [method.md](../FUN_005f7f40_0x5f7f40/method.md) | No |
| `FUN_004b5620` | `0x4b5620` | — | [method.md](../FUN_004b5620_0x4b5620/method.md) | No |
| `FUN_004b0700` | `0x4b0700` | — | [method.md](../FUN_004b0700_0x4b0700/method.md) | No |
| `FUN_004adfd0` | `0x4adfd0` | — | [method.md](../FUN_004adfd0_0x4adfd0/method.md) | No |
| `FUN_005f7470` | `0x5f7470` | — | [method.md](../FUN_005f7470_0x5f7470/method.md) | No |
| `FUN_004ae070` | `0x4ae070` | — | [method.md](../FUN_004ae070_0x4ae070/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b07b0` | `0x4b07b0` | — | [method.md](../FUN_004b07b0_0x4b07b0/method.md) | No |
| `FUN_0060b650` | `0x60b650` | — | [method.md](../FUN_0060b650_0x60b650/method.md) | No |
| `FUN_0050bfb0` | `0x50bfb0` | — | [method.md](../FUN_0050bfb0_0x50bfb0/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_0050cb10` | `0x50cb10` | — | [method.md](../FUN_0050cb10_0x50cb10/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0061de60` | `0x61de60` | — | [method.md](../FUN_0061de60_0x61de60/method.md) | No |
| `FUN_00681b60` | `0x681b60` | — | [method.md](../FUN_00681b60_0x681b60/method.md) | No |
| `FUN_00600f30` | `0x600f30` | — | [method.md](../FUN_00600f30_0x600f30/method.md) | No |
| `FUN_0061c5e0` | `0x61c5e0` | — | [method.md](../FUN_0061c5e0_0x61c5e0/method.md) | No |
| `FUN_00540180` | `0x540180` | — | [method.md](../FUN_00540180_0x540180/method.md) | No |
| `FUN_0053fd30` | `0x53fd30` | — | [method.md](../FUN_0053fd30_0x53fd30/method.md) | No |
| `FUN_0053fc90` | `0x53fc90` | — | [method.md](../FUN_0053fc90_0x53fc90/method.md) | No |
| `FUN_0061e0a0` | `0x61e0a0` | — | [method.md](../FUN_0061e0a0_0x61e0a0/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0061dfa0` | `0x61dfa0` | — | [method.md](../FUN_0061dfa0_0x61dfa0/method.md) | No |
| `FUN_00609ed0` | `0x609ed0` | — | [method.md](../FUN_00609ed0_0x609ed0/method.md) | No |
| `FUN_0041ccb0` | `0x41ccb0` | — | [method.md](../FUN_0041ccb0_0x41ccb0/method.md) | No |
| `FUN_006181a0` | `0x6181a0` | — | [method.md](../FUN_006181a0_0x6181a0/method.md) | No |
| `FUN_006181d0` | `0x6181d0` | — | [method.md](../FUN_006181d0_0x6181d0/method.md) | No |
| `FUN_00618970` | `0x618970` | — | [method.md](../FUN_00618970_0x618970/method.md) | No |
| `FUN_00618280` | `0x618280` | — | [method.md](../FUN_00618280_0x618280/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| float | float | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| bool | bool | — |
| char | char | — |
| short | short | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6860b4` | **COPY** | `(unique, 0x10000782, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6860b8` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x6860bb` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a4, 4)` | Integer addition |
| 3 | `0x6860bb` | **INT_ADD** | `(unique, 0x1000079e, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 4 | `0x6860bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 5 | `0x6860bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 6 | `0x6860bb` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000079e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6860c3` | **CBRANCH** | `` | `(ram, 0x686897, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6860c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x6860c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x28, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x6860cc` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100007a2, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x6860cc` | **CAST** | `(unique, 0x100007a2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6860cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001dd, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x6860cf` | **INT_AND** | `(unique, 0x100001dd, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 14 | `0x6860d2` | **CBRANCH** | `` | `(ram, 0x686897, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6860de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 16 | `0x6860de` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6860de` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6860de` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6860de` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6860de` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6860de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6860de` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6860de` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6860de` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6860de` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6860de` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6860de` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6860de` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x6860e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x6860e5` | **CBRANCH** | `` | `(ram, 0x6867c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x6860eb` | **INT_ADD** | `(unique, 0x100007c2, 4)` | `(register, 0x18, 4), (const, 0x71c, 4)` | Integer addition |
| 32 | `0x6860eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x6860eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6860f7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x686100` | **CALL** | `` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| 36 | `0x686100` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x686100` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x686100` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x686100` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x686100` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x686100` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x686100` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x686100` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x686100` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x686100` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x686100` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x686100` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x686100` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x686100` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000078e, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x686100` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x686100` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x686100` | **COPY** | `(unique, 0x1000078e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x686107` | **CALL** | `` | `(ram, 0x61e040, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 54 | `0x686107` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x686107` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x686107` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x686107` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x686107` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x686107` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x686107` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x686107` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x686107` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x686107` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x686107` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x686107` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x686107` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x68610c` | **BRANCH** | `` | `(ram, 0x686897, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x6867c6` | **INT_ADD** | `(unique, 0x100007a6, 4)` | `(register, 0x18, 4), (const, 0x46c, 4)` | Integer addition |
| 69 | `0x6867c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x6867c6` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 71 | `0x6867c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x6867c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x6867d0` | **CBRANCH** | `` | `(ram, 0x68684a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x6867d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x685700, 8)` | Direct function call |
| 75 | `0x6867d4` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6867d4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6867d4` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6867d4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6867d4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6867d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6867d4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6867d4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6867d4` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6867d4` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6867d4` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6867d4` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6867d4` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x6867d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x6867db` | **CBRANCH** | `` | `(ram, 0x686897, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x6867e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x6867e8` | **CBRANCH** | `` | `(ram, 0x686897, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x6867f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6010a0, 8), (const, 0x1, 4)` | Direct function call |
| 93 | `0x6867f6` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6867f6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6867f6` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6867f6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6867f6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6867f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6867f6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6867f6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6867f6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6867f6` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6867f6` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6867f6` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6867f6` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x6867fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x6867fd` | **CBRANCH** | `` | `(ram, 0x686897, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x68680b` | **CALL** | `` | `(ram, 0x6010a0, 8), (const, 0x1, 4)` | Direct function call |
| 109 | `0x68680b` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x68680b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x68680b` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x68680b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x68680b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x68680b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x68680b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x68680b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x68680b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x68680b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x68680b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x68680b` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x68680b` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x686812` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61c3d0, 8)` | Direct function call |
| 123 | `0x686812` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x686812` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x686812` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x686812` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x686812` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x686812` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x686812` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x686812` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x686812` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x686812` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x686812` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x686812` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x686812` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x686817` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x686819` | **CBRANCH** | `` | `(ram, 0x686897, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x68681d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x685700, 8)` | Direct function call |
| 139 | `0x68681d` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x68681d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x68681d` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x68681d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x68681d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x68681d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x68681d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x68681d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x68681d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x68681d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x68681d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x68681d` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x68681d` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x686822` | **INT_ADD** | `(unique, 0x100007ba, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 153 | `0x686822` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x686822` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x686827` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 156 | `0x686827` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x686827` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x686827` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x686827` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x686827` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x686827` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x686827` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x686827` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x686827` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x686827` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x686827` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x686827` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x686827` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x68682f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x686831` | **CBRANCH** | `` | `(ram, 0x686897, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x686833` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x686833` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000782, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x686836` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x68683d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x685700, 8), (const, 0x40800000, 4)` | Direct function call |
| 175 | `0x68683d` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x68683d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x68683d` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x68683d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x68683d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x68683d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x68683d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x68683d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x68683d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x68683d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x68683d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x68683d` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x68683d` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x68683d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x686843` | **INT_ADD** | `(unique, 0x100007be, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 190 | `0x686843` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x686843` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x686848` | **BRANCH** | `` | `(ram, 0x68688f, 1)` | Unconditional jump to target address |
| | | | | | |
| 193 | `0x68684a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x68684a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000782, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x68684d` | **INT_ADD** | `(unique, 0x100007aa, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 196 | `0x68684d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x68684d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x686850` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100007ae, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 199 | `0x686850` | **CAST** | `(unique, 0x100007ae, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x686853` | **INT_AND** | `(unique, 0x10000687, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 201 | `0x686856` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000687, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 202 | `0x686858` | **INT_2COMP** | `(unique, 0x1000023d, 1)` | `(register, 0x200, 1)` | Two's complement negation (unary minus) |
| | | | | | |
| 203 | `0x68685a` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x1000023d, 1), (const, 0xe2, 1)` | Bitwise AND |
| | | | | | |
| 204 | `0x686862` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (register, 0x4, 1)` | Direct function call |
| 205 | `0x686862` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x686862` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x686862` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x686862` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x686862` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x686862` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x686862` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x686862` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x686862` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x686862` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x686862` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x686862` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x686862` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x68686a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x68686c` | **CBRANCH** | `` | `(ram, 0x686897, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x68686e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x68686e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000782, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x686871` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x686871` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000782, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x686874` | **INT_ADD** | `(unique, 0x100007b2, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 225 | `0x686874` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x686874` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x686877` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100007b6, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 228 | `0x686877` | **CAST** | `(unique, 0x100007b6, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x68687a` | **INT_AND** | `(unique, 0x1000068b, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 230 | `0x68687d` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x1000068b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 231 | `0x68687f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x686884` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 233 | `0x686884` | **INT_2COMP** | `(unique, 0x10000255, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 234 | `0x686886` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000255, 4), (const, 0xe2, 4)` | Bitwise AND |
| | | | | | |
| 235 | `0x68688f` | **CALL** | `` | `(ram, 0x4d4610, 8), (stack, 0xfffffffffffffff0, 4), (stac...` | Direct function call |
| 236 | `0x68688f` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xe06, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x68688f` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x68688f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xe06, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x68688f` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x68688f` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xe06, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x68688f` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x68688f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xe06, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x68688f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x68688f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x68688f` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x68688f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x68688f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x68688f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x68688f` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x68688f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x68688f` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x68688f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x68688f` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x68688f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x68688f` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x68688f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x68688f` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x68688f` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x68688f` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x68688f` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x68688f` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x68688f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x68688f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x68688f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x68688f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x686897` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x686897` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x686897` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x686897` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x686897` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x686897` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x686897` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x686897` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x686897` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x686897` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x686897` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x686897` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x686897` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 279 | `0x686899` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540670, 8)` | Direct function call |
| 280 | `0x686899` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x686899` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x686899` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x686899` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x686899` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x686899` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x686899` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x686899` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x686899` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x686899` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x686899` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x686899` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x686899` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 293 | `0x68689e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 294 | `0x6868a0` | **CBRANCH** | `` | `(ram, 0x686ebc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x6868a6` | **INT_ADD** | `(unique, 0x100007c6, 4)` | `(register, 0x18, 4), (const, 0x480, 4)` | Integer addition |
| 296 | `0x6868a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 297 | `0x6868a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x6868ac` | **INT_ADD** | `(unique, 0x100007ca, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 299 | `0x6868ac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x6868ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x6868af` | **INT_ADD** | `(unique, 0x100007ce, 4)` | `(register, 0x18, 4), (const, 0x718, 4)` | Integer addition |
| 302 | `0x6868af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 303 | `0x6868af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 304 | `0x6868af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x6868b5` | **CBRANCH** | `` | `(ram, 0x686ebc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x6868bb` | **INT_ADD** | `(unique, 0x100007d2, 4)` | `(register, 0x18, 4), (const, 0x534, 4)` | Integer addition |
| 307 | `0x6868bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 308 | `0x6868bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 309 | `0x6868bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x6868c2` | **CBRANCH** | `` | `(ram, 0x6868cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x6868c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000782, 4)` | Load value from memory address |
| 312 | `0x6868c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 313 | `0x6868c7` | **CBRANCH** | `` | `(ram, 0x686ebc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x6868d2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x50bff0, 8)` | Direct function call |
| 315 | `0x6868d2` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6868d2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6868d2` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6868d2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6868d2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6868d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6868d2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6868d2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6868d2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6868d2` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6868d2` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6868d2` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6868d2` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x6868d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 329 | `0x6868d9` | **CBRANCH** | `` | `(ram, 0x686ebc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x6868df` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000834, 4)` | Load value from memory address |
| 331 | `0x6868df` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000782, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 332 | `0x6868df` | **CAST** | `(unique, 0x10000834, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x6868e2` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 334 | `0x6868e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 335 | `0x6868e5` | **CBRANCH** | `` | `(ram, 0x686c3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x6868eb` | **INT_ADD** | `(unique, 0x10000838, 4)` | `(register, 0x18, 4), (const, 0x480, 4)` | Integer addition |
| 337 | `0x6868eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 338 | `0x6868eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000838, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x6868f1` | **INT_ADD** | `(unique, 0x1000083c, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 340 | `0x6868f1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x6868f1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 342 | `0x6868f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 343 | `0x6868f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x6868f5` | **CBRANCH** | `` | `(ram, 0x686c3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x6868fb` | **INT_ADD** | `(unique, 0x10000870, 4)` | `(register, 0x18, 4), (const, 0x71c, 4)` | Integer addition |
| 346 | `0x6868fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 347 | `0x6868fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000870, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x686901` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 349 | `0x686903` | **CBRANCH** | `` | `(ram, 0x686950, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x68690a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 351 | `0x68690c` | **CBRANCH** | `` | `(ram, 0x686944, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x686910` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5406b0, 8)` | Direct function call |
| 353 | `0x686910` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x686910` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x686910` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x686910` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x686910` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x686910` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x686910` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x686910` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x686910` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x686910` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x686910` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x686910` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x686910` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 366 | `0x686915` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 367 | `0x686917` | **CBRANCH** | `` | `(ram, 0x686938, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x68691e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f048, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 369 | `0x686920` | **CBRANCH** | `` | `(ram, 0x686938, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x68692c` | **INT_ADD** | `(unique, 0x100008d8, 4)` | `(stack, 0x2c, 4), (const, 0xc, 4)` | Integer addition |
| 371 | `0x68692c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x68692c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x68692f` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 374 | `0x686930` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 375 | `0x686932` | **CBRANCH** | `` | `(ram, 0x686c21, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x68693a` | **CALL** | `` | `(ram, 0x60dc50, 8)` | Direct function call |
| 377 | `0x68693a` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x68693a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x68693a` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x68693a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x68693a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x68693a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x68693a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x68693a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x68693a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x68693a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x68693a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x68693a` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x68693a` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 390 | `0x68693f` | **BRANCH** | `` | `(ram, 0x686c21, 1)` | Unconditional jump to target address |
| | | | | | |
| 391 | `0x686946` | **CALL** | `` | `(ram, 0x609c80, 8)` | Direct function call |
| 392 | `0x686946` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x686946` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x686946` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x686946` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x686946` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x686946` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x686946` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x686946` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x686946` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x686946` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x686946` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x686946` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x686946` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 405 | `0x68694b` | **BRANCH** | `` | `(ram, 0x686c21, 1)` | Unconditional jump to target address |
| | | | | | |
| 406 | `0x686953` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x541040, 8), (register, 0x18, 4)` | Direct function call |
| 407 | `0x686953` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x686953` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x686953` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x686953` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x686953` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x686953` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x686953` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x686953` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x686953` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x686953` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x686953` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x686953` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x686953` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 420 | `0x686958` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 421 | `0x68695f` | **INT2FLOAT** | `(unique, 0x1000029a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 422 | `0x686963` | **FLOAT_ABS** | `(unique, 0x10000296, 4)` | `(unique, 0x1000029a, 4)` | Floating-point absolute value |
| | | | | | |
| 423 | `0x68696d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42c80000, 4), (unique, 0x10000296, 4)` | Floating-point less-than |
| | | | | | |
| 424 | `0x686970` | **CBRANCH** | `` | `(ram, 0x686994, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 425 | `0x686975` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5410c0, 8), (register, 0x18, 4)` | Direct function call |
| 426 | `0x686975` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x686975` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x686975` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x686975` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x686975` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x686975` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x686975` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x686975` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x686975` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x686975` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x686975` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x686975` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x686975` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 439 | `0x68697a` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 440 | `0x686981` | **INT2FLOAT** | `(unique, 0x100002b2, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 441 | `0x686985` | **FLOAT_ABS** | `(unique, 0x100002ae, 4)` | `(unique, 0x100002b2, 4)` | Floating-point absolute value |
| | | | | | |
| 442 | `0x68698f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42c80000, 4), (unique, 0x100002ae, 4)` | Floating-point less-than |
| | | | | | |
| 443 | `0x686992` | **CBRANCH** | `` | `(ram, 0x6869a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 444 | `0x686994` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441390, 8)` | Direct function call |
| 445 | `0x686994` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x686994` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x686994` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x686994` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x686994` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x686994` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x686994` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x686994` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x686994` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x686994` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x686994` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x686994` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x686994` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x686994` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x686994` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x686994` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x686994` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x686994` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x686994` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x686994` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x686994` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x686994` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x686994` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x686994` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x686994` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x686994` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 471 | `0x686999` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 472 | `0x68699b` | **CBRANCH** | `` | `(ram, 0x686a55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x6869a1` | **INT_ADD** | `(unique, 0x10000874, 4)` | `(register, 0x18, 4), (const, 0x71c, 4)` | Integer addition |
| 474 | `0x6869a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 475 | `0x6869a1` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x6869a1` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x6869a1` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x6869a1` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x6869a1` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x6869a1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x6869a1` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x6869a1` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x6869a1` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x6869a1` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x6869a1` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x6869a1` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x6869a1` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x6869a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000874, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x6869a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 490 | `0x6869a9` | **CBRANCH** | `` | `(ram, 0x686a55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x6869af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 492 | `0x6869b6` | **CBRANCH** | `` | `(ram, 0x686a55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x6869bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 494 | `0x6869be` | **CBRANCH** | `` | `(ram, 0x6869f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x6869c0` | **INT_ADD** | `(unique, 0x10000878, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 496 | `0x6869c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 497 | `0x6869c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000878, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x6869c3` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 499 | `0x6869c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 500 | `0x6869c9` | **CBRANCH** | `` | `(ram, 0x6869f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x6869cc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x609d90, 8), (unique, 0x17200, 4)` | Direct function call |
| 502 | `0x6869cc` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6869cc` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6869cc` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6869cc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6869cc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6869cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6869cc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6869cc` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6869cc` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6869cc` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6869cc` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6869cc` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6869cc` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0x6869d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 516 | `0x6869d6` | **CBRANCH** | `` | `(ram, 0x686a55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 517 | `0x6869d8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56d270, 8)` | Direct function call |
| 518 | `0x6869d8` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6869d8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6869d8` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6869d8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6869d8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6869d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6869d8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6869d8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6869d8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6869d8` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6869d8` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6869d8` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6869d8` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 531 | `0x6869dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 532 | `0x6869df` | **CBRANCH** | `` | `(ram, 0x6869f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 533 | `0x6869e1` | **INT_ADD** | `(unique, 0x1000087c, 4)` | `(register, 0x18, 4), (const, 0x71c, 4)` | Integer addition |
| 534 | `0x6869e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 535 | `0x6869e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000087c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x6869e7` | **INT_ADD** | `(unique, 0x10000880, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 537 | `0x6869e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 538 | `0x6869e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000880, 4)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x6869ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| | | | | | |
| 540 | `0x6869f0` | **CBRANCH** | `` | `(ram, 0x686a55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x6869f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| | | | | | |
| 542 | `0x6869f5` | **CBRANCH** | `` | `(ram, 0x686a55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 543 | `0x6869f7` | **INT_ADD** | `(unique, 0x10000884, 4)` | `(register, 0x18, 4), (const, 0x718, 4)` | Integer addition |
| 544 | `0x6869f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 545 | `0x6869f7` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 546 | `0x6869f7` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x6869f7` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x6869f7` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x6869f7` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x6869f7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x6869f7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x6869f7` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x6869f7` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x6869f7` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x6869f7` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x6869f7` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x6869f7` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x6869f7` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x6869f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000884, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x6869fe` | **INT_ADD** | `(unique, 0x10000888, 4)` | `(register, 0x18, 4), (const, 0x71c, 4)` | Integer addition |
| 561 | `0x6869fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 562 | `0x6869fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000888, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x686a04` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 564 | `0x686a07` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 565 | `0x686a07` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 566 | `0x686a12` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x60c0c0, 8), (unique, 0x17200, 4), (unique, 0x7d00...` | Direct function call |
| 567 | `0x686a12` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x686a12` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x686a12` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x686a12` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x686a12` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x686a12` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x686a12` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x686a12` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x686a12` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x686a12` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x686a12` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x686a12` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x686a12` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 580 | `0x686a17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 581 | `0x686a19` | **CBRANCH** | `` | `(ram, 0x686a55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 582 | `0x686a1b` | **INT_ADD** | `(unique, 0x1000088c, 4)` | `(register, 0x18, 4), (const, 0x46c, 4)` | Integer addition |
| 583 | `0x686a1b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 584 | `0x686a1b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 585 | `0x686a1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 586 | `0x686a1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000088c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x686a22` | **CBRANCH** | `` | `(ram, 0x686a66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 588 | `0x686a24` | **INT_ADD** | `(unique, 0x10000890, 4)` | `(register, 0x18, 4), (const, 0x718, 4)` | Integer addition |
| 589 | `0x686a24` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 590 | `0x686a24` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 591 | `0x686a24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000890, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x686a2b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 593 | `0x686a2e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 594 | `0x686a2e` | **INT_ADD** | `(unique, 0x10000894, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 595 | `0x686a2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 596 | `0x686a2e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000894, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x686a3e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6580, 8)` | Direct function call |
| 598 | `0x686a3e` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x686a3e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x686a3e` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x686a3e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x686a3e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x686a3e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x686a3e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x686a3e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x686a3e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x686a3e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x686a3e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x686a3e` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x686a3e` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 611 | `0x686a45` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 612 | `0x686a45` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x686a45` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x686a45` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x686a45` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x686a45` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x686a45` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x686a45` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x686a45` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x686a45` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x686a45` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x686a45` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x686a45` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x686a45` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 625 | `0x686a4a` | **INT_ADD** | `(unique, 0x10000898, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 626 | `0x686a4a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 627 | `0x686a4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000898, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x686a50` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 629 | `0x686a50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 630 | `0x686a53` | **CBRANCH** | `` | `(ram, 0x686a66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 631 | `0x686a55` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x686a55` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x686a55` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x686a55` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x686a55` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x686a55` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x686a55` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x686a55` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x686a55` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x686a55` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x686a55` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x686a55` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x686a55` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 644 | `0x686a57` | **CALL** | `` | `(ram, 0x609c80, 8)` | Direct function call |
| 645 | `0x686a57` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x686a57` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x686a57` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x686a57` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x686a57` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x686a57` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x686a57` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x686a57` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x686a57` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x686a57` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x686a57` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x686a57` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x686a57` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 658 | `0x686a5c` | **INT_ADD** | `(unique, 0x1000089c, 4)` | `(register, 0x18, 4), (const, 0x480, 4)` | Integer addition |
| 659 | `0x686a5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 660 | `0x686a5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000089c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 661 | `0x686a62` | **INT_ADD** | `(unique, 0x100008a0, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 662 | `0x686a62` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 663 | `0x686a62` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8, 4)` | Bitwise OR |
| 664 | `0x686a62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 665 | `0x686a62` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x686a62` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x686a62` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x686a62` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x686a62` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x686a62` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x686a62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 672 | `0x686a66` | **INT_ADD** | `(unique, 0x100008a4, 4)` | `(register, 0x18, 4), (const, 0x71c, 4)` | Integer addition |
| 673 | `0x686a66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 674 | `0x686a66` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x686a66` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x686a66` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x686a66` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x686a66` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x686a66` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x686a66` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x686a66` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x686a66` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x686a66` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x686a66` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x686a66` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x686a66` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x686a66` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x686a6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 689 | `0x686a6e` | **CBRANCH** | `` | `(ram, 0x686aa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 690 | `0x686a72` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540850, 8)` | Direct function call |
| 691 | `0x686a72` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x686a72` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x686a72` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x686a72` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x686a72` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x686a72` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x686a72` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x686a72` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x686a72` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x686a72` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x686a72` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x686a72` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x686a72` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 704 | `0x686a77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 705 | `0x686a79` | **CBRANCH** | `` | `(ram, 0x686a8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 706 | `0x686a7b` | **INT_ADD** | `(unique, 0x100008a8, 4)` | `(register, 0x18, 4), (const, 0x71c, 4)` | Integer addition |
| 707 | `0x686a7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 708 | `0x686a7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 709 | `0x686a86` | **CALL** | `` | `(ram, 0x60e530, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 710 | `0x686a86` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x686a86` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x686a86` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x686a86` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x686a86` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x686a86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x686a86` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x686a86` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x686a86` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x686a86` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x686a86` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x686a86` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x686a86` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 723 | `0x686a8b` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x686a8b` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x686a8b` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x686a8b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x686a8b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x686a8b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x686a8b` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x686a8b` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x686a8b` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x686a8b` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x686a8b` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x686a8b` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x686a8b` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 736 | `0x686a8d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540880, 8)` | Direct function call |
| 737 | `0x686a8d` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x7db, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)