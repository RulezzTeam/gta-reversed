# Function: `FUN_00719380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x719380` |
| **Signature** | `undefined FUN_00719380(void)` |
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
    BB0["Block 0\n0x719380\n0x719393"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x719380 | 0x719393 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00719380["FUN_00719380"]
    FUN_00447790_caller["FUN_00447790"]
    FUN_00447790_caller --> FUN_00719380
    FUN_00579fa4_caller["FUN_00579fa4"]
    FUN_00579fa4_caller --> FUN_00719380
    FUN_00744ae0_caller["FUN_00744ae0"]
    FUN_00744ae0_caller --> FUN_00719380
    FUN_0043cec0_caller["FUN_0043cec0"]
    FUN_0043cec0_caller --> FUN_00719380
    FUN_005ba690_caller["FUN_005ba690"]
    FUN_005ba690_caller --> FUN_00719380
    FUN_0057e24a_caller["FUN_0057e24a"]
    FUN_0057e24a_caller --> FUN_00719380
    FUN_0058c250_caller["FUN_0058c250"]
    FUN_0058c250_caller --> FUN_00719380
    FUN_00574010_caller["FUN_00574010"]
    FUN_00574010_caller --> FUN_00719380
    FUN_0057f300_caller["FUN_0057f300"]
    FUN_0057f300_caller --> FUN_00719380
    FUN_0058c6a0_caller["FUN_0058c6a0"]
    FUN_0058c6a0_caller --> FUN_00719380
    FUN_00574900_caller["FUN_00574900"]
    FUN_00574900_caller --> FUN_00719380
    FUN_0045c210_caller["FUN_0045c210"]
    FUN_0045c210_caller --> FUN_00719380
    FUN_00580e00_caller["FUN_00580e00"]
    FUN_00580e00_caller --> FUN_00719380
    FUN_00721660_caller["FUN_00721660"]
    FUN_00721660_caller --> FUN_00719380
    FUN_00578f50_caller["FUN_00578f50"]
    FUN_00578f50_caller --> FUN_00719380
    FUN_0057e6e0_caller["FUN_0057e6e0"]
    FUN_0057e6e0_caller --> FUN_00719380
    FUN_0058ca50_caller["FUN_0058ca50"]
    FUN_0058ca50_caller --> FUN_00719380
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00447790` | `—` | `0x447790` |
| `FUN_00579fa4` | `—` | `0x579fa4` |
| `FUN_00744ae0` | `—` | `0x744ae0` |
| `FUN_0043cec0` | `—` | `0x43cec0` |
| `FUN_005ba690` | `—` | `0x5ba690` |
| `FUN_0057e24a` | `—` | `0x57e24a` |
| `FUN_0058c250` | `—` | `0x58c250` |
| `FUN_00574010` | `—` | `0x574010` |
| `FUN_0057f300` | `—` | `0x57f300` |
| `FUN_0058c6a0` | `—` | `0x58c6a0` |
| `FUN_00574900` | `—` | `0x574900` |
| `FUN_0045c210` | `—` | `0x45c210` |
| `FUN_00580e00` | `—` | `0x580e00` |
| `FUN_00721660` | `—` | `0x721660` |
| `FUN_00578f50` | `—` | `0x578f50` |
| `FUN_0057e6e0` | `—` | `0x57e6e0` |
| `FUN_0058ca50` | `—` | `0x58ca50` |
| `FUN_005893b0` | `—` | `0x5893b0` |
| `FUN_0058c080` | `—` | `0x58c080` |
| `FUN_0058a160` | `—` | `0x58a160` |
| `FUN_0058eaf0` | `—` | `0x58eaf0` |
| `FUN_004e9e50` | `—` | `0x4e9e50` |
| `FUN_005a8660` | `—` | `0x5a8660` |
| `FUN_00455000` | `—` | `0x455000` |
| `FUN_0058d240` | `—` | `0x58d240` |
| `FUN_00728640` | `—` | `0x728640` |
| `FUN_0058b180` | `—` | `0x58b180` |
| `FUN_00581408` | `—` | `0x581408` |
| `FUN_00575130` | `—` | `0x575130` |
| `FUN_0058d9a0` | `—` | `0x58d9a0` |
| `FUN_005794a0` | `—` | `0x5794a0` |
| `FUN_00589650` | `—` | `0x589650` |

## Reference Graph

**Incoming:** 46 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5740d0` | FUN_00574010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728a11` | FUN_00728640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57eb31` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e277` | FUN_0057e24a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5894d4` | FUN_005893b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a86c0` | FUN_005a8660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43cf66` | FUN_0043cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579055` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5792a0` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba6f4` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4477dc` | FUN_00447790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455132` | FUN_00455000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c264` | FUN_0045c210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9f3f` | FUN_004e9e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575ef3` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57614f` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5795e3` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579998` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579a1e` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a385` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5749b9` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575023` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f6b6` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fa3b` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fb2c` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fcec` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580fa4` | FUN_00580e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581499` | FUN_00581408 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581504` | FUN_00581408 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c0e8` | FUN_0058c080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c3a4` | FUN_0058c250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d2e4` | FUN_0058d240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cbd0` | FUN_0058ca50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58991b` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a09f` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a22c` | FUN_0058a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b282` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c872` | FUN_0058c6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58dcc7` | FUN_0058d9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58dd8d` | FUN_0058d9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58df86` | FUN_0058d9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58eb4e` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f56b` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72169f` | FUN_00721660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72196a` | FUN_00721660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744b1e` | FUN_00744ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
