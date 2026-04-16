# Function: `FUN_004082c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4082c0` |
| **Signature** | `undefined FUN_004082c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4082c0\n0x4082e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4082c0 | 0x4082e0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004082c0["FUN_004082c0"]
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_004082c0
    FUN_00434900_caller["FUN_00434900"]
    FUN_00434900_caller --> FUN_004082c0
    FUN_0056f4e0_caller["FUN_0056f4e0"]
    FUN_0056f4e0_caller --> FUN_004082c0
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_004082c0
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_004082c0
    FUN_006c69c0_caller["FUN_006c69c0"]
    FUN_006c69c0_caller --> FUN_004082c0
    FUN_004ea010_caller["FUN_004ea010"]
    FUN_004ea010_caller --> FUN_004082c0
    FUN_004bdb80_caller["FUN_004bdb80"]
    FUN_004bdb80_caller --> FUN_004082c0
    FUN_0051d776_caller["FUN_0051d776"]
    FUN_0051d776_caller --> FUN_004082c0
    FUN_0051e566_caller["FUN_0051e566"]
    FUN_0051e566_caller --> FUN_004082c0
    FUN_00707fa0_caller["FUN_00707fa0"]
    FUN_00707fa0_caller --> FUN_004082c0
    FUN_00525e50_caller["FUN_00525e50"]
    FUN_00525e50_caller --> FUN_004082c0
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_004082c0
    FUN_0066efa0_caller["FUN_0066efa0"]
    FUN_0066efa0_caller --> FUN_004082c0
    FUN_006a8c00_caller["FUN_006a8c00"]
    FUN_006a8c00_caller --> FUN_004082c0
    FUN_00416ba0_caller["FUN_00416ba0"]
    FUN_00416ba0_caller --> FUN_004082c0
    FUN_00737c87_caller["FUN_00737c87"]
    FUN_00737c87_caller --> FUN_004082c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00742300` | `—` | `0x742300` |
| `FUN_00434900` | `—` | `0x434900` |
| `FUN_0056f4e0` | `—` | `0x56f4e0` |
| `FUN_00521500` | `—` | `0x521500` |
| `FUN_00436a90` | `—` | `0x436a90` |
| `FUN_006c69c0` | `—` | `0x6c69c0` |
| `FUN_004ea010` | `—` | `0x4ea010` |
| `FUN_004bdb80` | `—` | `0x4bdb80` |
| `FUN_0051d776` | `—` | `0x51d776` |
| `FUN_0051e566` | `—` | `0x51e566` |
| `FUN_00707fa0` | `—` | `0x707fa0` |
| `FUN_00525e50` | `—` | `0x525e50` |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_0066efa0` | `—` | `0x66efa0` |
| `FUN_006a8c00` | `—` | `0x6a8c00` |
| `FUN_00416ba0` | `—` | `0x416ba0` |
| `FUN_00737c87` | `—` | `0x737c87` |
| `FUN_00516b20` | `—` | `0x516b20` |
| `FUN_006d7c97` | `—` | `0x6d7c97` |
| `FUN_0043ffd0` | `—` | `0x43ffd0` |
| `FUN_0068ef69` | `—` | `0x68ef69` |
| `FUN_004dae40` | `—` | `0x4dae40` |
| `FUN_00535fa0` | `—` | `0x535fa0` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_00570aab` | `—` | `0x570aab` |
| `FUN_0052a012` | `—` | `0x52a012` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_00503cf0` | `—` | `0x503cf0` |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_0049c490` | `—` | `0x49c490` |
| `FUN_00554230` | `—` | `0x554230` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |
| `FUN_004be7d0` | `—` | `0x4be7d0` |
| `FUN_0068e950` | `—` | `0x68e950` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_0060dc50` | `—` | `0x60dc50` |
| `FUN_006de886` | `—` | `0x6de886` |
| `FUN_004df210` | `—` | `0x4df210` |
| `FUN_0053a570` | `—` | `0x53a570` |
| `FUN_0067de15` | `—` | `0x67de15` |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_006de240` | `—` | `0x6de240` |
| `FUN_0041fa99` | `—` | `0x41fa99` |
| `FUN_007046e0` | `—` | `0x7046e0` |
| `FUN_0072af70` | `—` | `0x72af70` |
| `FUN_0041da36` | `—` | `0x41da36` |
| `FUN_004d6e60` | `—` | `0x4d6e60` |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_006dd130` | `—` | `0x6dd130` |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_004165b6` | `—` | `0x4165b6` |
| `FUN_0050f970` | `—` | `0x50f970` |

## Reference Graph

**Incoming:** 185 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x416fbc` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4170ba` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417105` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417212` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41725d` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417303` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41733e` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417375` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516dbd` | FUN_00516b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a282` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a917` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52b182` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea0f6` | FUN_004ea010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416974` | FUN_004165b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4169a0` | FUN_004165b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416a2e` | FUN_004165b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416ada` | FUN_004165b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416b3e` | FUN_004165b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416b1b` | FUN_004165b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416b5d` | FUN_004165b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d9b0` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d9fb` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dae5` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dafb` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51db29` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51db74` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dc3b` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dd81` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dfaa` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e0bb` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e0a1` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e183` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e34c` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e264` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e27e` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e332` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7034` | FUN_004d6e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6fd3` | FUN_004d6e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ff5f` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523035` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5236b3` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5236e7` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5236fe` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523720` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e875` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e8c0` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51eaef` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51eb3a` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f035` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f232` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f512` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f55d` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f792` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f7ac` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51fa34` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51fa7f` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51fccb` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51fce5` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ff5d` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ff77` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdedf` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bec2a` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4befae` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf1ae` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52187e` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52209f` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67df9e` | FUN_0067de15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52613e` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0527` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0553` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0919` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0cd0` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0cec` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0d03` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7fad` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c225b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df7d2` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740213` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74022f` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dafe4` | FUN_004dae40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db012` | FUN_004dae40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db026` | FUN_004dae40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b9f8` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74262b` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7426b1` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504327` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7380f9` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5367d1` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5368d9` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66f112` | FUN_0066efa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66f11f` | FUN_0066efa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53accc` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e2b2` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68eb88` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ec98` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ed86` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ef0d` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f327` | FUN_0068ef69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f5bb` | FUN_0068ef69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7a09` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7a15` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7a34` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e72d8` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de5ab` | FUN_006de240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dedcb` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df000` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df1ef` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd1fa` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a919c` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a93fa` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cafb` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497260` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62cebd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d16e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641444` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6812ce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da992` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da9b3` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b48fc` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4911` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b494d` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b9062` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b906e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b908d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6a8b` | FUN_006c69c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce629` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce645` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce737` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce753` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42062b` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d873e` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d890c` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9693` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48497a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e11b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e2ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bca6b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcb34` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47acd7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4716d2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47202d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4806d2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ae23` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474b32` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472d66` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475af4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f75e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436c0f` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41feba` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fec8` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fee8` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42002a` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420087` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4200d6` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4200ee` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420103` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42029b` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4202e6` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420344` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436efc` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43702f` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43718e` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4371ac` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4356c7` | FUN_00434900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e1a8` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e222` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e75f` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f269` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505e7d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505ee1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5062cc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506330` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43163f` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b316` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44014a` | FUN_0043ffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4403e9` | FUN_0043ffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c7ec` | FUN_0049c490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704f16` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70808d` | FUN_00707fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570cc2` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5712cf` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f743` | FUN_0056f4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b180` | FUN_0072af70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55440a` | FUN_00554230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554550` | FUN_00554230 | — | UNCONDITIONAL_CALL | Yes | Yes |
