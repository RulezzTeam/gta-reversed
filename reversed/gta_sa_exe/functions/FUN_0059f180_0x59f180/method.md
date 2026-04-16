# Function: `FUN_0059f180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59f180` |
| **Signature** | `undefined FUN_0059f180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x59f180\n0x59f18f"]
    BB1["Block 1\n0x59f1f2\n0x59f1f3"]
    BB2["Block 2\n0x59f191\n0x59f19c"]
    BB3["Block 3\n0x59f19e\n0x59f1a5"]
    BB4["Block 4\n0x59f1a7\n0x59f1a9"]
    BB5["Block 5\n0x59f1ab\n0x59f1e5"]
    BB6["Block 6\n0x59f1ea\n0x59f1ed"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59f180 | 0x59f18f | 0 | 2 |
| 1 | 0x59f1f2 | 0x59f1f3 | 1 | 0 |
| 2 | 0x59f191 | 0x59f19c | 1 | 2 |
| 3 | 0x59f19e | 0x59f1a5 | 1 | 2 |
| 4 | 0x59f1a7 | 0x59f1a9 | 1 | 2 |
| 5 | 0x59f1ab | 0x59f1e5 | 1 | 1 |
| 6 | 0x59f1ea | 0x59f1ed | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c84b0, 8) |
| call_arg | callee: (ram, 0x534310, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059f180["FUN_0059f180"]
    FUN_0059ee80_caller["FUN_0059ee80"]
    FUN_0059ee80_caller --> FUN_0059f180
    FUN_004c84b0_callee["FUN_004c84b0"]
    FUN_0059f180 -->|"call"| FUN_004c84b0_callee
    FUN_00534310_callee["FUN_00534310"]
    FUN_0059f180 -->|"call"| FUN_00534310_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059ee80` | `—` | `0x59ee80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c84b0` | `—` | `0x4c84b0` | `0x59f1e5` | No | No |  |
| `FUN_00534310` | `—` | `0x534310` | `0x59f1ed` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59eea7` | FUN_0059ee80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x866fa8` | — | — | DATA | No | Yes |
| `0x867078` | — | — | DATA | No | Yes |
| `0x868aa8` | — | — | DATA | No | Yes |
