# Function: `___FrameUnwindToState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b3869` |
| **Signature** | `undefined ___FrameUnwindToState(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 ___FrameUnwindToState

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x14b3869\n0x14b3888"]
    BB1["Block 1\n0x14b388b\n0x14b388e"]
    BB2["Block 2\n0x14b3890\n0x14b3893"]
    BB3["Block 3\n0x14b3895\n0x14b3898"]
    BB4["Block 4\n0x14b389a\n0x14b389a"]
    BB5["Block 5\n0x14b389f\n0x14b38b9"]
    BB6["Block 6\n0x14b38bb\n0x14b38cb"]
    BB7["Block 7\n0x14b38f4\n0x14b3900"]
    BB8["Block 8\n0x14b3902\n0x14b3902"]
    BB9["Block 9\n0x14b3907\n0x14b390f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB1
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b3869 | 0x14b3888 | 0 | 1 |
| 1 | 0x14b388b | 0x14b388e | 3 | 2 |
| 2 | 0x14b3890 | 0x14b3893 | 1 | 2 |
| 3 | 0x14b3895 | 0x14b3898 | 1 | 2 |
| 4 | 0x14b389a | 0x14b389a | 2 | 1 |
| 5 | 0x14b389f | 0x14b38b9 | 2 | 2 |
| 6 | 0x14b38bb | 0x14b38cb | 1 | 1 |
| 7 | 0x14b38f4 | 0x14b3900 | 1 | 2 |
| 8 | 0x14b3902 | 0x14b3902 | 1 | 1 |
| 9 | 0x14b3907 | 0x14b390f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_4 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b4094, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14b40cc, 8) |
| call_arg | callee: (ram, 0x14b3916, 8) |
| call_arg | callee: (ram, 0x14b4094, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___FrameUnwindToState["___FrameUnwindToState"]
    ___InternalCxxFrameHandler_caller["___InternalCxxFrameHandler"]
    ___InternalCxxFrameHandler_caller --> ___FrameUnwindToState
    CatchIt_caller["CatchIt"]
    CatchIt_caller --> ___FrameUnwindToState
    _inconsistency_callee["_inconsistency"]
    ___FrameUnwindToState -->|"call"| _inconsistency_callee
    __CallSettingFrame_12_callee["__CallSettingFrame@12"]
    ___FrameUnwindToState -->|"call"| __CallSettingFrame_12_callee
    FUN_014b3916_callee["FUN_014b3916"]
    ___FrameUnwindToState -->|"call"| FUN_014b3916_callee
    _inconsistency_callee["_inconsistency"]
    ___FrameUnwindToState -->|"call"| _inconsistency_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___InternalCxxFrameHandler` | `—` | `0x14b3fc5` |
| `CatchIt` | `—` | `0x14b3cb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_inconsistency` | `—` | `0x14b4094` | `0x14b389a` | No | No |  |
| `__CallSettingFrame@12` | `—` | `0x14b40cc` | `0x14b38cb` | No | No |  |
| `FUN_014b3916` | `—` | `0x14b3916` | `0x14b38f8` | No | No |  |
| `_inconsistency` | `—` | `0x14b4094` | `0x14b3902` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b4000` | ___InternalCxxFrameHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b3ce1` | CatchIt | — | UNCONDITIONAL_CALL | Yes | Yes |
