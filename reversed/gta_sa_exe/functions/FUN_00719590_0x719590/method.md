# Function: `FUN_00719590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x719590` |
| **Signature** | `undefined FUN_00719590(void)` |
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
    BB0["Block 0\n0x719590\n0x7195a5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x719590 | 0x7195a5 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00719590["FUN_00719590"]
    FUN_0058aa50_caller["FUN_0058aa50"]
    FUN_0058aa50_caller --> FUN_00719590
    FUN_00447790_caller["FUN_00447790"]
    FUN_00447790_caller --> FUN_00719590
    FUN_00579fa4_caller["FUN_00579fa4"]
    FUN_00579fa4_caller --> FUN_00719590
    FUN_00744ae0_caller["FUN_00744ae0"]
    FUN_00744ae0_caller --> FUN_00719590
    FUN_0043cec0_caller["FUN_0043cec0"]
    FUN_0043cec0_caller --> FUN_00719590
    FUN_0057e24a_caller["FUN_0057e24a"]
    FUN_0057e24a_caller --> FUN_00719590
    FUN_0058d12f_caller["FUN_0058d12f"]
    FUN_0058d12f_caller --> FUN_00719590
    FUN_0057f300_caller["FUN_0057f300"]
    FUN_0057f300_caller --> FUN_00719590
    FUN_0058c6a0_caller["FUN_0058c6a0"]
    FUN_0058c6a0_caller --> FUN_00719590
    FUN_00574900_caller["FUN_00574900"]
    FUN_00574900_caller --> FUN_00719590
    FUN_00578f50_caller["FUN_00578f50"]
    FUN_00578f50_caller --> FUN_00719590
    FUN_00573ee0_caller["FUN_00573ee0"]
    FUN_00573ee0_caller --> FUN_00719590
    FUN_0058ca50_caller["FUN_0058ca50"]
    FUN_0058ca50_caller --> FUN_00719590
    FUN_0058cc80_caller["FUN_0058cc80"]
    FUN_0058cc80_caller --> FUN_00719590
    FUN_005893b0_caller["FUN_005893b0"]
    FUN_005893b0_caller --> FUN_00719590
    FUN_0058c080_caller["FUN_0058c080"]
    FUN_0058c080_caller --> FUN_00719590
    FUN_0058a160_caller["FUN_0058a160"]
    FUN_0058a160_caller --> FUN_00719590
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058aa50` | `—` | `0x58aa50` |
| `FUN_00447790` | `—` | `0x447790` |
| `FUN_00579fa4` | `—` | `0x579fa4` |
| `FUN_00744ae0` | `—` | `0x744ae0` |
| `FUN_0043cec0` | `—` | `0x43cec0` |
| `FUN_0057e24a` | `—` | `0x57e24a` |
| `FUN_0058d12f` | `—` | `0x58d12f` |
| `FUN_0057f300` | `—` | `0x57f300` |
| `FUN_0058c6a0` | `—` | `0x58c6a0` |
| `FUN_00574900` | `—` | `0x574900` |
| `FUN_00578f50` | `—` | `0x578f50` |
| `FUN_00573ee0` | `—` | `0x573ee0` |
| `FUN_0058ca50` | `—` | `0x58ca50` |
| `FUN_0058cc80` | `—` | `0x58cc80` |
| `FUN_005893b0` | `—` | `0x5893b0` |
| `FUN_0058c080` | `—` | `0x58c080` |
| `FUN_0058a160` | `—` | `0x58a160` |
| `FUN_0058eaf0` | `—` | `0x58eaf0` |
| `FUN_004e9e50` | `—` | `0x4e9e50` |
| `FUN_005a87f0` | `—` | `0x5a87f0` |
| `FUN_0058d240` | `—` | `0x58d240` |
| `FUN_00728640` | `—` | `0x728640` |
| `FUN_0058b180` | `—` | `0x58b180` |
| `FUN_0058aea0` | `—` | `0x58aea0` |
| `FUN_00575130` | `—` | `0x575130` |
| `FUN_0058d9a0` | `—` | `0x58d9a0` |
| `FUN_005794a0` | `—` | `0x5794a0` |
| `FUN_00589650` | `—` | `0x589650` |

## Reference Graph

**Incoming:** 45 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x573f61` | FUN_00573ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7289e7` | FUN_00728640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e28f` | FUN_0057e24a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589506` | FUN_005893b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589634` | FUN_005893b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589644` | FUN_005893b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43cf9f` | FUN_0043cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579122` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447840` | FUN_00447790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9f5b` | FUN_004e9e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575f22` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5795ea` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57973a` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579931` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579a25` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a213` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574d57` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574f7e` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f6bd` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fcfa` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ad50` | FUN_0058aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c18a` | FUN_0058c080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c230` | FUN_0058c080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cd23` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ce28` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cf2a` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d1a4` | FUN_0058d12f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d3db` | FUN_0058d240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d477` | FUN_0058d240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cbf3` | FUN_0058ca50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58994a` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a0a6` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a252` | FUN_0058a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b0c3` | FUN_0058aea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b2ba` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c8b2` | FUN_0058c6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58dd42` | FUN_0058d9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58df20` | FUN_0058d9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e001` | FUN_0058d9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58eb71` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ec28` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f58e` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f60e` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a885f` | FUN_005a87f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744b25` | FUN_00744ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
