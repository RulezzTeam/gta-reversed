# Function: `FUN_004f5ba6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f5ba6` |
| **Signature** | `undefined FUN_004f5ba6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4f5ba6\n0x4f5baf"]
    BB1["Block 1\n0x4f5bb1\n0x4f5bbb"]
    BB2["Block 2\n0x4f5bbd\n0x4f5bc0"]
    BB3["Block 3\n0x4f5bc2\n0x4f5bc3"]
    BB4["Block 4\n0x4f5bc5\n0x4f5bd3"]
    BB5["Block 5\n0x4f5bd8\n0x4f5be2"]
    BB6["Block 6\n0x4f5bec\n0x4f5bec"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f5ba6 | 0x4f5baf | 0 | 2 |
| 1 | 0x4f5bb1 | 0x4f5bbb | 1 | 2 |
| 2 | 0x4f5bbd | 0x4f5bc0 | 1 | 2 |
| 3 | 0x4f5bc2 | 0x4f5bc3 | 1 | 2 |
| 4 | 0x4f5bc5 | 0x4f5bd3 | 3 | 1 |
| 5 | 0x4f5bd8 | 0x4f5be2 | 2 | 1 |
| 6 | 0x4f5bec | 0x4f5bec | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_AL` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x506f70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f5ba6["FUN_004f5ba6"]
    FUN_00405bc4_caller["FUN_00405bc4"]
    FUN_00405bc4_caller --> FUN_004f5ba6
    FUN_00506f70_callee["FUN_00506f70"]
    FUN_004f5ba6 -->|"call"| FUN_00506f70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405bc4` | `—` | `0x405bc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00506f70` | `—` | `0x506f70` | `0x4f5bd3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405bca` | FUN_00405bc4 | — | UNCONDITIONAL_CALL | Yes | Yes |
