# Function: `FUN_006e6ca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e6ca0` |
| **Signature** | `undefined FUN_006e6ca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6e6ca0\n0x6e6cac"]
    BB1["Block 1\n0x6e6cae\n0x6e6cb0"]
    BB2["Block 2\n0x6e6cb2\n0x6e6cb5"]
    BB3["Block 3\n0x6e6cb7\n0x6e6cba"]
    BB4["Block 4\n0x6e6cbc\n0x6e6ccf"]
    BB5["Block 5\n0x6e6cd2\n0x6e6cd4"]
    BB6["Block 6\n0x6e6cd6\n0x6e6cd8"]
    BB7["Block 7\n0x6e6cda\n0x6e6cdd"]
    BB8["Block 8\n0x6e6cdf\n0x6e6ce2"]
    BB9["Block 9\n0x6e6d04\n0x6e6d06"]
    BB10["Block 10\n0x6e6ce4\n0x6e6cec"]
    BB11["Block 11\n0x6e6cee\n0x6e6cff"]
    BB12["Block 12\n0x6e6d04\n0x6e6d06"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e6ca0 | 0x6e6cac | 0 | 2 |
| 1 | 0x6e6cae | 0x6e6cb0 | 1 | 2 |
| 2 | 0x6e6cb2 | 0x6e6cb5 | 1 | 2 |
| 3 | 0x6e6cb7 | 0x6e6cba | 1 | 2 |
| 4 | 0x6e6cbc | 0x6e6ccf | 1 | 1 |
| 5 | 0x6e6cd2 | 0x6e6cd4 | 4 | 2 |
| 6 | 0x6e6cd6 | 0x6e6cd8 | 1 | 2 |
| 7 | 0x6e6cda | 0x6e6cdd | 1 | 2 |
| 8 | 0x6e6cdf | 0x6e6ce2 | 1 | 2 |
| 9 | 0x6e6d04 | 0x6e6d06 | 1 | 0 |
| 10 | 0x6e6ce4 | 0x6e6cec | 5 | 2 |
| 11 | 0x6e6cee | 0x6e6cff | 1 | 1 |
| 12 | 0x6e6d04 | 0x6e6d06 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e5810, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e6ca0["FUN_006e6ca0"]
    FUN_006e5810_callee["FUN_006e5810"]
    FUN_006e6ca0 -->|"call"| FUN_006e5810_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e5810` | `—` | `0x6e5810` | `0x6e6cca` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e6e2c` | FUN_006e6d10 | — | DATA | No | Yes |
