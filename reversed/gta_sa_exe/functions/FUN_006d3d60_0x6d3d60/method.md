# Function: `FUN_006d3d60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3d60` |
| **Signature** | `undefined FUN_006d3d60(void)` |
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
    BB0["Block 0\n0x6d3d60\n0x6d3d6c"]
    BB1["Block 1\n0x6d3d6e\n0x6d3d75"]
    BB2["Block 2\n0x6d3d77\n0x6d3d79"]
    BB3["Block 3\n0x6d3d7c\n0x6d3d82"]
    BB4["Block 4\n0x6d3d87\n0x6d3d8b"]
    BB5["Block 5\n0x6d3d8d\n0x6d3d94"]
    BB6["Block 6\n0x6d3d96\n0x6d3d98"]
    BB7["Block 7\n0x6d3d9b\n0x6d3d9f"]
    BB8["Block 8\n0x6d3da1\n0x6d3da3"]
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
| 0 | 0x6d3d60 | 0x6d3d6c | 0 | 2 |
| 1 | 0x6d3d6e | 0x6d3d75 | 1 | 2 |
| 2 | 0x6d3d77 | 0x6d3d79 | 1 | 1 |
| 3 | 0x6d3d7c | 0x6d3d82 | 3 | 1 |
| 4 | 0x6d3d87 | 0x6d3d8b | 2 | 2 |
| 5 | 0x6d3d8d | 0x6d3d94 | 1 | 2 |
| 6 | 0x6d3d96 | 0x6d3d98 | 1 | 1 |
| 7 | 0x6d3d9b | 0x6d3d9f | 3 | 2 |
| 8 | 0x6d3da1 | 0x6d3da3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3d60["FUN_006d3d60"]
    FUN_00553260_caller["FUN_00553260"]
    FUN_00553260_caller --> FUN_006d3d60
    None_callee[""]
    FUN_006d3d60 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006d3d60 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00553260` | `—` | `0x553260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6d3d79` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6d3d98` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5532a2` | FUN_00553260 | — | UNCONDITIONAL_CALL | Yes | Yes |
