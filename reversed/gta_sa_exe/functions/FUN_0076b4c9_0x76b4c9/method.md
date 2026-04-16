# Function: `FUN_0076b4c9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76b4c9` |
| **Signature** | `undefined FUN_0076b4c9(void)` |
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
    BB0["Block 0\n0x76b4c9\n0x76b4d1"]
    BB1["Block 1\n0x76b4d3\n0x76b4d7"]
    BB2["Block 2\n0x76b4d9\n0x76b4de"]
    BB3["Block 3\n0x76b4e0\n0x76b4e4"]
    BB4["Block 4\n0x76b4e6\n0x76b4eb"]
    BB5["Block 5\n0x76b4fb\n0x76b4fc"]
    BB6["Block 6\n0x76b4ed\n0x76b4f5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76b4c9 | 0x76b4d1 | 0 | 2 |
| 1 | 0x76b4d3 | 0x76b4d7 | 1 | 1 |
| 2 | 0x76b4d9 | 0x76b4de | 2 | 2 |
| 3 | 0x76b4e0 | 0x76b4e4 | 1 | 1 |
| 4 | 0x76b4e6 | 0x76b4eb | 2 | 2 |
| 5 | 0x76b4fb | 0x76b4fc | 1 | 0 |
| 6 | 0x76b4ed | 0x76b4f5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x76b4c9, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076b4c9["FUN_0076b4c9"]
    FUN_0076b4c9_caller["FUN_0076b4c9"]
    FUN_0076b4c9_caller --> FUN_0076b4c9
    FUN_0076b4fd_caller["FUN_0076b4fd"]
    FUN_0076b4fd_caller --> FUN_0076b4c9
    None_callee[""]
    FUN_0076b4c9 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0076b4c9 --->|"indirect"| None_callee
    FUN_0076b4c9_callee["FUN_0076b4c9"]
    FUN_0076b4c9 -->|"call"| FUN_0076b4c9_callee
    _free_callee["_free"]
    FUN_0076b4c9 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076b4c9` | `—` | `0x76b4c9` |
| `FUN_0076b4fd` | `—` | `0x76b4fd` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x76b4d7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x76b4e4` | Yes | No |  |
| `FUN_0076b4c9` | `—` | `0x76b4c9` | `0x76b4ef` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x76b4f5` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76b500` | FUN_0076b4fd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b4ef` | FUN_0076b4c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
