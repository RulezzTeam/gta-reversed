# Function: `FUN_004c76d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c76d0` |
| **Signature** | `undefined FUN_004c76d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c76d0\n0x4c76dc"]
    BB1["Block 1\n0x4c76fd\n0x4c76fe"]
    BB2["Block 2\n0x4c76de\n0x4c76ee"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c76d0 | 0x4c76dc | 0 | 2 |
| 1 | 0x4c76fd | 0x4c76fe | 1 | 0 |
| 2 | 0x4c76de | 0x4c76ee | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c76d0["FUN_004c76d0"]
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_004c76d0 -->|"call"| FUN_004d3990_callee
    _free_callee["_free"]
    FUN_004c76d0 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x4c76e0` | No | No |  |
| `_free` | `—` | `0x8213ae` | `0x4c76ee` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85c5fc` | — | — | DATA | No | Yes |
