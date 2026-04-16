# Function: `FUN_004dbf60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dbf60` |
| **Signature** | `undefined FUN_004dbf60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4dbf60\n0x4dbf68"]
    BB1["Block 1\n0x4dbf6a\n0x4dbf71"]
    BB2["Block 2\n0x4dbf73\n0x4dbf80"]
    BB3["Block 3\n0x4dbf82\n0x4dbf82"]
    BB4["Block 4\n0x4dbf8a\n0x4dbfa1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dbf60 | 0x4dbf68 | 0 | 2 |
| 1 | 0x4dbf6a | 0x4dbf71 | 1 | 2 |
| 2 | 0x4dbf73 | 0x4dbf80 | 1 | 2 |
| 3 | 0x4dbf82 | 0x4dbf82 | 3 | 1 |
| 4 | 0x4dbf8a | 0x4dbfa1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uStack_4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d8960, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dbf60["FUN_004dbf60"]
    FUN_004dbfb0_caller["FUN_004dbfb0"]
    FUN_004dbfb0_caller --> FUN_004dbf60
    FUN_004d8960_callee["FUN_004d8960"]
    FUN_004dbf60 -->|"call"| FUN_004d8960_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dbfb0` | `—` | `0x4dbfb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d8960` | `—` | `0x4d8960` | `0x4dbf9b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4dc09c` | FUN_004dbfb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
