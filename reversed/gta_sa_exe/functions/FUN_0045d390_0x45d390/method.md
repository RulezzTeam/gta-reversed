# Function: `FUN_0045d390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45d390` |
| **Signature** | `undefined FUN_0045d390(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x45d390\n0x45d3a5"]
    BB1["Block 1\n0x45d3a7\n0x45d3a9"]
    BB2["Block 2\n0x45d3b0\n0x45d3c0"]
    BB3["Block 3\n0x45d3c2\n0x45d3c6"]
    BB4["Block 4\n0x45d3c8\n0x45d3ce"]
    BB5["Block 5\n0x45d3d1\n0x45d3d3"]
    BB6["Block 6\n0x45d3d5\n0x45d3da"]
    BB7["Block 7\n0x45d3dc\n0x45d3de"]
    BB8["Block 8\n0x45d3e4\n0x45d3f4"]
    BB9["Block 9\n0x45d3f6\n0x45d3fb"]
    BB10["Block 10\n0x45d3fd\n0x45d40e"]
    BB11["Block 11\n0x45d410\n0x45d416"]
    BB12["Block 12\n0x45d41b\n0x45d41d"]
    BB13["Block 13\n0x45d41f\n0x45d423"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45d390 | 0x45d3a5 | 0 | 2 |
| 1 | 0x45d3a7 | 0x45d3a9 | 1 | 1 |
| 2 | 0x45d3b0 | 0x45d3c0 | 2 | 2 |
| 3 | 0x45d3c2 | 0x45d3c6 | 1 | 2 |
| 4 | 0x45d3c8 | 0x45d3ce | 1 | 1 |
| 5 | 0x45d3d1 | 0x45d3d3 | 3 | 2 |
| 6 | 0x45d3d5 | 0x45d3da | 2 | 2 |
| 7 | 0x45d3dc | 0x45d3de | 1 | 1 |
| 8 | 0x45d3e4 | 0x45d3f4 | 2 | 2 |
| 9 | 0x45d3f6 | 0x45d3fb | 1 | 2 |
| 10 | 0x45d3fd | 0x45d40e | 1 | 2 |
| 11 | 0x45d410 | 0x45d416 | 1 | 1 |
| 12 | 0x45d41b | 0x45d41d | 4 | 2 |
| 13 | 0x45d41f | 0x45d423 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 4 |
| `iVar4` | local | 6 |
| `iVar5` | local | 6 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (ram, 0x705b30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0045d390["FUN_0045d390"]
    FUN_0156d320_caller["FUN_0156d320"]
    FUN_0156d320_caller --> FUN_0045d390
    FUN_00563280_callee["FUN_00563280"]
    FUN_0045d390 -->|"call"| FUN_00563280_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_0045d390 -->|"call"| FUN_00563280_callee
    FUN_00705b30_callee["FUN_00705b30"]
    FUN_0045d390 -->|"call"| FUN_00705b30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156d320` | `—` | `0x156d320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563280` | `—` | `0x563280` | `0x45d3c9` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x45d3fe` | No | No |  |
| `FUN_00705b30` | `—` | `0x705b30` | `0x45d416` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156d489` | FUN_0156d320 | — | UNCONDITIONAL_CALL | Yes | Yes |
