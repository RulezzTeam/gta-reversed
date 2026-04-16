# Function: `FUN_0040fe30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40fe30` |
| **Signature** | `undefined FUN_0040fe30(void)` |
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
    BB0["Block 0\n0x40fe30\n0x40fe54"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40fe30 | 0x40fe54 | 0 | 0 |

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
    FUN_0040fe30["FUN_0040fe30"]
    FUN_0052869c_caller["FUN_0052869c"]
    FUN_0052869c_caller --> FUN_0040fe30
    FUN_00462aab_caller["FUN_00462aab"]
    FUN_00462aab_caller --> FUN_0040fe30
    FUN_00450780_caller["FUN_00450780"]
    FUN_00450780_caller --> FUN_0040fe30
    FUN_0061ed10_caller["FUN_0061ed10"]
    FUN_0061ed10_caller --> FUN_0040fe30
    FUN_0052913d_caller["FUN_0052913d"]
    FUN_0052913d_caller --> FUN_0040fe30
    FUN_0052b730_caller["FUN_0052b730"]
    FUN_0052b730_caller --> FUN_0040fe30
    FUN_006a4ec9_caller["FUN_006a4ec9"]
    FUN_006a4ec9_caller --> FUN_0040fe30
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_0040fe30
    FUN_0043f1f0_caller["FUN_0043f1f0"]
    FUN_0043f1f0_caller --> FUN_0040fe30
    FUN_0053a570_caller["FUN_0053a570"]
    FUN_0053a570_caller --> FUN_0040fe30
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_0040fe30
    FUN_00627cc0_caller["FUN_00627cc0"]
    FUN_00627cc0_caller --> FUN_0040fe30
    FUN_004505e0_caller["FUN_004505e0"]
    FUN_004505e0_caller --> FUN_0040fe30
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_0040fe30
    FUN_00437c2e_caller["FUN_00437c2e"]
    FUN_00437c2e_caller --> FUN_0040fe30
    FUN_006aa296_caller["FUN_006aa296"]
    FUN_006aa296_caller --> FUN_0040fe30
    FUN_004140f0_caller["FUN_004140f0"]
    FUN_004140f0_caller --> FUN_0040fe30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052869c` | `—` | `0x52869c` |
| `FUN_00462aab` | `—` | `0x462aab` |
| `FUN_00450780` | `—` | `0x450780` |
| `FUN_0061ed10` | `—` | `0x61ed10` |
| `FUN_0052913d` | `—` | `0x52913d` |
| `FUN_0052b730` | `—` | `0x52b730` |
| `FUN_006a4ec9` | `—` | `0x6a4ec9` |
| `FUN_00521500` | `—` | `0x521500` |
| `FUN_0043f1f0` | `—` | `0x43f1f0` |
| `FUN_0053a570` | `—` | `0x53a570` |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_00627cc0` | `—` | `0x627cc0` |
| `FUN_004505e0` | `—` | `0x4505e0` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_00437c2e` | `—` | `0x437c2e` |
| `FUN_006aa296` | `—` | `0x6aa296` |
| `FUN_004140f0` | `—` | `0x4140f0` |
| `FUN_00416ba0` | `—` | `0x416ba0` |
| `FUN_0041fa99` | `—` | `0x41fa99` |
| `FUN_00688a90` | `—` | `0x688a90` |
| `FUN_00421a50` | `—` | `0x421a50` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_0043ffd0` | `—` | `0x43ffd0` |
| `FUN_00519810` | `—` | `0x519810` |
| `FUN_00535fa0` | `—` | `0x535fa0` |
| `FUN_00602c00` | `—` | `0x602c00` |
| `FUN_005fc9b0` | `—` | `0x5fc9b0` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_005a07d0` | `—` | `0x5a07d0` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_00457410` | `—` | `0x457410` |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_00546ff6` | `—` | `0x546ff6` |
| `FUN_006a9d70` | `—` | `0x6a9d70` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_005e1b10` | `—` | `0x5e1b10` |
| `FUN_00527fa0` | `—` | `0x527fa0` |
| `FUN_00517ea0` | `—` | `0x517ea0` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |
| `FUN_00429600` | `—` | `0x429600` |

## Reference Graph

**Incoming:** 96 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x450740` | FUN_004505e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450914` | FUN_00450780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41470f` | FUN_004140f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41703c` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417189` | FUN_00416ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c0c3` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c1a6` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52749e` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52750a` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52754c` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5275fb` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5285cb` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528a09` | FUN_0052869c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52943c` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529797` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52983f` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5297fc` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529b47` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523d9f` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52181f` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521f8d` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51826f` | FUN_00517ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a2a5` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628148` | FUN_00627cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628200` | FUN_00627cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f07aa` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f07b8` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0838` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0846` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f08fa` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0a47` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0a55` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0aae` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5365bf` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5366a8` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f37d` | FUN_0043f1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462c62` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462cae` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463034` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463088` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4631af` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46327a` | FUN_00462aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ad0f` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1c73` | FUN_005e1b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60309c` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6030d6` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6033c2` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcc36` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614f60` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a544c` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a58d6` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b98a1` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b98e1` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa0ef` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa150` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa80e` | FUN_006aa296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a235e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a239b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547986` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de284` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ef44` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f0a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ad67` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f03c` | FUN_0061ed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662bfe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6724d2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684b81` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4b2e` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4b3c` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce671` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce77f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce904` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce9dc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6893b9` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4fe8` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5088` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5156` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8aa6` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9068` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9c79` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da00b` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da121` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da178` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da214` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d441` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcae8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcbb1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438219` | FUN_00437c2e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42016c` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421d89` | FUN_00421a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x429726` | FUN_00429600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x414c8b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431672` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4585d2` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440375` | FUN_0043ffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0aeb` | FUN_005a07d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
