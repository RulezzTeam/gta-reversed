# Function: `FUN_0055cfc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55cfc0` |
| **Signature** | `undefined FUN_0055cfc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x55cfc0\n0x55cfce"]
    BB1["Block 1\n0x55cfd0\n0x55cfd0"]
    BB2["Block 2\n0x55cfd6\n0x55cfe1"]
    BB3["Block 3\n0x55d023\n0x55d02a"]
    BB4["Block 4\n0x55cfe3\n0x55cff4"]
    BB5["Block 5\n0x55cff6\n0x55d014"]
    BB6["Block 6\n0x55d017\n0x55d022"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55cfc0 | 0x55cfce | 0 | 2 |
| 1 | 0x55cfd0 | 0x55cfd0 | 1 | 1 |
| 2 | 0x55cfd6 | 0x55cfe1 | 2 | 2 |
| 3 | 0x55d023 | 0x55d02a | 1 | 0 |
| 4 | 0x55cfe3 | 0x55cff4 | 1 | 2 |
| 5 | 0x55cff6 | 0x55d014 | 1 | 1 |
| 6 | 0x55d017 | 0x55d022 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x55b980, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055cfc0["FUN_0055cfc0"]
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_0055cfc0
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0055cfc0 -->|"call"| FUN_0055c180_callee
    FUN_0055b980_callee["FUN_0055b980"]
    FUN_0055cfc0 -->|"call"| FUN_0055b980_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00442060` | `—` | `0x442060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055c180` | `—` | `0x55c180` | `0x55cfff` | No | No |  |
| `FUN_0055b980` | `—` | `0x55b980` | `0x55d00f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4420be` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
