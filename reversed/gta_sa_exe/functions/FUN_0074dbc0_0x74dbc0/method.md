# Function: `FUN_0074dbc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74dbc0` |
| **Signature** | `undefined FUN_0074dbc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x74dbc0\n0x74dbc8"]
    BB1["Block 1\n0x74dbca\n0x74dbca"]
    BB2["Block 2\n0x74dbcd\n0x74dbd5"]
    BB3["Block 3\n0x74dbd7\n0x74dbdd"]
    BB4["Block 4\n0x74dbe0\n0x74dbe6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74dbc0 | 0x74dbc8 | 0 | 2 |
| 1 | 0x74dbca | 0x74dbca | 1 | 1 |
| 2 | 0x74dbcd | 0x74dbd5 | 2 | 2 |
| 3 | 0x74dbd7 | 0x74dbdd | 1 | 1 |
| 4 | 0x74dbe0 | 0x74dbe6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074dbc0["FUN_0074dbc0"]
    FUN_005d5d50_caller["FUN_005d5d50"]
    FUN_005d5d50_caller --> FUN_0074dbc0
    FUN_006fe020_caller["FUN_006fe020"]
    FUN_006fe020_caller --> FUN_0074dbc0
    FUN_005a69d0_caller["FUN_005a69d0"]
    FUN_005a69d0_caller --> FUN_0074dbc0
    FUN_006fde50_caller["FUN_006fde50"]
    FUN_006fde50_caller --> FUN_0074dbc0
    FUN_005d5db0_caller["FUN_005d5db0"]
    FUN_005d5db0_caller --> FUN_0074dbc0
    FUN_006a2f00_caller["FUN_006a2f00"]
    FUN_006a2f00_caller --> FUN_0074dbc0
    FUN_006a2f30_caller["FUN_006a2f30"]
    FUN_006a2f30_caller --> FUN_0074dbc0
    FUN_006feda0_caller["FUN_006feda0"]
    FUN_006feda0_caller --> FUN_0074dbc0
    FUN_0059ee80_caller["FUN_0059ee80"]
    FUN_0059ee80_caller --> FUN_0074dbc0
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_0074dbc0 -->|"call"| FUN_007f3820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d5d50` | `—` | `0x5d5d50` |
| `FUN_006fe020` | `—` | `0x6fe020` |
| `FUN_005a69d0` | `—` | `0x5a69d0` |
| `FUN_006fde50` | `—` | `0x6fde50` |
| `FUN_005d5db0` | `—` | `0x5d5db0` |
| `FUN_006a2f00` | `—` | `0x6a2f00` |
| `FUN_006a2f30` | `—` | `0x6a2f30` |
| `FUN_006feda0` | `—` | `0x6feda0` |
| `FUN_0059ee80` | `—` | `0x59ee80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x74dbd8` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a6b77` | FUN_005a69d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fee68` | FUN_006feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ee9c` | FUN_0059ee80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5dd5` | FUN_005d5db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2f1e` | FUN_006a2f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dac29` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd0c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fde89` | FUN_006fde50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe04b` | FUN_006fe020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8889` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2f43` | FUN_006a2f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5d83` | FUN_005d5d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
