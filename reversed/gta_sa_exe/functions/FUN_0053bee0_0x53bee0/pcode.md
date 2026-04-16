_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0053bee0`

> **Function:** `FUN_0053bee0` | **Entry:** `0x53bee0` | **Total ops:** 1400

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00541dd0` | `0x541dd0` | — | [method.md](../FUN_00541dd0_0x541dd0/method.md) | No |
| `FUN_0053d030` | `0x53d030` | — | [method.md](../FUN_0053d030_0x53d030/method.md) | No |
| `FUN_00561a80` | `0x561a80` | — | [method.md](../FUN_00561a80_0x561a80/method.md) | No |
| `FUN_00561a40` | `0x561a40` | — | [method.md](../FUN_00561a40_0x561a40/method.md) | No |
| `FUN_0040e670` | `0x40e670` | — | [method.md](../FUN_0040e670_0x40e670/method.md) | No |
| `FUN_004d5d00` | `0x4d5d00` | — | [method.md](../FUN_004d5d00_0x4d5d00/method.md) | No |
| `FUN_0057b440` | `0x57b440` | — | [method.md](../FUN_0057b440_0x57b440/method.md) | No |
| `FUN_00572d10` | `0x572d10` | — | [method.md](../FUN_00572d10_0x572d10/method.md) | No |
| `FUN_006997e0` | `0x6997e0` | — | [method.md](../FUN_006997e0_0x6997e0/method.md) | No |
| `FUN_005083c0` | `0x5083c0` | — | [method.md](../FUN_005083c0_0x5083c0/method.md) | No |
| `FUN_00727260` | `0x727260` | — | [method.md](../FUN_00727260_0x727260/method.md) | No |
| `FUN_00727350` | `0x727350` | — | [method.md](../FUN_00727350_0x727350/method.md) | No |
| `FUN_00719800` | `0x719800` | — | [method.md](../FUN_00719800_0x719800/method.md) | No |
| `thunk_FUN_01566d70` | `0x439af0` | — | [method.md](../thunk_FUN_01566d70_0x439af0/method.md) | No |
| `FUN_0052cf10` | `0x52cf10` | — | [method.md](../FUN_0052cf10_0x52cf10/method.md) | No |
| `FUN_0072b850` | `0x72b850` | — | [method.md](../FUN_0072b850_0x72b850/method.md) | No |
| `FUN_0046a000` | `0x46a000` | — | [method.md](../FUN_0046a000_0x46a000/method.md) | No |
| `FUN_00411e20` | `0x411e20` | — | [method.md](../FUN_00411e20_0x411e20/method.md) | No |
| `FUN_00450a60` | `0x450a60` | — | [method.md](../FUN_00450a60_0x450a60/method.md) | No |
| `FUN_006f5900` | `0x6f5900` | — | [method.md](../FUN_006f5900_0x6f5900/method.md) | No |
| `FUN_006c79a0` | `0x6c79a0` | — | [method.md](../FUN_006c79a0_0x6c79a0/method.md) | No |
| `FUN_0043dac0` | `0x43dac0` | — | [method.md](../FUN_0043dac0_0x43dac0/method.md) | No |
| `FUN_007205c0` | `0x7205c0` | — | [method.md](../FUN_007205c0_0x7205c0/method.md) | No |
| `FUN_0071b0d0` | `0x71b0d0` | — | [method.md](../FUN_0071b0d0_0x71b0d0/method.md) | No |
| `FUN_00562360` | `0x562360` | — | [method.md](../FUN_00562360_0x562360/method.md) | No |
| `FUN_00539ce0` | `0x539ce0` | — | [method.md](../FUN_00539ce0_0x539ce0/method.md) | No |
| `thunk_FUN_01569c50` | `0x49aa00` | — | [method.md](../thunk_FUN_01569c50_0x49aa00/method.md) | No |
| `FUN_0053af00` | `0x53af00` | — | [method.md](../FUN_0053af00_0x53af00/method.md) | No |
| `FUN_00616650` | `0x616650` | — | [method.md](../FUN_00616650_0x616650/method.md) | No |
| `FUN_0073a360` | `0x73a360` | — | [method.md](../FUN_0073a360_0x73a360/method.md) | No |
| `FUN_006f3f40` | `0x6f3f40` | — | [method.md](../FUN_006f3f40_0x6f3f40/method.md) | No |
| `FUN_006f3fe0` | `0x6f3fe0` | — | [method.md](../FUN_006f3fe0_0x6f3fe0/method.md) | No |
| `FUN_00712ff0` | `0x712ff0` | — | [method.md](../FUN_00712ff0_0x712ff0/method.md) | No |
| `FUN_007185b0` | `0x7185b0` | — | [method.md](../FUN_007185b0_0x7185b0/method.md) | No |
| `FUN_0072a3c0` | `0x72a3c0` | — | [method.md](../FUN_0072a3c0_0x72a3c0/method.md) | No |
| `FUN_005720a0` | `0x5720a0` | — | [method.md](../FUN_005720a0_0x5720a0/method.md) | No |
| `FUN_00460500` | `0x460500` | — | [method.md](../FUN_00460500_0x460500/method.md) | No |
| `FUN_005684a0` | `0x5684a0` | — | [method.md](../FUN_005684a0_0x5684a0/method.md) | No |
| `FUN_0053d0b0` | `0x53d0b0` | — | [method.md](../FUN_0053d0b0_0x53d0b0/method.md) | No |
| `FUN_00458de0` | `0x458de0` | — | [method.md](../FUN_00458de0_0x458de0/method.md) | No |
| `FUN_00423f10` | `0x423f10` | — | [method.md](../FUN_00423f10_0x423f10/method.md) | No |
| `FUN_0044c8c0` | `0x44c8c0` | — | [method.md](../FUN_0044c8c0_0x44c8c0/method.md) | No |
| `FUN_00440d10` | `0x440d10` | — | [method.md](../FUN_00440d10_0x440d10/method.md) | No |
| `FUN_0049c490` | `0x49c490` | — | [method.md](../FUN_0049c490_0x49c490/method.md) | No |
| `FUN_00712330` | `0x712330` | — | [method.md](../FUN_00712330_0x712330/method.md) | No |
| `FUN_00726aa0` | `0x726aa0` | — | [method.md](../FUN_00726aa0_0x726aa0/method.md) | No |
| `FUN_00558d70` | `0x558d70` | — | [method.md](../FUN_00558d70_0x558d70/method.md) | No |
| `FUN_007046a0` | `0x7046a0` | — | [method.md](../FUN_007046a0_0x7046a0/method.md) | No |
| `FUN_00561760` | `0x561760` | — | [method.md](../FUN_00561760_0x561760/method.md) | No |
| `FUN_00610bf0` | `0x610bf0` | — | [method.md](../FUN_00610bf0_0x610bf0/method.md) | No |
| `FUN_00605a30` | `0x605a30` | — | [method.md](../FUN_00605a30_0x605a30/method.md) | No |
| `thunk_FUN_0156e610` | `0x45c440` | — | [method.md](../thunk_FUN_0156e610_0x45c440/method.md) | No |
| `FUN_0052b730` | `0x52b730` | — | [method.md](../FUN_0052b730_0x52b730/method.md) | No |
| `FUN_0050b5d0` | `0x50b5d0` | — | [method.md](../FUN_0050b5d0_0x50b5d0/method.md) | No |
| `FUN_0072dec0` | `0x72dec0` | — | [method.md](../FUN_0072dec0_0x72dec0/method.md) | No |
| `FUN_00442ad0` | `0x442ad0` | — | [method.md](../FUN_00442ad0_0x442ad0/method.md) | No |
| `FUN_00446610` | `0x446610` | — | [method.md](../FUN_00446610_0x446610/method.md) | No |
| `thunk_FUN_0156d7c0` | `0x43c590` | — | [method.md](../thunk_FUN_0156d7c0_0x43c590/method.md) | No |
| `FUN_0043b0f0` | `0x43b0f0` | — | [method.md](../FUN_0043b0f0_0x43b0f0/method.md) | No |
| `FUN_0041bc80` | `0x41bc80` | — | [method.md](../FUN_0041bc80_0x41bc80/method.md) | No |
| `FUN_006fc5a0` | `0x6fc5a0` | — | [method.md](../FUN_006fc5a0_0x6fc5a0/method.md) | No |
| `FUN_006fadf0` | `0x6fadf0` | — | [method.md](../FUN_006fadf0_0x6fadf0/method.md) | No |
| `FUN_0070c950` | `0x70c950` | — | [method.md](../FUN_0070c950_0x70c950/method.md) | No |
| `FUN_005dcfa0` | `0x5dcfa0` | — | [method.md](../FUN_005dcfa0_0x5dcfa0/method.md) | No |
| `FUN_005d8050` | `0x5d8050` | — | [method.md](../FUN_005d8050_0x5d8050/method.md) | No |
| `FUN_00710b50` | `0x710b50` | — | [method.md](../FUN_00710b50_0x710b50/method.md) | No |
| `FUN_00711d90` | `0x711d90` | — | [method.md](../FUN_00711d90_0x711d90/method.md) | No |
| `FUN_004341c0` | `0x4341c0` | — | [method.md](../FUN_004341c0_0x4341c0/method.md) | No |
| `FUN_004629e0` | `0x4629e0` | — | [method.md](../FUN_004629e0_0x4629e0/method.md) | No |
| `FUN_0042cd10` | `0x42cd10` | — | [method.md](../FUN_0042cd10_0x42cd10/method.md) | No |
| `FUN_004322b0` | `0x4322b0` | — | [method.md](../FUN_004322b0_0x4322b0/method.md) | No |
| `FUN_0049e640` | `0x49e640` | — | [method.md](../FUN_0049e640_0x49e640/method.md) | No |
| `FUN_0059e670` | `0x59e670` | — | [method.md](../FUN_0059e670_0x59e670/method.md) | No |
| `FUN_00598f50` | `0x598f50` | — | [method.md](../FUN_00598f50_0x598f50/method.md) | No |
| `FUN_005a3110` | `0x5a3110` | — | [method.md](../FUN_005a3110_0x5a3110/method.md) | No |
| `FUN_006e4f10` | `0x6e4f10` | — | [method.md](../FUN_006e4f10_0x6e4f10/method.md) | No |
| `FUN_006eb710` | `0x6eb710` | — | [method.md](../FUN_006eb710_0x6eb710/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53bee6` | **CALL** | `` | `(ram, 0x541dd0, 8)` | Direct function call |
| 1 | `0x53bee6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x53bee6` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x53bee6` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x53bee6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x53bee6` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x53bee6` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x53bee6` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x53bee6` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x53bee6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x53bee6` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x53bee6` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x53bee6` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x53bee6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x53bee6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x53bee6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x53bef0` | **CALL** | `` | `(ram, 0x53d030, 8)` | Direct function call |
| 17 | `0x53bef0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x53bef0` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x53bef0` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x53bef0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x53bef0` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x53bef0` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x53bef0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x53bef0` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x53bef0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x53bef0` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x53bef0` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x53bef0` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x53bef0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x53bef0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x53bef0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x53bef5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x561a80, 8)` | Direct function call |
| 33 | `0x53bef5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x53bef5` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x53bef5` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x53bef5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x53bef5` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x53bef5` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x53bef5` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x53bef5` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x53bef5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x53bef5` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x53bef5` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x53bef5` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x53bef5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x53bef5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x53bef5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x53befc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x561a40, 8)` | Direct function call |
| 49 | `0x53befc` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x53befc` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x53befc` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x53befc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x53befc` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x53befc` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x53befc` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x53befc` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x53befc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x53befc` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x53befc` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x53befc` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x53befc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x53befc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x53befc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x53bf07` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer division |
| | | | | | |
| 65 | `0x53bf0b` | **CALL** | `` | `(ram, 0x40e670, 8)` | Direct function call |
| 66 | `0x53bf0b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x53bf0b` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x53bf0b` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x53bf0b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x53bf0b` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x53bf0b` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x53bf0b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x53bf0b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x53bf0b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x53bf0b` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x53bf0b` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x53bf0b` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x53bf0b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x53bf0b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x53bf0b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x53bf10` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x561a80, 8)` | Direct function call |
| 82 | `0x53bf10` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x53bf10` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x53bf10` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x53bf10` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x53bf10` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x53bf10` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x53bf10` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x53bf10` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x53bf10` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x53bf10` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x53bf10` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x53bf10` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x53bf10` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x53bf10` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x53bf10` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x53bf17` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x561a40, 8)` | Direct function call |
| 98 | `0x53bf17` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x53bf17` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x53bf17` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x53bf17` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x53bf17` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x53bf17` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x53bf17` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x53bf17` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x53bf17` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x53bf17` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x53bf17` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x53bf17` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x53bf17` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x53bf17` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x53bf17` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x53bf22` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer division |
| | | | | | |
| 114 | `0x53bf26` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 115 | `0x53bf28` | **CALL** | `` | `(ram, 0x4d5d00, 8)` | Direct function call |
| 116 | `0x53bf28` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x53bf28` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x53bf28` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x53bf28` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x53bf28` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x53bf28` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x53bf28` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x53bf28` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x53bf28` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x53bf28` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x53bf28` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x53bf28` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x53bf28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x53bf28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x53bf28` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x53bf32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f852, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x53bf34` | **CBRANCH** | `` | `(ram, 0x53bf49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x53bf3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x53bf3d` | **CBRANCH** | `` | `(ram, 0x53bf49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x53bf44` | **CALL** | `` | `(ram, 0x57b440, 8)` | Direct function call |
| 136 | `0x53bf44` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x53bf44` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x53bf44` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x53bf44` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x53bf44` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x53bf44` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x53bf44` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x53bf44` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x53bf44` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x53bf44` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x53bf44` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x53bf44` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x53bf44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x53bf44` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x53bf44` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x53bf49` | **CALL** | `` | `(ram, 0x572d10, 8)` | Direct function call |
| 152 | `0x53bf49` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x53bf49` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x53bf49` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x53bf49` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x53bf49` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x53bf49` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x53bf49` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x53bf49` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x53bf49` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x53bf49` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x53bf49` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x53bf49` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x53bf49` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x53bf49` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x53bf49` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x53bf49` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x53bf49` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x53bf49` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x53bf49` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x53bf49` | **MULTIEQUAL** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (ram, 0xb7cb89, 1), (ram, 0xb7cb89, 1)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x53bf49` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x53bf49` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x53bf49` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x53bf49` | **MULTIEQUAL** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (ram, 0xc81450, 4), (ram, 0xc81450, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x53bf49` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x53bf49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x53bf49` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x53bf49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x53bf49` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x53bf49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x53bf4e` | **CALL** | `` | `(ram, 0x6997e0, 8)` | Direct function call |
| 183 | `0x53bf4e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x53bf4e` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x53bf4e` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x53bf4e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x53bf4e` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x53bf4e` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x53bf4e` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x53bf4e` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x53bf4e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x53bf4e` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x53bf4e` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x53bf4e` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x53bf4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x53bf4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x53bf4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x53bf58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x53bf5a` | **CBRANCH** | `` | `(ram, 0x53bf61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x53bf5c` | **INT_ADD** | `(unique, 0x100003a2, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 201 | `0x53bf5c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x53bf5f` | **BRANCH** | `` | `(ram, 0x53bf66, 1)` | Unconditional jump to target address |
| | | | | | |
| 203 | `0x53bf61` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x53bf66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 205 | `0x53bf66` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x53bf6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x53bf6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x53bf72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x53bf72` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x53bf7d` | **CALL** | `` | `(ram, 0x5083c0, 8), (const, 0x0, 4), (unique, 0x17200, 4)...` | Direct function call |
| 211 | `0x53bf7d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x53bf7d` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x53bf7d` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x53bf7d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x53bf7d` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x53bf7d` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x53bf7d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x53bf7d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x53bf7d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x53bf7d` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x53bf7d` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x53bf7d` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x53bf7d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x53bf7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x53bf7d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x53bf8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x53bf8c` | **COPY** | `(ram, 0xc81450, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x53bf96` | **CBRANCH** | `` | `(ram, 0x53c234, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x53bfa1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 230 | `0x53bfa3` | **CBRANCH** | `` | `(ram, 0x53c234, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x53bfa9` | **CALL** | `` | `(ram, 0x727260, 8)` | Direct function call |
| 232 | `0x53bfa9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x53bfa9` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x53bfa9` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x53bfa9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x53bfa9` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x53bfa9` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x53bfa9` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x53bfa9` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x53bfa9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x53bfa9` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x53bfa9` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x53bfa9` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x53bfae` | **CALL** | `` | `(ram, 0x727350, 8)` | Direct function call |
| 245 | `0x53bfae` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x53bfae` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x53bfae` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x53bfae` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x53bfae` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x53bfae` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x53bfae` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x53bfae` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x53bfae` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x53bfae` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x53bfae` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x53bfae` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x53bfb3` | **CALL** | `` | `(ram, 0x719800, 8)` | Direct function call |
| 258 | `0x53bfb3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x53bfb3` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x53bfb3` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x53bfb3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x53bfb3` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x53bfb3` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x53bfb3` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x53bfb3` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x53bfb3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x53bfb3` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x53bfb3` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x53bfb3` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x53bfb8` | **CALL** | `` | `(ram, 0x439af0, 8)` | Direct function call |
| 271 | `0x53bfb8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x53bfb8` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x53bfb8` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x53bfb8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x53bfb8` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x53bfb8` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x53bfb8` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x53bfb8` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x53bfb8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x53bfb8` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x53bfb8` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x53bfb8` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x53bfbd` | **CALL** | `` | `(ram, 0x52cf10, 8)` | Direct function call |
| 284 | `0x53bfbd` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x53bfbd` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x53bfbd` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x53bfbd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x53bfbd` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x53bfbd` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x53bfbd` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x53bfbd` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x53bfbd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x53bfbd` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x53bfbd` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x53bfbd` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x53bfc2` | **CALL** | `` | `(ram, 0x72b850, 8)` | Direct function call |
| 297 | `0x53bfc2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x53bfc2` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x53bfc2` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x53bfc2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x53bfc2` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x53bfc2` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x53bfc2` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x53bfc2` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x53bfc2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x53bfc2` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x53bfc2` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x53bfc2` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x53bfc7` | **CALL** | `` | `(ram, 0x46a000, 8)` | Direct function call |
| 310 | `0x53bfc7` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x53bfc7` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x53bfc7` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x53bfc7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x53bfc7` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x53bfc7` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x53bfc7` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x53bfc7` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x53bfc7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x53bfc7` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x53bfc7` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x53bfc7` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x53bfcc` | **CALL** | `` | `(ram, 0x411e20, 8)` | Direct function call |
| 323 | `0x53bfcc` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x53bfcc` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x53bfcc` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x53bfcc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x53bfcc` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x53bfcc` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x53bfcc` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x53bfcc` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x53bfcc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x53bfcc` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x53bfcc` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x53bfcc` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x53bfd8` | **CALL** | `` | `(ram, 0x450a60, 8), (const, 0x0, 4)` | Direct function call |
| 336 | `0x53bfd8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x53bfd8` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x53bfd8` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x53bfd8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x53bfd8` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x53bfd8` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x53bfd8` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x53bfd8` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x53bfd8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x53bfd8` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x53bfd8` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x53bfd8` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x53bfdd` | **CALL** | `` | `(ram, 0x6f5900, 8)` | Direct function call |
| 349 | `0x53bfdd` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x53bfdd` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x53bfdd` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x53bfdd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x53bfdd` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x53bfdd` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x53bfdd` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x53bfdd` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x53bfdd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x53bfdd` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x53bfdd` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x53bfdd` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 361 | `0x53bfe2` | **CALL** | `` | `(ram, 0x6c79a0, 8)` | Direct function call |
| 362 | `0x53bfe2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x53bfe2` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x53bfe2` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x53bfe2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x53bfe2` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x53bfe2` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x53bfe2` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x53bfe2` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x53bfe2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x53bfe2` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x53bfe2` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x53bfe2` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x53bfe7` | **CALL** | `` | `(ram, 0x43dac0, 8)` | Direct function call |
| 375 | `0x53bfe7` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x53bfe7` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x53bfe7` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x53bfe7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x53bfe7` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x53bfe7` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x53bfe7` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x53bfe7` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x53bfe7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x53bfe7` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x53bfe7` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x53bfe7` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x53bfec` | **CALL** | `` | `(ram, 0x7205c0, 8)` | Direct function call |
| 388 | `0x53bfec` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x53bfec` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x53bfec` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x53bfec` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x53bfec` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x53bfec` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x53bfec` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x53bfec` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x53bfec` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x53bfec` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x53bfec` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x53bfec` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x53bff1` | **CALL** | `` | `(ram, 0x71b0d0, 8)` | Direct function call |
| 401 | `0x53bff1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x53bff1` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x53bff1` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x53bff1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x53bff1` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x53bff1` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x53bff1` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x53bff1` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x53bff1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x53bff1` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x53bff1` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x53bff1` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 413 | `0x53bff6` | **CALL** | `` | `(ram, 0x562360, 8)` | Direct function call |
| 414 | `0x53bff6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x53bff6` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x53bff6` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x53bff6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x53bff6` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x53bff6` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x53bff6` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x53bff6` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x53bff6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x53bff6` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x53bff6` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x53bff6` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 426 | `0x53bffb` | **CALL** | `` | `(ram, 0x539ce0, 8)` | Direct function call |
| 427 | `0x53bffb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x53bffb` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x53bffb` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x53bffb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x53bffb` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x53bffb` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x53bffb` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x53bffb` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x53bffb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x53bffb` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x53bffb` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x53bffb` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 439 | `0x53c000` | **CALL** | `` | `(ram, 0x49aa00, 8)` | Direct function call |
| 440 | `0x53c000` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x53c000` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x53c000` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x53c000` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x53c000` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x53c000` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x53c000` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x53c000` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x53c000` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x53c000` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x53c000` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x53c000` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 452 | `0x53c00a` | **CALL** | `` | `(ram, 0x53af00, 8)` | Direct function call |
| 453 | `0x53c00a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x53c00a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x53c00a` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x53c00a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x53c00a` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x53c00a` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x53c00a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x53c00a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x53c00a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x53c00a` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x53c00a` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x53c00a` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x53c00f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 466 | `0x53c017` | **CBRANCH** | `` | `(ram, 0x53c052, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x53c019` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x561a80, 8)` | Direct function call |
| 468 | `0x53c019` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x53c019` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x53c019` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x53c019` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x53c019` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x53c019` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x53c019` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x53c019` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x53c019` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x53c019` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x53c019` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x53c019` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 480 | `0x53c020` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x561a40, 8)` | Direct function call |
| 481 | `0x53c020` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x53c020` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x53c020` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x53c020` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x53c020` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x53c020` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x53c020` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x53c020` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x53c020` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x53c020` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x53c020` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x53c020` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 493 | `0x53c02b` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer division |
| | | | | | |
| 494 | `0x53c030` | **CALL** | `` | `(ram, 0x616650, 8), (const, 0x1, 4)` | Direct function call |
| 495 | `0x53c030` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x53c030` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x53c030` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x53c030` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x53c030` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x53c030` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x53c030` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x53c030` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x53c030` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x53c030` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x53c030` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x53c030` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x53c038` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x561a80, 8)` | Direct function call |
| 508 | `0x53c038` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x53c038` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x53c038` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x53c038` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x53c038` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x53c038` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x53c038` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x53c038` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x53c038` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x53c038` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x53c038` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x53c038` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 520 | `0x53c03f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x561a40, 8)` | Direct function call |
| 521 | `0x53c03f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x53c03f` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x53c03f` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x53c03f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x53c03f` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x53c03f` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x53c03f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x53c03f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x53c03f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x53c03f` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x53c03f` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x53c03f` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 533 | `0x53c04a` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer division |
| | | | | | |
| 534 | `0x53c04e` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 535 | `0x53c050` | **BRANCH** | `` | `(ram, 0x53c05c, 1)` | Unconditional jump to target address |
| | | | | | |
| 536 | `0x53c054` | **CALL** | `` | `(ram, 0x616650, 8), (const, 0x0, 4)` | Direct function call |
| 537 | `0x53c054` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x53c054` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x53c054` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x53c054` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x53c054` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x53c054` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x53c054` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x53c054` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x53c054` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x53c054` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x53c054` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x53c054` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 549 | `0x53c05c` | **CALL** | `` | `(ram, 0x73a360, 8)` | Direct function call |
| 550 | `0x53c05c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x53c05c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x53c05c` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x53c05c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x53c05c` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x53c05c` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x53c05c` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x53c05c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x53c05c` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x53c05c` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x53c05c` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x53c05c` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x53c05c` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x53c05c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x53c05c` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x53c05c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x53c05c` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x53c05c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x53c05c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x53c05c` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x53c05c` | **MULTIEQUAL** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (ram, 0xb7cb89, 1)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x53c05c` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x53c05c` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x53c05c` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x53c05c` | **MULTIEQUAL** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (ram, 0xc81450, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 575 | `0x53c066` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f851, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 576 | `0x53c068` | **CBRANCH** | `` | `(ram, 0x53c06f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x53c06a` | **CALL** | `` | `(ram, 0x6f3f40, 8)` | Direct function call |
| 578 | `0x53c06a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x53c06a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x53c06a` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x53c06a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x53c06a` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x53c06a` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x53c06a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x53c06a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x53c06a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x53c06a` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x53c06a` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x53c06a` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 590 | `0x53c06f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 591 | `0x53c06f` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x53c06f` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x53c06f` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x53c06f` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x53c06f` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x53c06f` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x53c06f` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x53c06f` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x53c06f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x53c06f` | **MULTIEQUAL** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (ram, 0xb7cb89, 1)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x53c06f` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x53c06f` | **MULTIEQUAL** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (ram, 0xc81450, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 603 | `0x53c075` | **CBRANCH** | `` | `(ram, 0x53c07c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 604 | `0x53c077` | **CALL** | `` | `(ram, 0x6f3fe0, 8)` | Direct function call |
| 605 | `0x53c077` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x53c077` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x53c077` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x53c077` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x53c077` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x53c077` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x53c077` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x53c077` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x53c077` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x53c077` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x53c077` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x53c077` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 617 | `0x53c07c` | **CALL** | `` | `(ram, 0x712ff0, 8)` | Direct function call |
| 618 | `0x53c07c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x53c07c` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x53c07c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x53c07c` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x53c07c` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x53c07c` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x53c07c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x53c07c` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x53c07c` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x53c07c` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x53c07c` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x53c07c` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x53c07c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x53c07c` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x53c07c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x53c07c` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x53c07c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x53c07c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x53c07c` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x53c07c` | **MULTIEQUAL** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (ram, 0xb7cb89, 1)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x53c07c` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x53c07c` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x53c07c` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x53c07c` | **MULTIEQUAL** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (ram, 0xc81450, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 642 | `0x53c081` | **CALL** | `` | `(ram, 0x7185b0, 8)` | Direct function call |
| 643 | `0x53c081` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x53c081` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x53c081` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x53c081` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x53c081` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x53c081` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x53c081` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x53c081` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x53c081` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x53c081` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x53c081` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x53c081` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 655 | `0x53c086` | **CALL** | `` | `(ram, 0x72a3c0, 8)` | Direct function call |
| 656 | `0x53c086` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x53c086` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x53c086` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x53c086` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x53c086` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x53c086` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x53c086` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x53c086` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x53c086` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x53c086` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x53c086` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x53c086` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 668 | `0x53c08b` | **CALL** | `` | `(ram, 0x5720a0, 8)` | Direct function call |
| 669 | `0x53c08b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x53c08b` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x53c08b` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x53c08b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x53c08b` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x53c08b` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x53c08b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x53c08b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x53c08b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x53c08b` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x53c08b` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x53c08b` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 681 | `0x53c090` | **CALL** | `` | `(ram, 0x460500, 8)` | Direct function call |
| 682 | `0x53c090` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x53c090` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x53c090` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x53c090` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x53c090` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x53c090` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x53c090` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x53c090` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x53c090` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x53c090` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x53c090` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x53c090` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 694 | `0x53c095` | **CALL** | `` | `(ram, 0x5684a0, 8)` | Direct function call |
| 695 | `0x53c095` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x53c095` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x53c095` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x53c095` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x53c095` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x53c095` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x53c095` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x53c095` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x53c095` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x53c095` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x53c095` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x53c095` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 707 | `0x53c09f` | **CALL** | `` | `(ram, 0x53d0b0, 8)` | Direct function call |
| 708 | `0x53c09f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x53c09f` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x53c09f` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x53c09f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x53c09f` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x53c09f` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x53c09f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x53c09f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x53c09f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x53c09f` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x53c09f` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x53c09f` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 720 | `0x53c0a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb89, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 721 | `0x53c0ab` | **CBRANCH** | `` | `(ram, 0x53c0d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 722 | `0x53c0ad` | **CALL** | `` | `(ram, 0x458de0, 8)` | Direct function call |
| 723 | `0x53c0ad` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x53c0ad` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x53c0ad` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x53c0ad` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x53c0ad` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x53c0ad` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x53c0ad` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x53c0ad` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x53c0ad` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x53c0ad` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x53c0ad` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x53c0ad` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 735 | `0x53c0b2` | **CALL** | `` | `(ram, 0x423f10, 8)` | Direct function call |
| 736 | `0x53c0b2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x53c0b2` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x53c0b2` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x53c0b2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x53c0b2` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x53c0b2` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x53c0b2` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x53c0b2` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x53c0b2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x53c0b2` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x53c0b2` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x53c0b2` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 748 | `0x53c0b7` | **CALL** | `` | `(ram, 0x44c8c0, 8)` | Direct function call |
| 749 | `0x53c0b7` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x53c0b7` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x53c0b7` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x53c0b7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x53c0b7` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x53c0b7` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x53c0b7` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x53c0b7` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x53c0b7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x53c0b7` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x53c0b7` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x53c0b7` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 761 | `0x53c0bc` | **CALL** | `` | `(ram, 0x440d10, 8)` | Direct function call |
| 762 | `0x53c0bc` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x53c0bc` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x53c0bc` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x53c0bc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x53c0bc` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x53c0bc` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x53c0bc` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x53c0bc` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x53c0bc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x53c0bc` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x53c0bc` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x53c0bc` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 774 | `0x53c0c1` | **CALL** | `` | `(ram, 0x49c490, 8)` | Direct function call |
| 775 | `0x53c0c1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x53c0c1` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x53c0c1` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x53c0c1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x53c0c1` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x53c0c1` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x53c0c1` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x53c0c1` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x53c0c1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x53c0c1` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x53c0c1` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x53c0c1` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 787 | `0x53c0c6` | **CALL** | `` | `(ram, 0x712330, 8)` | Direct function call |
| 788 | `0x53c0c6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x53c0c6` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x53c0c6` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x53c0c6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x53c0c6` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x53c0c6` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x53c0c6` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x53c0c6` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x53c0c6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x53c0c6` | **INDIRECT** | `(ram, 0xb7cb89, 1)` | `(ram, 0xb7cb89, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x53c0c6` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x53c0c6` | **INDIRECT** | `(ram, 0xc81450, 4)` | `(ram, 0xc81450, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 800 | `0x53c0cb` | **CALL** | `` | `(ram, 0x726aa0, 8)` | Direct function call |
| 801 | `0x53c0cb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x53c0cb` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x53c0cb` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x53c0cb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x53c0cb` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x53c0cb` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x53c0cb` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)