# Function: `FUN_00719610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x719610` |
| **Signature** | `undefined FUN_00719610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x719610\n0x719619"]
    BB1["Block 1\n0x71963c\n0x719643"]
    BB2["Block 2\n0x71961b\n0x71961c"]
    BB3["Block 3\n0x71962f\n0x71963b"]
    BB4["Block 4\n0x71961e\n0x71961f"]
    BB5["Block 5\n0x719649\n0x719649"]
    BB6["Block 6\n0x719621\n0x71962e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x719610 | 0x719619 | 0 | 2 |
| 1 | 0x71963c | 0x719643 | 1 | 1 |
| 2 | 0x71961b | 0x71961c | 1 | 2 |
| 3 | 0x71962f | 0x71963b | 1 | 0 |
| 4 | 0x71961e | 0x71961f | 1 | 2 |
| 5 | 0x719649 | 0x719649 | 2 | 0 |
| 6 | 0x719621 | 0x71962e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00719610["FUN_00719610"]
    FUN_0058aa50_caller["FUN_0058aa50"]
    FUN_0058aa50_caller --> FUN_00719610
    FUN_00447790_caller["FUN_00447790"]
    FUN_00447790_caller --> FUN_00719610
    FUN_00579fa4_caller["FUN_00579fa4"]
    FUN_00579fa4_caller --> FUN_00719610
    FUN_00744ae0_caller["FUN_00744ae0"]
    FUN_00744ae0_caller --> FUN_00719610
    FUN_0043cec0_caller["FUN_0043cec0"]
    FUN_0043cec0_caller --> FUN_00719610
    FUN_005ba690_caller["FUN_005ba690"]
    FUN_005ba690_caller --> FUN_00719610
    FUN_0057e24a_caller["FUN_0057e24a"]
    FUN_0057e24a_caller --> FUN_00719610
    FUN_0058c250_caller["FUN_0058c250"]
    FUN_0058c250_caller --> FUN_00719610
    FUN_0058d12f_caller["FUN_0058d12f"]
    FUN_0058d12f_caller --> FUN_00719610
    FUN_00574010_caller["FUN_00574010"]
    FUN_00574010_caller --> FUN_00719610
    FUN_0057f300_caller["FUN_0057f300"]
    FUN_0057f300_caller --> FUN_00719610
    FUN_0058c6a0_caller["FUN_0058c6a0"]
    FUN_0058c6a0_caller --> FUN_00719610
    FUN_00574900_caller["FUN_00574900"]
    FUN_00574900_caller --> FUN_00719610
    FUN_0045c210_caller["FUN_0045c210"]
    FUN_0045c210_caller --> FUN_00719610
    FUN_00580e00_caller["FUN_00580e00"]
    FUN_00580e00_caller --> FUN_00719610
    FUN_00721660_caller["FUN_00721660"]
    FUN_00721660_caller --> FUN_00719610
    FUN_00578f50_caller["FUN_00578f50"]
    FUN_00578f50_caller --> FUN_00719610
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058aa50` | `—` | `0x58aa50` |
| `FUN_00447790` | `—` | `0x447790` |
| `FUN_00579fa4` | `—` | `0x579fa4` |
| `FUN_00744ae0` | `—` | `0x744ae0` |
| `FUN_0043cec0` | `—` | `0x43cec0` |
| `FUN_005ba690` | `—` | `0x5ba690` |
| `FUN_0057e24a` | `—` | `0x57e24a` |
| `FUN_0058c250` | `—` | `0x58c250` |
| `FUN_0058d12f` | `—` | `0x58d12f` |
| `FUN_00574010` | `—` | `0x574010` |
| `FUN_0057f300` | `—` | `0x57f300` |
| `FUN_0058c6a0` | `—` | `0x58c6a0` |
| `FUN_00574900` | `—` | `0x574900` |
| `FUN_0045c210` | `—` | `0x45c210` |
| `FUN_00580e00` | `—` | `0x580e00` |
| `FUN_00721660` | `—` | `0x721660` |
| `FUN_00578f50` | `—` | `0x578f50` |
| `FUN_0057e6e0` | `—` | `0x57e6e0` |
| `FUN_00573ee0` | `—` | `0x573ee0` |
| `FUN_0058ca50` | `—` | `0x58ca50` |
| `FUN_0058cc80` | `—` | `0x58cc80` |
| `FUN_005893b0` | `—` | `0x5893b0` |
| `FUN_0058c080` | `—` | `0x58c080` |
| `FUN_0058a160` | `—` | `0x58a160` |
| `FUN_0058eaf0` | `—` | `0x58eaf0` |
| `FUN_004e9e50` | `—` | `0x4e9e50` |
| `FUN_005a87f0` | `—` | `0x5a87f0` |
| `FUN_00455000` | `—` | `0x455000` |
| `FUN_0058d240` | `—` | `0x58d240` |
| `FUN_00728640` | `—` | `0x728640` |
| `FUN_0058b180` | `—` | `0x58b180` |
| `FUN_00581408` | `—` | `0x581408` |
| `FUN_0058aea0` | `—` | `0x58aea0` |
| `FUN_00575130` | `—` | `0x575130` |
| `FUN_0058d9a0` | `—` | `0x58d9a0` |
| `FUN_005794a0` | `—` | `0x5794a0` |
| `FUN_00589650` | `—` | `0x589650` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |
| `FUN_00576320` | `—` | `0x576320` |

## Reference Graph

**Incoming:** 59 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57404d` | FUN_00574010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573f68` | FUN_00573ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728a44` | FUN_00728640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728a53` | FUN_00728640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57eb09` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e288` | FUN_0057e24a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5894db` | FUN_005893b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43cf6d` | FUN_0043cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578ff7` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579129` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579242` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba73b` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447816` | FUN_00447790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455139` | FUN_00455000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c26b` | FUN_0045c210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9f4d` | FUN_004e9e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575f29` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5760f1` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5794cb` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579585` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579733` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579ac9` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579bc9` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579c66` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a21a` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574d5e` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57502a` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57636d` | FUN_00576320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f6e0` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f741` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fcf3` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580fd1` | FUN_00580e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58102a` | FUN_00580e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58145a` | FUN_00581408 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ad57` | FUN_0058aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c11c` | FUN_0058c080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c2c3` | FUN_0058c250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ccf1` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cdf6` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cef8` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d172` | FUN_0058d12f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d2b0` | FUN_0058d240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cbe5` | FUN_0058ca50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5898eb` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a06c` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a233` | FUN_0058a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b0af` | FUN_0058aea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b289` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bab1` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bc34` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c887` | FUN_0058c6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58dcce` | FUN_0058d9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58eb63` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f572` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a884a` | FUN_005a87f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7216b6` | FUN_00721660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72197a` | FUN_00721660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744b63` | FUN_00744ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b75b` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
