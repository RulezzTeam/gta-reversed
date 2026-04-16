# Function: `FUN_014b3ace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b3ace` |
| **Signature** | `undefined FUN_014b3ace(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x14b3ace\n0x14b3af3"]
    BB1["Block 1\n0x14b3af5\n0x14b3af9"]
    BB2["Block 2\n0x14b3afb\n0x14b3b03"]
    BB3["Block 3\n0x14b3b05\n0x14b3b0a"]
    BB4["Block 4\n0x14b3b0c\n0x14b3b10"]
    BB5["Block 5\n0x14b3b12\n0x14b3b16"]
    BB6["Block 6\n0x14b3b18\n0x14b3b23"]
    BB7["Block 7\n0x14b3b25\n0x14b3b32"]
    BB8["Block 8\n0x14b3b33\n0x14b3b33"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b3ace | 0x14b3af3 | 0 | 2 |
| 1 | 0x14b3af5 | 0x14b3af9 | 1 | 2 |
| 2 | 0x14b3afb | 0x14b3b03 | 1 | 2 |
| 3 | 0x14b3b05 | 0x14b3b0a | 1 | 2 |
| 4 | 0x14b3b0c | 0x14b3b10 | 2 | 2 |
| 5 | 0x14b3b12 | 0x14b3b16 | 1 | 2 |
| 6 | 0x14b3b18 | 0x14b3b23 | 1 | 2 |
| 7 | 0x14b3b25 | 0x14b3b32 | 1 | 1 |
| 8 | 0x14b3b33 | 0x14b3b33 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14b0c92, 8) |
| call_arg | callee: (ram, 0x14b0c77, 8) |
| call_arg | callee: (ram, 0x14b0dce, 8) |
| call_arg | callee: (ram, 0x14b3926, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014b3ace["FUN_014b3ace"]
    CallCatchBlock_caller["CallCatchBlock"]
    CallCatchBlock_caller --> FUN_014b3ace
    _FindAndUnlinkFrame_callee["_FindAndUnlinkFrame"]
    FUN_014b3ace -->|"call"| _FindAndUnlinkFrame_callee
    IsExceptionObjectToBeDestroyed_callee["IsExceptionObjectToBeDestroyed"]
    FUN_014b3ace -->|"call"| IsExceptionObjectToBeDestroyed_callee
    __abnormal_termination_callee["__abnormal_termination"]
    FUN_014b3ace -->|"call"| __abnormal_termination_callee
    ___DestructExceptionObject_callee["___DestructExceptionObject"]
    FUN_014b3ace -->|"call"| ___DestructExceptionObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CallCatchBlock` | `—` | `0x14b398a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_FindAndUnlinkFrame` | `—` | `0x14b0c92` | `0x14b3ad7` | No | No |  |
| `IsExceptionObjectToBeDestroyed` | `—` | `0x14b0c77` | `0x14b3b1b` | No | No |  |
| `__abnormal_termination` | `—` | `0x14b0dce` | `0x14b3b25` | No | No |  |
| `___DestructExceptionObject` | `—` | `0x14b3926` | `0x14b3b2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b3ab7` | CallCatchBlock | — | UNCONDITIONAL_CALL | Yes | Yes |
