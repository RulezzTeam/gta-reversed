# Function: `FUN_00719510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x719510` |
| **Signature** | `undefined FUN_00719510(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x719510\n0x71953e"]
    BB1["Block 1\n0x719540\n0x719560"]
    BB2["Block 2\n0x719565\n0x719565"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x719510 | 0x71953e | 0 | 2 |
| 1 | 0x719540 | 0x719560 | 1 | 1 |
| 2 | 0x719565 | 0x719565 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00719510["FUN_00719510"]
    FUN_0058aa50_caller["FUN_0058aa50"]
    FUN_0058aa50_caller --> FUN_00719510
    FUN_00447790_caller["FUN_00447790"]
    FUN_00447790_caller --> FUN_00719510
    FUN_00744ae0_caller["FUN_00744ae0"]
    FUN_00744ae0_caller --> FUN_00719510
    FUN_0043cec0_caller["FUN_0043cec0"]
    FUN_0043cec0_caller --> FUN_00719510
    FUN_0058c250_caller["FUN_0058c250"]
    FUN_0058c250_caller --> FUN_00719510
    FUN_0058d12f_caller["FUN_0058d12f"]
    FUN_0058d12f_caller --> FUN_00719510
    FUN_0058c6a0_caller["FUN_0058c6a0"]
    FUN_0058c6a0_caller --> FUN_00719510
    FUN_00574900_caller["FUN_00574900"]
    FUN_00574900_caller --> FUN_00719510
    FUN_00580e00_caller["FUN_00580e00"]
    FUN_00580e00_caller --> FUN_00719510
    FUN_00578f50_caller["FUN_00578f50"]
    FUN_00578f50_caller --> FUN_00719510
    FUN_00573ee0_caller["FUN_00573ee0"]
    FUN_00573ee0_caller --> FUN_00719510
    FUN_0058ca50_caller["FUN_0058ca50"]
    FUN_0058ca50_caller --> FUN_00719510
    FUN_0058cc80_caller["FUN_0058cc80"]
    FUN_0058cc80_caller --> FUN_00719510
    FUN_005893b0_caller["FUN_005893b0"]
    FUN_005893b0_caller --> FUN_00719510
    FUN_0058c080_caller["FUN_0058c080"]
    FUN_0058c080_caller --> FUN_00719510
    FUN_0058a160_caller["FUN_0058a160"]
    FUN_0058a160_caller --> FUN_00719510
    FUN_0058eaf0_caller["FUN_0058eaf0"]
    FUN_0058eaf0_caller --> FUN_00719510
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00719510 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058aa50` | `—` | `0x58aa50` |
| `FUN_00447790` | `—` | `0x447790` |
| `FUN_00744ae0` | `—` | `0x744ae0` |
| `FUN_0043cec0` | `—` | `0x43cec0` |
| `FUN_0058c250` | `—` | `0x58c250` |
| `FUN_0058d12f` | `—` | `0x58d12f` |
| `FUN_0058c6a0` | `—` | `0x58c6a0` |
| `FUN_00574900` | `—` | `0x574900` |
| `FUN_00580e00` | `—` | `0x580e00` |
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
| `FUN_0058b180` | `—` | `0x58b180` |
| `FUN_0058aea0` | `—` | `0x58aea0` |
| `FUN_00575130` | `—` | `0x575130` |
| `FUN_0058d9a0` | `—` | `0x58d9a0` |
| `FUN_005794a0` | `—` | `0x5794a0` |
| `FUN_00589650` | `—` | `0x589650` |
| `FUN_00576320` | `—` | `0x576320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71955b` | No | No |  |

## Reference Graph

**Incoming:** 35 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x573f5a` | FUN_00573ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589525` | FUN_005893b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43cfbe` | FUN_0043cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57911b` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5792e2` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44785f` | FUN_00447790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9f7a` | FUN_004e9e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575e91` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5760ea` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579622` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579759` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579a47` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574d50` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574f9d` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576366` | FUN_00576320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580fca` | FUN_00580e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ad99` | FUN_0058aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c178` | FUN_0058c080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c326` | FUN_0058c250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cd42` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ce47` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cf49` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d1c3` | FUN_0058d12f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d401` | FUN_0058d240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cc19` | FUN_0058ca50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a0ed` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a271` | FUN_0058a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b105` | FUN_0058aea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b2d6` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c8d8` | FUN_0058c6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58dd5d` | FUN_0058d9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58eb90` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f5a9` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a887e` | FUN_005a87f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744b44` | FUN_00744ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
