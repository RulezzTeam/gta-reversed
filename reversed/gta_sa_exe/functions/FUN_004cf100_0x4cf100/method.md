# Function: `FUN_004cf100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cf100` |
| **Signature** | `undefined FUN_004cf100(void)` |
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
    BB0["Block 0\n0x4cf100\n0x4cf105"]
    BB1["Block 1\n0x4cf107\n0x4cf109"]
    BB2["Block 2\n0x4cf10b\n0x4cf10f"]
    BB3["Block 3\n0x4cf111\n0x4cf114"]
    BB4["Block 4\n0x4cf117\n0x4cf129"]
    BB5["Block 5\n0x4cf12b\n0x4cf131"]
    BB6["Block 6\n0x4cf132\n0x4cf132"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cf100 | 0x4cf105 | 0 | 2 |
| 1 | 0x4cf107 | 0x4cf109 | 1 | 1 |
| 2 | 0x4cf10b | 0x4cf10f | 2 | 2 |
| 3 | 0x4cf111 | 0x4cf114 | 1 | 1 |
| 4 | 0x4cf117 | 0x4cf129 | 2 | 2 |
| 5 | 0x4cf12b | 0x4cf131 | 1 | 1 |
| 6 | 0x4cf132 | 0x4cf132 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x72f4f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cf100["FUN_004cf100"]
    FUN_004d5f20_caller["FUN_004d5f20"]
    FUN_004d5f20_caller --> FUN_004cf100
    FUN_0072f4f0_callee["FUN_0072f4f0"]
    FUN_004cf100 -->|"call"| FUN_0072f4f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d5f20` | `—` | `0x4d5f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072f4f0` | `—` | `0x72f4f0` | `0x4cf12c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d5f23` | FUN_004d5f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d612d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
