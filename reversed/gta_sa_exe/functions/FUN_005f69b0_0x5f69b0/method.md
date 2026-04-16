# Function: `FUN_005f69b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f69b0` |
| **Signature** | `undefined FUN_005f69b0(void)` |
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
    BB0["Block 0\n0x5f69b0\n0x5f69b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f69b0 | 0x5f69b8 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f69b0["FUN_005f69b0"]
    FUN_004e53b0_caller["FUN_004e53b0"]
    FUN_004e53b0_caller --> FUN_005f69b0
    FUN_0069a340_caller["FUN_0069a340"]
    FUN_0069a340_caller --> FUN_005f69b0
    FUN_0060a4b0_caller["FUN_0060a4b0"]
    FUN_0060a4b0_caller --> FUN_005f69b0
    FUN_0069d460_caller["FUN_0069d460"]
    FUN_0069d460_caller --> FUN_005f69b0
    FUN_0065dff0_caller["FUN_0065dff0"]
    FUN_0065dff0_caller --> FUN_005f69b0
    FUN_004b57a0_caller["FUN_004b57a0"]
    FUN_004b57a0_caller --> FUN_005f69b0
    FUN_006962a6_caller["FUN_006962a6"]
    FUN_006962a6_caller --> FUN_005f69b0
    FUN_00699dd0_caller["FUN_00699dd0"]
    FUN_00699dd0_caller --> FUN_005f69b0
    FUN_004b0f80_caller["FUN_004b0f80"]
    FUN_004b0f80_caller --> FUN_005f69b0
    FUN_004b2530_caller["FUN_004b2530"]
    FUN_004b2530_caller --> FUN_005f69b0
    FUN_0043f1f0_caller["FUN_0043f1f0"]
    FUN_0043f1f0_caller --> FUN_005f69b0
    FUN_0069cc30_caller["FUN_0069cc30"]
    FUN_0069cc30_caller --> FUN_005f69b0
    FUN_00622cd5_caller["FUN_00622cd5"]
    FUN_00622cd5_caller --> FUN_005f69b0
    FUN_0065e200_caller["FUN_0065e200"]
    FUN_0065e200_caller --> FUN_005f69b0
    FUN_004b24d0_caller["FUN_004b24d0"]
    FUN_004b24d0_caller --> FUN_005f69b0
    FUN_00622450_caller["FUN_00622450"]
    FUN_00622450_caller --> FUN_005f69b0
    FUN_00622d50_caller["FUN_00622d50"]
    FUN_00622d50_caller --> FUN_005f69b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e53b0` | `—` | `0x4e53b0` |
| `FUN_0069a340` | `—` | `0x69a340` |
| `FUN_0060a4b0` | `—` | `0x60a4b0` |
| `FUN_0069d460` | `—` | `0x69d460` |
| `FUN_0065dff0` | `—` | `0x65dff0` |
| `FUN_004b57a0` | `—` | `0x4b57a0` |
| `FUN_006962a6` | `—` | `0x6962a6` |
| `FUN_00699dd0` | `—` | `0x699dd0` |
| `FUN_004b0f80` | `—` | `0x4b0f80` |
| `FUN_004b2530` | `—` | `0x4b2530` |
| `FUN_0043f1f0` | `—` | `0x43f1f0` |
| `FUN_0069cc30` | `—` | `0x69cc30` |
| `FUN_00622cd5` | `—` | `0x622cd5` |
| `FUN_0065e200` | `—` | `0x65e200` |
| `FUN_004b24d0` | `—` | `0x4b24d0` |
| `FUN_00622450` | `—` | `0x622450` |
| `FUN_00622d50` | `—` | `0x622d50` |
| `FUN_0069d170` | `—` | `0x69d170` |
| `FUN_0060a440` | `—` | `0x60a440` |
| `FUN_0069c850` | `—` | `0x69c850` |

## Reference Graph

**Incoming:** 36 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b57ed` | FUN_004b57a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5479` | FUN_004e53b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f247` | FUN_0043f1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b24f7` | FUN_004b24d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a354` | FUN_0069a340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a36f` | FUN_0069a340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a466` | FUN_0060a440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a4d6` | FUN_0060a4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6224d3` | FUN_00622450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e070` | FUN_0065dff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e5aa` | FUN_0065e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69652b` | FUN_006962a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699de4` | FUN_00699dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699df0` | FUN_00699dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ccfb` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ce6e` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c8a5` | FUN_0069c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c8d5` | FUN_0069c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ca5a` | FUN_0069c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ca93` | FUN_0069c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cac5` | FUN_0069c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d236` | FUN_0069d170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d2f6` | FUN_0069d170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d539` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d6be` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0f15` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0f93` | FUN_004b0f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2553` | FUN_004b2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3953` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f806` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622d10` | FUN_00622cd5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622d83` | FUN_00622d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6625dc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662fb9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666086` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476e37` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
