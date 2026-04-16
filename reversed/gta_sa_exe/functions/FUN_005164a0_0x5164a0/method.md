# Function: `FUN_005164a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5164a0` |
| **Signature** | `undefined FUN_005164a0(void)` |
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
    BB0["Block 0\n0x5164a0\n0x5164ae"]
    BB1["Block 1\n0x5164b0\n0x5164b0"]
    BB2["Block 2\n0x5164b6\n0x5164c1"]
    BB3["Block 3\n0x5164e2\n0x5164ec"]
    BB4["Block 4\n0x5164ee\n0x5164ee"]
    BB5["Block 5\n0x5164f5\n0x5164f6"]
    BB6["Block 6\n0x5164c3\n0x5164e1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5164a0 | 0x5164ae | 0 | 2 |
| 1 | 0x5164b0 | 0x5164b0 | 1 | 1 |
| 2 | 0x5164b6 | 0x5164c1 | 2 | 2 |
| 3 | 0x5164e2 | 0x5164ec | 1 | 2 |
| 4 | 0x5164ee | 0x5164ee | 1 | 1 |
| 5 | 0x5164f5 | 0x5164f6 | 2 | 0 |
| 6 | 0x5164c3 | 0x5164e1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50d430, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005164a0["FUN_005164a0"]
    FUN_0052b730_caller["FUN_0052b730"]
    FUN_0052b730_caller --> FUN_005164a0
    FUN_0050d430_callee["FUN_0050d430"]
    FUN_005164a0 -->|"call"| FUN_0050d430_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052b730` | `—` | `0x52b730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050d430` | `—` | `0x50d430` | `0x5164db` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52b84a` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
