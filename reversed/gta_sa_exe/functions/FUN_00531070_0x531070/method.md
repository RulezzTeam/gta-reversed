# Function: `FUN_00531070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x531070` |
| **Signature** | `undefined FUN_00531070(void)` |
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
    BB0["Block 0\n0x531070\n0x531085"]
    BB1["Block 1\n0x531087\n0x53108a"]
    BB2["Block 2\n0x53108c\n0x531092"]
    BB3["Block 3\n0x531094\n0x531094"]
    BB4["Block 4\n0x531096\n0x531099"]
    BB5["Block 5\n0x5310a3\n0x5310a6"]
    BB6["Block 6\n0x5310b0\n0x5310b3"]
    BB7["Block 7\n0x5310f5\n0x5310fb"]
    BB8["Block 8\n0x5310fd\n0x531109"]
    BB9["Block 9\n0x53110b\n0x531112"]
    BB10["Block 10\n0x531114\n0x53111b"]
    BB11["Block 11\n0x531120\n0x531125"]
    BB12["Block 12\n0x5310b5\n0x5310b5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x531070 | 0x531085 | 0 | 2 |
| 1 | 0x531087 | 0x53108a | 1 | 2 |
| 2 | 0x53108c | 0x531092 | 2 | 2 |
| 3 | 0x531094 | 0x531094 | 1 | 1 |
| 4 | 0x531096 | 0x531099 | 3 | 2 |
| 5 | 0x5310a3 | 0x5310a6 | 1 | 2 |
| 6 | 0x5310b0 | 0x5310b3 | 1 | 2 |
| 7 | 0x5310f5 | 0x5310fb | 1 | 2 |
| 8 | 0x5310fd | 0x531109 | 1 | 2 |
| 9 | 0x53110b | 0x531112 | 1 | 2 |
| 10 | 0x531114 | 0x53111b | 1 | 1 |
| 11 | 0x531120 | 0x531125 | 4 | 0 |
| 12 | 0x5310b5 | 0x5310b5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x10000068, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x52fd40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00531070["FUN_00531070"]
    None_callee[""]
    FUN_00531070 --->|"indirect"| None_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00531070 -->|"call"| FUN_0053fb70_callee
    FUN_0052fd40_callee["FUN_0052fd40"]
    FUN_00531070 -->|"call"| FUN_0052fd40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x10000068, 4)` | `—` | `(unique, 0x10000068, 4)` | `0x5310b5` | Yes | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5310ff` | No | No |  |
| `FUN_0052fd40` | `—` | `0x52fd40` | `0x53111b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7449bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
