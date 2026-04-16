# Function: `FUN_00719490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x719490` |
| **Signature** | `undefined FUN_00719490(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x719490\n0x71949a"]
    BB1["Block 1\n0x7194ba\n0x7194c8"]
    BB2["Block 2\n0x71949c\n0x71949d"]
    BB3["Block 3\n0x7194ad\n0x7194b9"]
    BB4["Block 4\n0x71949f\n0x7194ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x719490 | 0x71949a | 0 | 2 |
| 1 | 0x7194ba | 0x7194c8 | 1 | 0 |
| 2 | 0x71949c | 0x71949d | 1 | 2 |
| 3 | 0x7194ad | 0x7194b9 | 1 | 0 |
| 4 | 0x71949f | 0x7194ac | 1 | 0 |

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
    FUN_00719490["FUN_00719490"]
    FUN_0058aa50_caller["FUN_0058aa50"]
    FUN_0058aa50_caller --> FUN_00719490
    FUN_00447790_caller["FUN_00447790"]
    FUN_00447790_caller --> FUN_00719490
    FUN_00579fa4_caller["FUN_00579fa4"]
    FUN_00579fa4_caller --> FUN_00719490
    FUN_00744ae0_caller["FUN_00744ae0"]
    FUN_00744ae0_caller --> FUN_00719490
    FUN_0043cec0_caller["FUN_0043cec0"]
    FUN_0043cec0_caller --> FUN_00719490
    FUN_005ba690_caller["FUN_005ba690"]
    FUN_005ba690_caller --> FUN_00719490
    FUN_0057e24a_caller["FUN_0057e24a"]
    FUN_0057e24a_caller --> FUN_00719490
    FUN_0058c250_caller["FUN_0058c250"]
    FUN_0058c250_caller --> FUN_00719490
    FUN_0058d12f_caller["FUN_0058d12f"]
    FUN_0058d12f_caller --> FUN_00719490
    FUN_00574010_caller["FUN_00574010"]
    FUN_00574010_caller --> FUN_00719490
    FUN_0057f300_caller["FUN_0057f300"]
    FUN_0057f300_caller --> FUN_00719490
    FUN_0058c6a0_caller["FUN_0058c6a0"]
    FUN_0058c6a0_caller --> FUN_00719490
    FUN_00574900_caller["FUN_00574900"]
    FUN_00574900_caller --> FUN_00719490
    FUN_0045c210_caller["FUN_0045c210"]
    FUN_0045c210_caller --> FUN_00719490
    FUN_00580e00_caller["FUN_00580e00"]
    FUN_00580e00_caller --> FUN_00719490
    FUN_00721660_caller["FUN_00721660"]
    FUN_00721660_caller --> FUN_00719490
    FUN_00578f50_caller["FUN_00578f50"]
    FUN_00578f50_caller --> FUN_00719490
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
| `FUN_0058aea0` | `—` | `0x58aea0` |
| `FUN_00575130` | `—` | `0x575130` |
| `FUN_0058d9a0` | `—` | `0x58d9a0` |
| `FUN_005794a0` | `—` | `0x5794a0` |
| `FUN_00589650` | `—` | `0x589650` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |
| `FUN_00576320` | `—` | `0x576320` |

## Reference Graph

**Incoming:** 54 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x574029` | FUN_00574010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573f6f` | FUN_00573ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7289ee` | FUN_00728640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57eb38` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e281` | FUN_0057e24a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58952c` | FUN_005893b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43cf7b` | FUN_0043cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578fed` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579130` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57923c` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba7a0` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44781d` | FUN_00447790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45517d` | FUN_00455000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c2c5` | FUN_0045c210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9efc` | FUN_004e9e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575e68` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5760f8` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57958c` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5796d5` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57992a` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5799ae` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a20c` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574957` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574fcc` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576374` | FUN_00576320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f68e` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fa42` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fcc4` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580f7a` | FUN_00580e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ad9f` | FUN_0058aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c1a5` | FUN_0058c080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c2d8` | FUN_0058c250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cd1c` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ce21` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cf23` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d19d` | FUN_0058d12f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d2b7` | FUN_0058d240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cbec` | FUN_0058ca50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5898e4` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a065` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a278` | FUN_0058a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b0bc` | FUN_0058aea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b296` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bb29` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bc52` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c8ab` | FUN_0058c6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58dcdc` | FUN_0058d9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58eb5c` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f580` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8858` | FUN_005a87f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7216df` | FUN_00721660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7219a7` | FUN_00721660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744b0f` | FUN_00744ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b79b` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
