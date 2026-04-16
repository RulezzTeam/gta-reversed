# Function: `FUN_01138d90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1138d90` |
| **Signature** | `undefined FUN_01138d90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x1138d90\n0x1138db1"]
    BB1["Block 1\n0x1138dba\n0x1138dc6"]
    BB2["Block 2\n0x1138dc8\n0x1138dd4"]
    BB3["Block 3\n0x1138dd6\n0x1138de2"]
    BB4["Block 4\n0x1138deb\n0x1138deb"]
    BB5["Block 5\n0x1138de4\n0x1138de9"]
    BB6["Block 6\n0x1138db3\n0x1138db8"]
    BB7["Block 7\n0x1138ded\n0x1138df0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1138d90 | 0x1138db1 | 0 | 2 |
| 1 | 0x1138dba | 0x1138dc6 | 1 | 2 |
| 2 | 0x1138dc8 | 0x1138dd4 | 1 | 2 |
| 3 | 0x1138dd6 | 0x1138de2 | 1 | 2 |
| 4 | 0x1138deb | 0x1138deb | 1 | 1 |
| 5 | 0x1138de4 | 0x1138de9 | 3 | 1 |
| 6 | 0x1138db3 | 0x1138db8 | 1 | 1 |
| 7 | 0x1138ded | 0x1138df0 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_134` | local | 2 |
| `iStack_13c` | local | 2 |
| `iStack_140` | local | 2 |
| `iStack_94` | local | 2 |
| `iStack_9c` | local | 2 |
| `iStack_a0` | local | 2 |
| `iVar1` | local | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1137d70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01138d90["FUN_01138d90"]
    FUN_01138ca0_caller["FUN_01138ca0"]
    FUN_01138ca0_caller --> FUN_01138d90
    FUN_01137d70_callee["FUN_01137d70"]
    FUN_01138d90 -->|"call"| FUN_01137d70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01138ca0` | `—` | `0x1138ca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01137d70` | `—` | `0x1137d70` | `0x1138da7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1138cac` | FUN_01138ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
