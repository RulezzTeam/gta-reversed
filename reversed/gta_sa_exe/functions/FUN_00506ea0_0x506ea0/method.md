# Function: `FUN_00506ea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x506ea0` |
| **Signature** | `undefined FUN_00506ea0(void)` |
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
    BB0["Block 0\n0x506ea0\n0x506ea6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x506ea0 | 0x506ea6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dd4a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00506ea0["FUN_00506ea0"]
    FUN_004eb890_caller["FUN_004eb890"]
    FUN_004eb890_caller --> FUN_00506ea0
    FUN_0057e4d0_caller["FUN_0057e4d0"]
    FUN_0057e4d0_caller --> FUN_00506ea0
    FUN_0057b480_caller["FUN_0057b480"]
    FUN_0057b480_caller --> FUN_00506ea0
    FUN_0057db20_caller["FUN_0057db20"]
    FUN_0057db20_caller --> FUN_00506ea0
    FUN_004e6f60_caller["FUN_004e6f60"]
    FUN_004e6f60_caller --> FUN_00506ea0
    FUN_00739e60_caller["FUN_00739e60"]
    FUN_00739e60_caller --> FUN_00506ea0
    FUN_004eccf0_caller["FUN_004eccf0"]
    FUN_004eccf0_caller --> FUN_00506ea0
    FUN_005773d0_caller["FUN_005773d0"]
    FUN_005773d0_caller --> FUN_00506ea0
    FUN_004eb557_caller["FUN_004eb557"]
    FUN_004eb557_caller --> FUN_00506ea0
    FUN_0057ef50_caller["FUN_0057ef50"]
    FUN_0057ef50_caller --> FUN_00506ea0
    FUN_0043dac0_caller["FUN_0043dac0"]
    FUN_0043dac0_caller --> FUN_00506ea0
    FUN_00573680_caller["FUN_00573680"]
    FUN_00573680_caller --> FUN_00506ea0
    FUN_00738b20_caller["FUN_00738b20"]
    FUN_00738b20_caller --> FUN_00506ea0
    FUN_004d7196_caller["FUN_004d7196"]
    FUN_004d7196_caller --> FUN_00506ea0
    FUN_0052b505_caller["FUN_0052b505"]
    FUN_0052b505_caller --> FUN_00506ea0
    FUN_004eb660_caller["FUN_004eb660"]
    FUN_004eb660_caller --> FUN_00506ea0
    FUN_004eb3c0_caller["FUN_004eb3c0"]
    FUN_004eb3c0_caller --> FUN_00506ea0
    FUN_004dd4a0_callee["FUN_004dd4a0"]
    FUN_00506ea0 -->|"call"| FUN_004dd4a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eb890` | `—` | `0x4eb890` |
| `FUN_0057e4d0` | `—` | `0x57e4d0` |
| `FUN_0057b480` | `—` | `0x57b480` |
| `FUN_0057db20` | `—` | `0x57db20` |
| `FUN_004e6f60` | `—` | `0x4e6f60` |
| `FUN_00739e60` | `—` | `0x739e60` |
| `FUN_004eccf0` | `—` | `0x4eccf0` |
| `FUN_005773d0` | `—` | `0x5773d0` |
| `FUN_004eb557` | `—` | `0x4eb557` |
| `FUN_0057ef50` | `—` | `0x57ef50` |
| `FUN_0043dac0` | `—` | `0x43dac0` |
| `FUN_00573680` | `—` | `0x573680` |
| `FUN_00738b20` | `—` | `0x738b20` |
| `FUN_004d7196` | `—` | `0x4d7196` |
| `FUN_0052b505` | `—` | `0x52b505` |
| `FUN_004eb660` | `—` | `0x4eb660` |
| `FUN_004eb3c0` | `—` | `0x4eb3c0` |
| `FUN_004552d0` | `—` | `0x4552d0` |
| `FUN_0044cb10` | `—` | `0x44cb10` |
| `FUN_00456a70` | `—` | `0x456a70` |
| `FUN_00723750` | `—` | `0x723750` |
| `FUN_0057fd70` | `—` | `0x57fd70` |
| `FUN_004564f6` | `—` | `0x4564f6` |
| `FUN_004e9cab` | `—` | `0x4e9cab` |
| `FUN_0043dcd0` | `—` | `0x43dcd0` |
| `FUN_0044aa50` | `—` | `0x44aa50` |
| `FUN_00580800` | `—` | `0x580800` |
| `FUN_00457410` | `—` | `0x457410` |
| `FUN_004e6c30` | `—` | `0x4e6c30` |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |
| `FUN_0049c490` | `—` | `0x49c490` |
| `FUN_00455390` | `—` | `0x455390` |
| `FUN_0043df20` | `—` | `0x43df20` |
| `FUN_004e7630` | `—` | `0x4e7630` |
| `FUN_004ea590` | `—` | `0x4ea590` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |
| `FUN_00576b70` | `—` | `0x576b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` | `0x506ea6` | No | No |  |

## Reference Graph

**Incoming:** 93 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43df4b` | FUN_0043df20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9cf0` | FUN_004e9cab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7234` | FUN_004d7196 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb463` | FUN_004eb3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb62b` | FUN_004eb557 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52b716` | FUN_0052b505 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6c40` | FUN_004e6c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb7cd` | FUN_004eb660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb7f1` | FUN_004eb660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb847` | FUN_004eb660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb859` | FUN_004eb660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb8dc` | FUN_004eb890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb8ef` | FUN_004eb890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb92f` | FUN_004eb890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb954` | FUN_004eb890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ebb3b` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ebeb1` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea5e5` | FUN_004ea590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43de3a` | FUN_0043dcd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e76d8` | FUN_004e7630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e76f9` | FUN_004e7630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7014` | FUN_004e6f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7027` | FUN_004e6f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed79d` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed7ba` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed7d7` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed947` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed964` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed981` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed99e` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee5fb` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee587` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee5a4` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee5c1` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee5de` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee618` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723b84` | FUN_00723750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723b99` | FUN_00723750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723be1` | FUN_00723750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723bf6` | FUN_00723750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456c6e` | FUN_00456a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44cba2` | FUN_0044cb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5737b8` | FUN_00573680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576c18` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576c67` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576f33` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577579` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577595` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5788cb` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578bd1` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ffcd` | FUN_0057fd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5805fb` | FUN_0057fd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b4d3` | FUN_0057b480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b574` | FUN_0057b480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b6ce` | FUN_0057b480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b731` | FUN_0057b480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b745` | FUN_0057b480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e666` | FUN_0057e4d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57db6a` | FUN_0057db20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57dc73` | FUN_0057db20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57dcc3` | FUN_0057db20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57dce5` | FUN_0057db20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57dd08` | FUN_0057db20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f294` | FUN_0057ef50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a1a5` | FUN_00739e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580349` | FUN_0057fd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f2ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b4e6` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b552` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ad28` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b614` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ae4a` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457e98` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457f02` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456575` | FUN_004564f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4565bf` | FUN_004564f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456637` | FUN_004564f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4566bd` | FUN_004564f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45675a` | FUN_004564f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4552df` | FUN_004552d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45539f` | FUN_00455390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45803e` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458079` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4586f8` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458231` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43db40` | FUN_0043dac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c5b0` | FUN_0049c490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5808a0` | FUN_00580800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58091d` | FUN_00580800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5809fe` | FUN_00580800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580acd` | FUN_00580800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7391e2` | FUN_00738b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b81f` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
