# Function: `FUN_006d3db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3db0` |
| **Signature** | `undefined FUN_006d3db0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3db0\n0x6d3dbc"]
    BB1["Block 1\n0x6d3dbe\n0x6d3dc5"]
    BB2["Block 2\n0x6d3dc7\n0x6d3dc7"]
    BB3["Block 3\n0x6d3dcc\n0x6d3dd2"]
    BB4["Block 4\n0x6d3dd7\n0x6d3ddb"]
    BB5["Block 5\n0x6d3ddd\n0x6d3de4"]
    BB6["Block 6\n0x6d3de6\n0x6d3de6"]
    BB7["Block 7\n0x6d3deb\n0x6d3def"]
    BB8["Block 8\n0x6d3df1\n0x6d3df3"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3db0 | 0x6d3dbc | 0 | 2 |
| 1 | 0x6d3dbe | 0x6d3dc5 | 1 | 2 |
| 2 | 0x6d3dc7 | 0x6d3dc7 | 1 | 1 |
| 3 | 0x6d3dcc | 0x6d3dd2 | 3 | 1 |
| 4 | 0x6d3dd7 | 0x6d3ddb | 2 | 2 |
| 5 | 0x6d3ddd | 0x6d3de4 | 1 | 2 |
| 6 | 0x6d3de6 | 0x6d3de6 | 1 | 1 |
| 7 | 0x6d3deb | 0x6d3def | 3 | 2 |
| 8 | 0x6d3df1 | 0x6d3df3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e65a0, 8) |
| call_arg | callee: (ram, 0x5e65a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3db0["FUN_006d3db0"]
    FUN_006d6480_caller["FUN_006d6480"]
    FUN_006d6480_caller --> FUN_006d3db0
    FUN_005e65a0_callee["FUN_005e65a0"]
    FUN_006d3db0 -->|"call"| FUN_005e65a0_callee
    FUN_005e65a0_callee["FUN_005e65a0"]
    FUN_006d3db0 -->|"call"| FUN_005e65a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d6480` | `—` | `0x6d6480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e65a0` | `—` | `0x5e65a0` | `0x6d3dc7` | No | No |  |
| `FUN_005e65a0` | `—` | `0x5e65a0` | `0x6d3de6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d6494` | FUN_006d6480 | — | UNCONDITIONAL_CALL | Yes | Yes |
