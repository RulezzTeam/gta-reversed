# Function: `FUN_0115f53a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115f53a` |
| **Signature** | `undefined FUN_0115f53a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x115f53a\n0x115f55f"]
    BB1["Block 1\n0x115f561\n0x115f565"]
    BB2["Block 2\n0x115f567\n0x115f56f"]
    BB3["Block 3\n0x115f571\n0x115f576"]
    BB4["Block 4\n0x115f578\n0x115f57c"]
    BB5["Block 5\n0x115f57e\n0x115f582"]
    BB6["Block 6\n0x115f584\n0x115f58f"]
    BB7["Block 7\n0x115f591\n0x115f59e"]
    BB8["Block 8\n0x115f59f\n0x115f59f"]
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
| 0 | 0x115f53a | 0x115f55f | 0 | 2 |
| 1 | 0x115f561 | 0x115f565 | 1 | 2 |
| 2 | 0x115f567 | 0x115f56f | 1 | 2 |
| 3 | 0x115f571 | 0x115f576 | 1 | 2 |
| 4 | 0x115f578 | 0x115f57c | 2 | 2 |
| 5 | 0x115f57e | 0x115f582 | 1 | 2 |
| 6 | 0x115f584 | 0x115f58f | 1 | 2 |
| 7 | 0x115f591 | 0x115f59e | 1 | 1 |
| 8 | 0x115f59f | 0x115f59f | 7 | 0 |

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
| call_arg | callee: (ram, 0x115bc4e, 8) |
| call_arg | callee: (ram, 0x115bc33, 8) |
| call_arg | callee: (ram, 0x115bd8a, 8) |
| call_arg | callee: (ram, 0x115f392, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0115f53a["FUN_0115f53a"]
    CallCatchBlock_caller["CallCatchBlock"]
    CallCatchBlock_caller --> FUN_0115f53a
    _FindAndUnlinkFrame_callee["_FindAndUnlinkFrame"]
    FUN_0115f53a -->|"call"| _FindAndUnlinkFrame_callee
    IsExceptionObjectToBeDestroyed_callee["IsExceptionObjectToBeDestroyed"]
    FUN_0115f53a -->|"call"| IsExceptionObjectToBeDestroyed_callee
    __abnormal_termination_callee["__abnormal_termination"]
    FUN_0115f53a -->|"call"| __abnormal_termination_callee
    ___DestructExceptionObject_callee["___DestructExceptionObject"]
    FUN_0115f53a -->|"call"| ___DestructExceptionObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CallCatchBlock` | `—` | `0x115f3f6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_FindAndUnlinkFrame` | `—` | `0x115bc4e` | `0x115f543` | No | No |  |
| `IsExceptionObjectToBeDestroyed` | `—` | `0x115bc33` | `0x115f587` | No | No |  |
| `__abnormal_termination` | `—` | `0x115bd8a` | `0x115f591` | No | No |  |
| `___DestructExceptionObject` | `—` | `0x115f392` | `0x115f598` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115f523` | CallCatchBlock | — | UNCONDITIONAL_CALL | Yes | Yes |
