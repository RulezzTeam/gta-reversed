# Function: `___FrameUnwindToState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146bb54` |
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
    BB0["Block 0\n0x146bb54\n0x146bb73"]
    BB1["Block 1\n0x146bb76\n0x146bb79"]
    BB2["Block 2\n0x146bb7b\n0x146bb7e"]
    BB3["Block 3\n0x146bb80\n0x146bb83"]
    BB4["Block 4\n0x146bb85\n0x146bb85"]
    BB5["Block 5\n0x146bb8a\n0x146bba4"]
    BB6["Block 6\n0x146bba6\n0x146bbb6"]
    BB7["Block 7\n0x146bbdf\n0x146bbeb"]
    BB8["Block 8\n0x146bbed\n0x146bbed"]
    BB9["Block 9\n0x146bbf2\n0x146bbfa"]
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
| 0 | 0x146bb54 | 0x146bb73 | 0 | 1 |
| 1 | 0x146bb76 | 0x146bb79 | 3 | 2 |
| 2 | 0x146bb7b | 0x146bb7e | 1 | 2 |
| 3 | 0x146bb80 | 0x146bb83 | 1 | 2 |
| 4 | 0x146bb85 | 0x146bb85 | 2 | 1 |
| 5 | 0x146bb8a | 0x146bba4 | 2 | 2 |
| 6 | 0x146bba6 | 0x146bbb6 | 1 | 1 |
| 7 | 0x146bbdf | 0x146bbeb | 1 | 2 |
| 8 | 0x146bbed | 0x146bbed | 1 | 1 |
| 9 | 0x146bbf2 | 0x146bbfa | 2 | 0 |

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
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146c37f, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x146c3ac, 8) |
| call_arg | callee: (ram, 0x146bc01, 8) |
| call_arg | callee: (ram, 0x146c37f, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___FrameUnwindToState["___FrameUnwindToState"]
    CatchIt_caller["CatchIt"]
    CatchIt_caller --> ___FrameUnwindToState
    ___InternalCxxFrameHandler_caller["___InternalCxxFrameHandler"]
    ___InternalCxxFrameHandler_caller --> ___FrameUnwindToState
    _inconsistency_callee["_inconsistency"]
    ___FrameUnwindToState -->|"call"| _inconsistency_callee
    __CallSettingFrame_12_callee["__CallSettingFrame@12"]
    ___FrameUnwindToState -->|"call"| __CallSettingFrame_12_callee
    FUN_0146bc01_callee["FUN_0146bc01"]
    ___FrameUnwindToState -->|"call"| FUN_0146bc01_callee
    _inconsistency_callee["_inconsistency"]
    ___FrameUnwindToState -->|"call"| _inconsistency_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CatchIt` | `—` | `0x146bf9b` |
| `___InternalCxxFrameHandler` | `—` | `0x146c2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_inconsistency` | `—` | `0x146c37f` | `0x146bb85` | No | No |  |
| `__CallSettingFrame@12` | `—` | `0x146c3ac` | `0x146bbb6` | No | No |  |
| `FUN_0146bc01` | `—` | `0x146bc01` | `0x146bbe3` | No | No |  |
| `_inconsistency` | `—` | `0x146c37f` | `0x146bbed` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146c2eb` | ___InternalCxxFrameHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146bfcc` | CatchIt | — | UNCONDITIONAL_CALL | Yes | Yes |
