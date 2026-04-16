# Function: `FUN_0040fe90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40fe90` |
| **Signature** | `undefined FUN_0040fe90(void)` |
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
    BB0["Block 0\n0x40fe90\n0x40feb4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40fe90 | 0x40feb4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_2 | float |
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
    FUN_0040fe90["FUN_0040fe90"]
    FUN_00462aab_caller["FUN_00462aab"]
    FUN_00462aab_caller --> FUN_0040fe90
    FUN_006a3a60_caller["FUN_006a3a60"]
    FUN_006a3a60_caller --> FUN_0040fe90
    FUN_00548680_caller["FUN_00548680"]
    FUN_00548680_caller --> FUN_0040fe90
    FUN_0052913d_caller["FUN_0052913d"]
    FUN_0052913d_caller --> FUN_0040fe90
    FUN_006479b0_caller["FUN_006479b0"]
    FUN_006479b0_caller --> FUN_0040fe90
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_0040fe90
    FUN_006a4ec9_caller["FUN_006a4ec9"]
    FUN_006a4ec9_caller --> FUN_0040fe90
    FUN_00520e65_caller["FUN_00520e65"]
    FUN_00520e65_caller --> FUN_0040fe90
    FUN_0054a2c6_caller["FUN_0054a2c6"]
    FUN_0054a2c6_caller --> FUN_0040fe90
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_0040fe90
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_0040fe90
    FUN_0053a570_caller["FUN_0053a570"]
    FUN_0053a570_caller --> FUN_0040fe90
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_0040fe90
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_0040fe90
    FUN_00627cc0_caller["FUN_00627cc0"]
    FUN_00627cc0_caller --> FUN_0040fe90
    FUN_006ae850_caller["FUN_006ae850"]
    FUN_006ae850_caller --> FUN_0040fe90
    FUN_005454c0_caller["FUN_005454c0"]
    FUN_005454c0_caller --> FUN_0040fe90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00462aab` | `—` | `0x462aab` |
| `FUN_006a3a60` | `—` | `0x6a3a60` |
| `FUN_00548680` | `—` | `0x548680` |
| `FUN_0052913d` | `—` | `0x52913d` |
| `FUN_006479b0` | `—` | `0x6479b0` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_006a4ec9` | `—` | `0x6a4ec9` |
| `FUN_00520e65` | `—` | `0x520e65` |
| `FUN_0054a2c6` | `—` | `0x54a2c6` |
| `FUN_00521500` | `—` | `0x521500` |
| `FUN_00604500` | `—` | `0x604500` |
| `FUN_0053a570` | `—` | `0x53a570` |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_00627cc0` | `—` | `0x627cc0` |
| `FUN_006ae850` | `—` | `0x6ae850` |
| `FUN_005454c0` | `—` | `0x5454c0` |
| `FUN_006a8588` | `—` | `0x6a8588` |
| `FUN_006aa296` | `—` | `0x6aa296` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_007360d0` | `—` | `0x7360d0` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_006e0050` | `—` | `0x6e0050` |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_00546ff6` | `—` | `0x546ff6` |
| `FUN_00512110` | `—` | `0x512110` |
| `FUN_006a9d70` | `—` | `0x6a9d70` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_006dfc5d` | `—` | `0x6dfc5d` |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `FUN_004bd6a0` | `—` | `0x4bd6a0` |
| `FUN_005e1b10` | `—` | `0x5e1b10` |
| `FUN_00527fa0` | `—` | `0x527fa0` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |

## Reference Graph

**Incoming:** 132 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527478` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527490` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527526` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52753e` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5275b2` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5275dc` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5212b2` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5285bf` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528620` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529430` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529491` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529787` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5297c4` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5297ec` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52982f` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523081` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5230ba` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd796` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521f67` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521f7f` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5125e2` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628138` | FUN_00627cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6281f0` | FUN_00627cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba1a3` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba2ef` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545849` | FUN_005454c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54587f` | FUN_005454c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54903c` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a6fe` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0780` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0797` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f080e` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0828` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f08e7` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f099b` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0a24` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0a3b` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0a7d` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0a94` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0ada` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f117d` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647b2d` | FUN_006479b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8a2a` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8b4c` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bcd0` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bfcb` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462c41` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462c8d` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462cf5` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462d2b` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463154` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46318e` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463223` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463259` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53aced` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ad01` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1cb8` | FUN_005e1b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5036` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5348` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a53d4` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a53ec` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5424` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a543c` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a57e5` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a585e` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5876` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a58ae` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a58c6` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a78ab` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b9da9` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7208` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa0b0` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa0c7` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa0de` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa103` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa11a` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa131` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa17c` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3b3e` | FUN_006a3a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3b6d` | FUN_006a3a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3b90` | FUN_006a3a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aef01` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbf70` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc6b4` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc78a` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc824` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dca7c` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcb57` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcff1` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfebb` | FUN_006dfc5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dff21` | FUN_006dfc5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0269` | FUN_006e0050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e02d6` | FUN_006e0050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3ce7` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604873` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa7e6` | FUN_006aa296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa800` | FUN_006aa296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5476fa` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64dc18` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68118c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x681376` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3392` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a33dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bee4d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce694` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce7a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce92e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cea06` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b50ad` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b517b` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b540c` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b545a` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d88b5` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8a6b` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8a95` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d903d` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9057` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d953b` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d984b` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d99f4` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9c4e` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9c68` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9f3f` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da03a` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da1a5` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da241` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcbd4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505e37` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505e4f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506286` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50629e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736655` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
