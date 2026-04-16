# Function: `FUN_007d1c70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d1c70` |
| **Signature** | `undefined FUN_007d1c70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7d1c70\n0x7d1c76"]
    BB1["Block 1\n0x7d1c78\n0x7d1c7e"]
    BB2["Block 2\n0x7d1c80\n0x7d1ca4"]
    BB3["Block 3\n0x7d1ca6\n0x7d1cb1"]
    BB4["Block 4\n0x7d1cb4\n0x7d1cb4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d1c70 | 0x7d1c76 | 0 | 2 |
| 1 | 0x7d1c78 | 0x7d1c7e | 1 | 2 |
| 2 | 0x7d1c80 | 0x7d1ca4 | 1 | 2 |
| 3 | 0x7d1ca6 | 0x7d1cb1 | 1 | 1 |
| 4 | 0x7d1cb4 | 0x7d1cb4 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d1c70["FUN_007d1c70"]
    FUN_007e2770_caller["FUN_007e2770"]
    FUN_007e2770_caller --> FUN_007d1c70
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007d1c70 -->|"call"| FUN_007d3510_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e2770` | `—` | `0x7e2770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7d1cac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e2b04` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
