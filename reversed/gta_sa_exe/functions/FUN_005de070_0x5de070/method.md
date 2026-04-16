# Function: `FUN_005de070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5de070` |
| **Signature** | `undefined FUN_005de070(void)` |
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
    BB0["Block 0\n0x5de070\n0x5de07d"]
    BB1["Block 1\n0x5de080\n0x5de084"]
    BB2["Block 2\n0x5de086\n0x5de0ab"]
    BB3["Block 3\n0x5de0ad\n0x5de0ae"]
    BB4["Block 4\n0x5de0b3\n0x5de0b3"]
    BB5["Block 5\n0x5de0b9\n0x5de0bd"]
    BB6["Block 6\n0x5de0bf\n0x5de0c1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5de070 | 0x5de07d | 0 | 1 |
| 1 | 0x5de080 | 0x5de084 | 2 | 2 |
| 2 | 0x5de086 | 0x5de0ab | 1 | 2 |
| 3 | 0x5de0ad | 0x5de0ae | 1 | 1 |
| 4 | 0x5de0b3 | 0x5de0b3 | 2 | 1 |
| 5 | 0x5de0b9 | 0x5de0bd | 2 | 2 |
| 6 | 0x5de0bf | 0x5de0c1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005de070["FUN_005de070"]
    FUN_005de0d0_caller["FUN_005de0d0"]
    FUN_005de0d0_caller --> FUN_005de070
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005de070 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005de0d0` | `—` | `0x5de0d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x5de0ae` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5de133` | FUN_005de0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
