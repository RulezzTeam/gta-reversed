# Function: `FUN_0040fe60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40fe60` |
| **Signature** | `undefined FUN_0040fe60(void)` |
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
    BB0["Block 0\n0x40fe60\n0x40fe84"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40fe60 | 0x40fe84 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040fe60["FUN_0040fe60"]
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_0040fe60
    FUN_005fa550_caller["FUN_005fa550"]
    FUN_005fa550_caller --> FUN_0040fe60
    FUN_00425440_caller["FUN_00425440"]
    FUN_00425440_caller --> FUN_0040fe60
    FUN_00434900_caller["FUN_00434900"]
    FUN_00434900_caller --> FUN_0040fe60
    FUN_004e50e0_caller["FUN_004e50e0"]
    FUN_004e50e0_caller --> FUN_0040fe60
    FUN_006682d0_caller["FUN_006682d0"]
    FUN_006682d0_caller --> FUN_0040fe60
    FUN_00412130_caller["FUN_00412130"]
    FUN_00412130_caller --> FUN_0040fe60
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_0040fe60
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_0040fe60
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_0040fe60
    FUN_004bdb80_caller["FUN_004bdb80"]
    FUN_004bdb80_caller --> FUN_0040fe60
    FUN_0051d776_caller["FUN_0051d776"]
    FUN_0051d776_caller --> FUN_0040fe60
    FUN_0051e566_caller["FUN_0051e566"]
    FUN_0051e566_caller --> FUN_0040fe60
    FUN_006ae850_caller["FUN_006ae850"]
    FUN_006ae850_caller --> FUN_0040fe60
    FUN_00707fa0_caller["FUN_00707fa0"]
    FUN_00707fa0_caller --> FUN_0040fe60
    FUN_004b2cd0_caller["FUN_004b2cd0"]
    FUN_004b2cd0_caller --> FUN_0040fe60
    FUN_005e0820_caller["FUN_005e0820"]
    FUN_005e0820_caller --> FUN_0040fe60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00742300` | `—` | `0x742300` |
| `FUN_005fa550` | `—` | `0x5fa550` |
| `FUN_00425440` | `—` | `0x425440` |
| `FUN_00434900` | `—` | `0x434900` |
| `FUN_004e50e0` | `—` | `0x4e50e0` |
| `FUN_006682d0` | `—` | `0x6682d0` |
| `FUN_00412130` | `—` | `0x412130` |
| `FUN_00521500` | `—` | `0x521500` |
| `FUN_00604500` | `—` | `0x604500` |
| `FUN_00436a90` | `—` | `0x436a90` |
| `FUN_004bdb80` | `—` | `0x4bdb80` |
| `FUN_0051d776` | `—` | `0x51d776` |
| `FUN_0051e566` | `—` | `0x51e566` |
| `FUN_006ae850` | `—` | `0x6ae850` |
| `FUN_00707fa0` | `—` | `0x707fa0` |
| `FUN_004b2cd0` | `—` | `0x4b2cd0` |
| `FUN_005e0820` | `—` | `0x5e0820` |
| `FUN_00601e00` | `—` | `0x601e00` |
| `FUN_00416ba0` | `—` | `0x416ba0` |
| `FUN_0061d6f0` | `—` | `0x61d6f0` |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_00516b20` | `—` | `0x516b20` |
| `FUN_00454d20` | `—` | `0x454d20` |
| `FUN_00688a90` | `—` | `0x688a90` |
| `FUN_0043ffd0` | `—` | `0x43ffd0` |
| `FUN_00519810` | `—` | `0x519810` |
| `FUN_0068ef69` | `—` | `0x68ef69` |
| `FUN_00667ad0` | `—` | `0x667ad0` |
| `FUN_00535fa0` | `—` | `0x535fa0` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_0052a012` | `—` | `0x52a012` |
| `FUN_0066a850` | `—` | `0x66a850` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_00546ff6` | `—` | `0x546ff6` |
| `FUN_006f8170` | `—` | `0x6f8170` |
| `FUN_006a9d70` | `—` | `0x6a9d70` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_005fa290` | `—` | `0x5fa290` |
| `FUN_00565800` | `—` | `0x565800` |
| `FUN_0054ba60` | `—` | `0x54ba60` |
| `FUN_00554230` | `—` | `0x554230` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |
| `FUN_00689640` | `—` | `0x689640` |
| `FUN_00429600` | `—` | `0x429600` |
| `FUN_00446610` | `—` | `0x446610` |
| `FUN_00462aab` | `—` | `0x462aab` |
| `FUN_004be7d0` | `—` | `0x4be7d0` |
| `FUN_0052913d` | `—` | `0x52913d` |
| `FUN_0052b730` | `—` | `0x52b730` |
| `FUN_00606890` | `—` | `0x606890` |
| `FUN_004e60d0` | `—` | `0x4e60d0` |
| `FUN_0068e950` | `—` | `0x68e950` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_006a4ec9` | `—` | `0x6a4ec9` |
| `FUN_0060dc50` | `—` | `0x60dc50` |
| `FUN_006de886` | `—` | `0x6de886` |
| `FUN_004df210` | `—` | `0x4df210` |
| `FUN_00514030` | `—` | `0x514030` |
| `FUN_0053a570` | `—` | `0x53a570` |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_0067de15` | `—` | `0x67de15` |
| `FUN_0065e200` | `—` | `0x65e200` |
| `FUN_00687f30` | `—` | `0x687f30` |
| `FUN_00424f80` | `—` | `0x424f80` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_006a8588` | `—` | `0x6a8588` |
| `FUN_004c2610` | `—` | `0x4c2610` |
| `FUN_0068cf80` | `—` | `0x68cf80` |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_004140f0` | `—` | `0x4140f0` |
| `FUN_0041fa99` | `—` | `0x41fa99` |
| `FUN_0042dab0` | `—` | `0x42dab0` |
| `FUN_00602c00` | `—` | `0x602c00` |
| `FUN_006962a6` | `—` | `0x6962a6` |
| `FUN_00618800` | `—` | `0x618800` |
| `FUN_00736a76` | `—` | `0x736a76` |
| `FUN_007360d0` | `—` | `0x7360d0` |
| `FUN_00642e88` | `—` | `0x642e88` |
| `FUN_00517500` | `—` | `0x517500` |
| `FUN_006dd130` | `—` | `0x6dd130` |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_0066ab40` | `—` | `0x66ab40` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |
| `FUN_004165b6` | `—` | `0x4165b6` |
| `FUN_00527fa0` | `—` | `0x527fa0` |
| `FUN_00517ea0` | `—` | `0x517ea0` |
| `FUN_00661bd9` | `—` | `0x661bd9` |
| `FUN_004e6550` | `—` | `0x4e6550` |

## Reference Graph

**Incoming:** 255 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4125b4` | FUN_00412130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4126a0` | FUN_00412130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4146f5` | FUN_004140f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416fb2` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4170b0` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4170fb` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417208` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417253` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4172f9` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417334` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41736b` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c0a6` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c18c` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516db3` | FUN_00516b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5284d2` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52862f` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52934b` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5294a0` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529d24` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529d3a` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a278` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a875` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a90d` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ad43` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618875` | FUN_00618800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41696a` | FUN_004165b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416996` | FUN_004165b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416a24` | FUN_004165b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416ad0` | FUN_004165b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416b34` | FUN_004165b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416b11` | FUN_004165b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416b53` | FUN_004165b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d988` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dabd` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dc13` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dd59` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51df82` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e079` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e15b` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e244` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e30a` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5236a9` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5236dd` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e84d` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51eac7` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f02b` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f228` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f4ca` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f4f2` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f786` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f9d8` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51fa14` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51fcbf` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ff3d` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdecb` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bec16` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bef9a` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf19a` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6766` | FUN_004e6550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521864` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522095` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522be1` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5176e8` | FUN_00517500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51477f` | FUN_00514030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51827f` | FUN_00517ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e28a` | FUN_0067de15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e46b` | FUN_0067de15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a2b3` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a30f` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a326` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e127c` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c6df` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c838` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454e0a` | FUN_00454d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0aa0` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0b34` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8abe` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8b08` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c279d` | FUN_004c2610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c224f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8718` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736cd0` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736dd6` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736fbd` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737219` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa360` | FUN_005fa290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa619` | FUN_005fa550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df4aa` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df59a` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b9ee` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bcb8` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bfb3` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74260b` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7426a5` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536584` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536664` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5367c7` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5368cf` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42597b` | FUN_00425440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606b0e` | FUN_00606890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462d16` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462d4c` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46310f` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463175` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463244` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2e74` | FUN_004b2cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a848` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53acc2` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e938c` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602d1e` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603137` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603171` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d892` | FUN_0061d6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642f26` | FUN_00642e88 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e5dc` | FUN_0065e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661cf0` | FUN_00661bd9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66abfc` | FUN_0066ab40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668357` | FUN_006682d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601ed1` | FUN_00601e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e1cb` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e2a8` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68eb68` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ed1a` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68edbf` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ee2f` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68eedb` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f0e6` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f1ed` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f245` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f307` | FUN_0068ef69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f59b` | FUN_0068ef69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6965a1` | FUN_006962a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a53fc` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5886` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e72ce` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dee4e` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df08e` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd1e6` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa142` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1d02` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aedb7` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aeec7` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc79d` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3cf3` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604791` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60480e` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7c63` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7eb2` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a00e1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2287` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a22be` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547994` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e77a4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ee47` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621ee3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6205` | FUN_004e60d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626e99` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626f67` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a79f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bcbd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c381` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c690` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c904` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62cda4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ceb3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d164` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dca2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dff5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a9af` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d338` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660779` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662c1e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667b8b` | FUN_00667ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666cea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668f96` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6695f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a90c` | FUN_0066a850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6810cc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e51dd` | FUN_004e50e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5231` | FUN_004e50e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x683696` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685346` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688176` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b2bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68987d` | FUN_00689640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d468` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d53d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68dbf1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e619` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e7f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ff47` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690117` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690152` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693fb6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6951c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69551f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4252da` | FUN_00424f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4253d2` | FUN_00424f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4943` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc791` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
