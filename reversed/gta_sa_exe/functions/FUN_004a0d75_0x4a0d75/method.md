# Function: `FUN_004a0d75`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a0d75` |
| **Signature** | `undefined FUN_004a0d75(void)` |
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
    BB0["Block 0\n0x4a0d75\n0x4a0d77"]
    BB1["Block 1\n0x4a0d7e\n0x4a0d7e"]
    BB2["Block 2\n0x4a0d79\n0x4a0d7c"]
    BB3["Block 3\n0x4a0d83\n0x4a0db8"]
    BB4["Block 4\n0x4a0dba\n0x4a0dd0"]
    BB5["Block 5\n0x4a0dd2\n0x4a0dd4"]
    BB6["Block 6\n0x4a0dd9\n0x4a0dd9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a0d75 | 0x4a0d77 | 0 | 2 |
| 1 | 0x4a0d7e | 0x4a0d7e | 1 | 1 |
| 2 | 0x4a0d79 | 0x4a0d7c | 1 | 1 |
| 3 | 0x4a0d83 | 0x4a0db8 | 2 | 2 |
| 4 | 0x4a0dba | 0x4a0dd0 | 1 | 2 |
| 5 | 0x4a0dd2 | 0x4a0dd4 | 1 | 1 |
| 6 | 0x4a0dd9 | 0x4a0dd9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| call_arg | callee: (ram, 0x4aa3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a0d75["FUN_004a0d75"]
    FUN_00404d09_caller["FUN_00404d09"]
    FUN_00404d09_caller --> FUN_004a0d75
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_004a0d75 -->|"call"| FUN_004a9be0_callee
    FUN_004aa3d0_callee["FUN_004aa3d0"]
    FUN_004a0d75 -->|"call"| FUN_004aa3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00404d09` | `—` | `0x404d09` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x4a0dc9` | No | No |  |
| `FUN_004aa3d0` | `—` | `0x4aa3d0` | `0x4a0dd4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x404d19` | FUN_00404d09 | — | UNCONDITIONAL_CALL | Yes | Yes |
