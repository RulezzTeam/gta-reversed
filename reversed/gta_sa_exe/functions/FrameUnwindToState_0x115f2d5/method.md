# Function: `___FrameUnwindToState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115f2d5` |
| **Signature** | `undefined ___FrameUnwindToState(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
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
    BB0["Block 0\n0x115f2d5\n0x115f2f4"]
    BB1["Block 1\n0x115f2f7\n0x115f2fa"]
    BB2["Block 2\n0x115f2fc\n0x115f2ff"]
    BB3["Block 3\n0x115f301\n0x115f304"]
    BB4["Block 4\n0x115f306\n0x115f306"]
    BB5["Block 5\n0x115f30b\n0x115f325"]
    BB6["Block 6\n0x115f327\n0x115f337"]
    BB7["Block 7\n0x115f360\n0x115f36c"]
    BB8["Block 8\n0x115f36e\n0x115f36e"]
    BB9["Block 9\n0x115f373\n0x115f37b"]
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
| 0 | 0x115f2d5 | 0x115f2f4 | 0 | 1 |
| 1 | 0x115f2f7 | 0x115f2fa | 3 | 2 |
| 2 | 0x115f2fc | 0x115f2ff | 1 | 2 |
| 3 | 0x115f301 | 0x115f304 | 1 | 2 |
| 4 | 0x115f306 | 0x115f306 | 2 | 1 |
| 5 | 0x115f30b | 0x115f325 | 2 | 2 |
| 6 | 0x115f327 | 0x115f337 | 1 | 1 |
| 7 | 0x115f360 | 0x115f36c | 1 | 2 |
| 8 | 0x115f36e | 0x115f36e | 1 | 1 |
| 9 | 0x115f373 | 0x115f37b | 2 | 0 |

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
| call_arg | callee: (ram, 0x115fb00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115fb30, 8) |
| call_arg | callee: (ram, 0x115f382, 8) |
| call_arg | callee: (ram, 0x115fb00, 8) |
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
    FUN_0115f382_callee["FUN_0115f382"]
    ___FrameUnwindToState -->|"call"| FUN_0115f382_callee
    _inconsistency_callee["_inconsistency"]
    ___FrameUnwindToState -->|"call"| _inconsistency_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CatchIt` | `—` | `0x115f71c` |
| `___InternalCxxFrameHandler` | `—` | `0x115fa31` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_inconsistency` | `—` | `0x115fb00` | `0x115f306` | No | No |  |
| `__CallSettingFrame@12` | `—` | `0x115fb30` | `0x115f337` | No | No |  |
| `FUN_0115f382` | `—` | `0x115f382` | `0x115f364` | No | No |  |
| `_inconsistency` | `—` | `0x115fb00` | `0x115f36e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115fa6c` | ___InternalCxxFrameHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f74d` | CatchIt | — | UNCONDITIONAL_CALL | Yes | Yes |
