# Function: `FUN_01156ba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1156ba0` |
| **Signature** | `undefined FUN_01156ba0(void)` |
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
    BB0["Block 0\n0x1156ba0\n0x1156baa"]
    BB1["Block 1\n0x1156bb5\n0x1156bb8"]
    BB2["Block 2\n0x1156bc3\n0x1156bc7"]
    BB3["Block 3\n0x1156bba\n0x1156bbe"]
    BB4["Block 4\n0x1156bac\n0x1156bb0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1156ba0 | 0x1156baa | 0 | 2 |
| 1 | 0x1156bb5 | 0x1156bb8 | 1 | 2 |
| 2 | 0x1156bc3 | 0x1156bc7 | 1 | 0 |
| 3 | 0x1156bba | 0x1156bbe | 1 | 0 |
| 4 | 0x1156bac | 0x1156bb0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1159b90, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x1159460, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x11584f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01156ba0["FUN_01156ba0"]
    FUN_01157470_caller["FUN_01157470"]
    FUN_01157470_caller --> FUN_01156ba0
    FUN_01159b90_callee["FUN_01159b90"]
    FUN_01156ba0 -->|"call"| FUN_01159b90_callee
    FUN_01159460_callee["FUN_01159460"]
    FUN_01156ba0 -->|"call"| FUN_01159460_callee
    FUN_011584f0_callee["FUN_011584f0"]
    FUN_01156ba0 -->|"call"| FUN_011584f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157470` | `—` | `0x1157470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01159b90` | `—` | `0x1159b90` | `0x1156bb0` | No | No |  |
| `FUN_01159460` | `—` | `0x1159460` | `0x1156bbe` | No | No |  |
| `FUN_011584f0` | `—` | `0x11584f0` | `0x1156bc7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157549` | FUN_01157470 | — | UNCONDITIONAL_CALL | Yes | Yes |
