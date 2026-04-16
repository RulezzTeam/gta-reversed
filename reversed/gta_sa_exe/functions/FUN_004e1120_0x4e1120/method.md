# Function: `FUN_004e1120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e1120` |
| **Signature** | `undefined FUN_004e1120(void)` |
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
    BB0["Block 0\n0x4e1120\n0x4e112b"]
    BB1["Block 1\n0x4e112d\n0x4e1132"]
    BB2["Block 2\n0x4e113c\n0x4e1144"]
    BB3["Block 3\n0x4e1146\n0x4e114b"]
    BB4["Block 4\n0x4e1155\n0x4e115d"]
    BB5["Block 5\n0x4e115f\n0x4e1164"]
    BB6["Block 6\n0x4e116e\n0x4e116f"]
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
| 0 | 0x4e1120 | 0x4e112b | 0 | 2 |
| 1 | 0x4e112d | 0x4e1132 | 1 | 1 |
| 2 | 0x4e113c | 0x4e1144 | 2 | 2 |
| 3 | 0x4e1146 | 0x4e114b | 1 | 1 |
| 4 | 0x4e1155 | 0x4e115d | 2 | 2 |
| 5 | 0x4e115f | 0x4e1164 | 1 | 1 |
| 6 | 0x4e116e | 0x4e116f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef850, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef850, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef850, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e1120["FUN_004e1120"]
    FUN_004e2a70_caller["FUN_004e2a70"]
    FUN_004e2a70_caller --> FUN_004e1120
    FUN_004e1360_caller["FUN_004e1360"]
    FUN_004e1360_caller --> FUN_004e1120
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_004e1120 -->|"call"| FUN_004ef850_callee
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_004e1120 -->|"call"| FUN_004ef850_callee
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_004e1120 -->|"call"| FUN_004ef850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e2a70` | `—` | `0x4e2a70` |
| `FUN_004e1360` | `—` | `0x4e1360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4e112d` | No | No |  |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4e1146` | No | No |  |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4e115f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e1371` | FUN_004e1360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2a73` | FUN_004e2a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
