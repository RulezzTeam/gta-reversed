# Function: `FUN_006093b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6093b0` |
| **Signature** | `undefined FUN_006093b0(void)` |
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
    BB0["Block 0\n0x6093b0\n0x6093e6"]
    BB1["Block 1\n0x6093e8\n0x60940d"]
    BB2["Block 2\n0x609414\n0x60941f"]
    BB3["Block 3\n0x609421\n0x609445"]
    BB4["Block 4\n0x60944c\n0x609456"]
    BB5["Block 5\n0x609458\n0x609467"]
    BB6["Block 6\n0x60946a\n0x609488"]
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
| 0 | 0x6093b0 | 0x6093e6 | 0 | 2 |
| 1 | 0x6093e8 | 0x60940d | 1 | 1 |
| 2 | 0x609414 | 0x60941f | 2 | 2 |
| 3 | 0x609421 | 0x609445 | 1 | 1 |
| 4 | 0x60944c | 0x609456 | 2 | 2 |
| 5 | 0x609458 | 0x609467 | 1 | 1 |
| 6 | 0x60946a | 0x609488 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 8 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5fb870, 8) |
| call_arg | callee: (ram, 0x5e8620, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006093b0["FUN_006093b0"]
    FUN_0060a9a0_caller["FUN_0060a9a0"]
    FUN_0060a9a0_caller --> FUN_006093b0
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_006093b0 -->|"call"| FUN_004d3fd0_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_006093b0 -->|"call"| FUN_004d3fd0_callee
    FUN_005fb870_callee["FUN_005fb870"]
    FUN_006093b0 -->|"call"| FUN_005fb870_callee
    FUN_005e8620_callee["FUN_005e8620"]
    FUN_006093b0 -->|"call"| FUN_005e8620_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060a9a0` | `—` | `0x60a9a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x6093ff` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x609437` | No | No |  |
| `FUN_005fb870` | `—` | `0x5fb870` | `0x609462` | No | No |  |
| `FUN_005e8620` | `—` | `0x5e8620` | `0x609474` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60a9a3` | FUN_0060a9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
