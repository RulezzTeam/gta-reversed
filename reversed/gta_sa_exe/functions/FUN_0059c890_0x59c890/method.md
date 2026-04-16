# Function: `FUN_0059c890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59c890` |
| **Signature** | `undefined FUN_0059c890(void)` |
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
    BB0["Block 0\n0x59c890\n0x59c90b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59c890 | 0x59c90b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar13` | local | 1 |
| `fVar14` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |
| parameter | param_3 | float * |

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
    FUN_0059c890["FUN_0059c890"]
    FUN_00413960_caller["FUN_00413960"]
    FUN_00413960_caller --> FUN_0059c890
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_0059c890
    FUN_004336d0_caller["FUN_004336d0"]
    FUN_004336d0_caller --> FUN_0059c890
    FUN_00712810_caller["FUN_00712810"]
    FUN_00712810_caller --> FUN_0059c890
    FUN_0071bc40_caller["FUN_0071bc40"]
    FUN_0071bc40_caller --> FUN_0059c890
    FUN_00628350_caller["FUN_00628350"]
    FUN_00628350_caller --> FUN_0059c890
    FUN_0071dab0_caller["FUN_0071dab0"]
    FUN_0071dab0_caller --> FUN_0059c890
    FUN_00598a60_caller["FUN_00598a60"]
    FUN_00598a60_caller --> FUN_0059c890
    FUN_00448d30_caller["FUN_00448d30"]
    FUN_00448d30_caller --> FUN_0059c890
    FUN_00615970_caller["FUN_00615970"]
    FUN_00615970_caller --> FUN_0059c890
    FUN_006c34e6_caller["FUN_006c34e6"]
    FUN_006c34e6_caller --> FUN_0059c890
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_0059c890
    FUN_006e1a60_caller["FUN_006e1a60"]
    FUN_006e1a60_caller --> FUN_0059c890
    FUN_006a9680_caller["FUN_006a9680"]
    FUN_006a9680_caller --> FUN_0059c890
    FUN_006ae850_caller["FUN_006ae850"]
    FUN_006ae850_caller --> FUN_0059c890
    FUN_00699ff0_caller["FUN_00699ff0"]
    FUN_00699ff0_caller --> FUN_0059c890
    FUN_00563a80_caller["FUN_00563a80"]
    FUN_00563a80_caller --> FUN_0059c890
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00413960` | `—` | `0x413960` |
| `FUN_00742300` | `—` | `0x742300` |
| `FUN_004336d0` | `—` | `0x4336d0` |
| `FUN_00712810` | `—` | `0x712810` |
| `FUN_0071bc40` | `—` | `0x71bc40` |
| `FUN_00628350` | `—` | `0x628350` |
| `FUN_0071dab0` | `—` | `0x71dab0` |
| `FUN_00598a60` | `—` | `0x598a60` |
| `FUN_00448d30` | `—` | `0x448d30` |
| `FUN_00615970` | `—` | `0x615970` |
| `FUN_006c34e6` | `—` | `0x6c34e6` |
| `FUN_00436a90` | `—` | `0x436a90` |
| `FUN_006e1a60` | `—` | `0x6e1a60` |
| `FUN_006a9680` | `—` | `0x6a9680` |
| `FUN_006ae850` | `—` | `0x6ae850` |
| `FUN_00699ff0` | `—` | `0x699ff0` |
| `FUN_00563a80` | `—` | `0x563a80` |
| `FUN_006b8200` | `—` | `0x6b8200` |
| `FUN_006e0a50` | `—` | `0x6e0a50` |
| `FUN_0070fae0` | `—` | `0x70fae0` |
| `FUN_00417950` | `—` | `0x417950` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_00594e90` | `—` | `0x594e90` |
| `FUN_006d5110` | `—` | `0x6d5110` |
| `FUN_005a07d0` | `—` | `0x5a07d0` |
| `FUN_0073df00` | `—` | `0x73df00` |
| `FUN_00699120` | `—` | `0x699120` |
| `FUN_006f8170` | `—` | `0x6f8170` |
| `FUN_00419f07` | `—` | `0x419f07` |
| `FUN_0067d590` | `—` | `0x67d590` |
| `FUN_0054ba60` | `—` | `0x54ba60` |
| `FUN_0043e460` | `—` | `0x43e460` |
| `FUN_0064e740` | `—` | `0x64e740` |
| `FUN_005e01c0` | `—` | `0x5e01c0` |
| `FUN_005965e0` | `—` | `0x5965e0` |
| `FUN_006e2e50` | `—` | `0x6e2e50` |
| `FUN_0067fd36` | `—` | `0x67fd36` |
| `FUN_006fc180` | `—` | `0x6fc180` |
| `FUN_00729b7b` | `—` | `0x729b7b` |
| `FUN_0051b126` | `—` | `0x51b126` |
| `FUN_00533380` | `—` | `0x533380` |
| `FUN_0053a570` | `—` | `0x53a570` |
| `FUN_005161a0` | `—` | `0x5161a0` |
| `FUN_00448be0` | `—` | `0x448be0` |
| `FUN_0070ce30` | `—` | `0x70ce30` |
| `FUN_0071fae0` | `—` | `0x71fae0` |
| `FUN_0071c2b0` | `—` | `0x71c2b0` |
| `FUN_006de240` | `—` | `0x6de240` |
| `FUN_00598690` | `—` | `0x598690` |
| `FUN_00448ee0` | `—` | `0x448ee0` |
| `FUN_006daf07` | `—` | `0x6daf07` |
| `FUN_006d4d30` | `—` | `0x6d4d30` |
| `FUN_0073f486` | `—` | `0x73f486` |
| `FUN_006dd130` | `—` | `0x6dd130` |
| `FUN_0071da00` | `—` | `0x71da00` |
| `FUN_0067a390` | `—` | `0x67a390` |
| `FUN_006e67a0` | `—` | `0x6e67a0` |
| `FUN_0044922b` | `—` | `0x44922b` |
| `FUN_005334f0` | `—` | `0x5334f0` |
| `FUN_00557530` | `—` | `0x557530` |
| `FUN_00546db0` | `—` | `0x546db0` |
| `FUN_006a3bd0` | `—` | `0x6a3bd0` |
| `FUN_00666360` | `—` | `0x666360` |
| `FUN_006a1460` | `—` | `0x6a1460` |
| `FUN_0071e13a` | `—` | `0x71e13a` |
| `FUN_0073ec40` | `—` | `0x73ec40` |
| `FUN_00604500` | `—` | `0x604500` |
| `FUN_006c5420` | `—` | `0x6c5420` |
| `FUN_005a29a0` | `—` | `0x5a29a0` |
| `FUN_0059fb50` | `—` | `0x59fb50` |
| `FUN_0071cf50` | `—` | `0x71cf50` |
| `FUN_006e0e20` | `—` | `0x6e0e20` |
| `FUN_0071e5d0` | `—` | `0x71e5d0` |
| `FUN_00417bf0` | `—` | `0x417bf0` |
| `FUN_006c6890` | `—` | `0x6c6890` |
| `FUN_006ddf60` | `—` | `0x6ddf60` |
| `FUN_0156d610` | `—` | `0x156d610` |
| `FUN_006d7c97` | `—` | `0x6d7c97` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_015676e0` | `—` | `0x15676e0` |
| `FUN_0059e750` | `—` | `0x59e750` |
| `FUN_00710310` | `—` | `0x710310` |
| `FUN_00546ff6` | `—` | `0x546ff6` |
| `FUN_00533560` | `—` | `0x533560` |
| `FUN_006803a0` | `—` | `0x6803a0` |
| `FUN_00426350` | `—` | `0x426350` |
| `FUN_0049dab0` | `—` | `0x49dab0` |
| `FUN_0044c8c0` | `—` | `0x44c8c0` |
| `FUN_004181b0` | `—` | `0x4181b0` |
| `FUN_006ca63e` | `—` | `0x6ca63e` |
| `FUN_006faec0` | `—` | `0x6faec0` |
| `FUN_00664770` | `—` | `0x664770` |
| `FUN_00595380` | `—` | `0x595380` |
| `FUN_005e4280` | `—` | `0x5e4280` |
| `FUN_006ae0d0` | `—` | `0x6ae0d0` |
| `FUN_0067a5d0` | `—` | `0x67a5d0` |
| `FUN_0067de15` | `—` | `0x67de15` |
| `FUN_0043fa00` | `—` | `0x43fa00` |
| `FUN_006e1793` | `—` | `0x6e1793` |
| `FUN_00627cc0` | `—` | `0x627cc0` |
| `FUN_006504c0` | `—` | `0x6504c0` |
| `FUN_00627600` | `—` | `0x627600` |
| `FUN_00449050` | `—` | `0x449050` |
| `FUN_0051b850` | `—` | `0x51b850` |
| `FUN_006d3b80` | `—` | `0x6d3b80` |
| `FUN_006fb630` | `—` | `0x6fb630` |
| `FUN_00512110` | `—` | `0x512110` |
| `FUN_006b3f70` | `—` | `0x6b3f70` |
| `FUN_00461170` | `—` | `0x461170` |
| `FUN_0071b100` | `—` | `0x71b100` |
| `FUN_004185c5` | `—` | `0x4185c5` |
| `FUN_0062823a` | `—` | `0x62823a` |
| `FUN_0050eb70` | `—` | `0x50eb70` |
| `FUN_01566680` | `—` | `0x1566680` |
| `FUN_01564c40` | `—` | `0x1564c40` |

## Reference Graph

**Incoming:** 259 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53351d` | FUN_005334f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4186b4` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418753` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418814` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418949` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418fbd` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419191` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4192d0` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41961e` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4196d5` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419705` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4198f9` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41998b` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419a22` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419e6b` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413977` | FUN_00413960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41834c` | FUN_004181b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41836d` | FUN_004181b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419fd1` | FUN_00419f07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419ff2` | FUN_00419f07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417e1e` | FUN_00417bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417e7d` | FUN_00417bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417e9e` | FUN_00417bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417ebd` | FUN_00417bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1564cc2` | FUN_01564c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1564cd6` | FUN_01564c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4179bc` | FUN_00417950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4179d0` | FUN_00417950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417b97` | FUN_00417950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4303` | FUN_005e4280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fc1b` | FUN_0043fa00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53358d` | FUN_00533560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b3b2` | FUN_0051b126 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51bcb0` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51be60` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a538` | FUN_0067a390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a638` | FUN_0067a5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448fe7` | FUN_00448ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44909b` | FUN_00449050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512266` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51239c` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680429` | FUN_006803a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67fe20` | FUN_0067fd36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680160` | FUN_0067fd36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ded5` | FUN_0067de15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627e9d` | FUN_00627cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6282e2` | FUN_0062823a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ce56` | FUN_0070ce30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74239f` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ed65` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c6f5` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c765` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c84e` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c8b8` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ead8` | FUN_0064e740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ec43` | FUN_0064e740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71be17` | FUN_0071bc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71be68` | FUN_0071bc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7f36` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e8b3` | FUN_0059e750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5162f6` | FUN_005161a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0242` | FUN_005e01c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f7b8` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f7e6` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c647` | FUN_0071c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c671` | FUN_0071c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c69b` | FUN_0071c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c6c5` | FUN_0071c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c6fb` | FUN_0071c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c731` | FUN_0071c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49dc49` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e305` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e31a` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e32f` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e347` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e4ed` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e502` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e51a` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e52f` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc1b6` | FUN_006fc180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3c1d` | FUN_006a3bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3ca1` | FUN_006a3bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5954c0` | FUN_00595380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594f06` | FUN_00594e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596649` | FUN_005965e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598af9` | FUN_00598a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5987e2` | FUN_00598690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615ace` | FUN_00615970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4614b5` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a749` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558193` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3793` | FUN_006c34e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d2d9` | FUN_0071cf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d319` | FUN_0071cf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650642` | FUN_006504c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae379` | FUN_006ae0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae65e` | FUN_006ae0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6665f5` | FUN_00666360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6991f5` | FUN_00699120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a04c` | FUN_00699ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a08c` | FUN_00699ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a0c5` | FUN_00699ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a107` | FUN_00699ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a195b` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a1a4b` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a1b30` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a1c57` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a99fd` | FUN_006a9680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b416a` | FUN_006b3f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b417a` | FUN_006b3f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de4aa` | FUN_006de240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de516` | FUN_006de240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2024` | FUN_006e1a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e23c3` | FUN_006e1a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0b75` | FUN_006e0a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1863` | FUN_006e1793 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c54ee` | FUN_006c5420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca7fe` | FUN_006ca63e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca811` | FUN_006ca63e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca896` | FUN_006ca63e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca8c9` | FUN_006ca63e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca9a8` | FUN_006ca63e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6caa34` | FUN_006ca63e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd478` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd5b8` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aaeb8` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aaf36` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aafb4` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab032` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de008` | FUN_006ddf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de039` | FUN_006ddf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de06a` | FUN_006ddf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae90e` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aeea5` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729fec` | FUN_00729b7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e67f4` | FUN_006e67a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71da13` | FUN_0071da00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7103f4` | FUN_00710310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710422` | FUN_00710310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e8eb` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e934` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e97d` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f472` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f4d9` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f567` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f5bb` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e196` | FUN_0071e13a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e1be` | FUN_0071e13a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e2a0` | FUN_0071e13a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e2c8` | FUN_0071e13a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ee7c` | FUN_0073ec40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ef8b` | FUN_0073ec40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f0a3` | FUN_0073ec40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f134` | FUN_0073ec40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60474f` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abad6` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68674c` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558435` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5584fb` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55890f` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55899e` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558a14` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558a9d` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558b83` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5586b9` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af621` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e106` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e12f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59fc4b` | FUN_0059fb50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a00f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0152` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5473ae` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629eb4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a704` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627652` | FUN_00627600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628506` | FUN_00628350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664885` | FUN_00664770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676f4d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676fc3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6774f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67751a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677bbe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d6a7` | FUN_0067d590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680f00` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6835c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685326` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69395a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693f01` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0ea7` | FUN_006e0e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4623` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4654` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af219` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af3d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2f89` | FUN_006e2e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db103` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c75b4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7850` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3c23` | FUN_006d3b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cef4a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cef82` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
