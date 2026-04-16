# Function: `FUN_005fb28f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb28f` |
| **Signature** | `undefined FUN_005fb28f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb28f\n0x5fb29a"]
    BB1["Block 1\n0x5fb2a0\n0x5fb2a4"]
    BB2["Block 2\n0x5fb2a6\n0x5fb2aa"]
    BB3["Block 3\n0x5fb2ac\n0x5fb2b6"]
    BB4["Block 4\n0x5fb2b8\n0x5fb2ca"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb28f | 0x5fb29a | 0 | 1 |
| 1 | 0x5fb2a0 | 0x5fb2a4 | 2 | 2 |
| 2 | 0x5fb2a6 | 0x5fb2aa | 1 | 1 |
| 3 | 0x5fb2ac | 0x5fb2b6 | 2 | 2 |
| 4 | 0x5fb2b8 | 0x5fb2ca | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `piVar1` | local | 3 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fb28f["FUN_005fb28f"]
    FUN_004018fd_caller["FUN_004018fd"]
    FUN_004018fd_caller --> FUN_005fb28f
    None_callee[""]
    FUN_005fb28f --->|"indirect"| None_callee
    None_callee[""]
    FUN_005fb28f --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004018fd` | `—` | `0x4018fd` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fb2aa` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fb2c5` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401903` | FUN_004018fd | — | UNCONDITIONAL_CALL | Yes | Yes |
