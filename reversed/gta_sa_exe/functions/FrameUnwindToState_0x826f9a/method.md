# Function: `___FrameUnwindToState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x826f9a` |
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
    BB0["Block 0\n0x826f9a\n0x826fbf"]
    BB1["Block 1\n0x826fc2\n0x826fc5"]
    BB2["Block 2\n0x826fc7\n0x826fca"]
    BB3["Block 3\n0x826fcc\n0x826fcf"]
    BB4["Block 4\n0x826fd1\n0x826fd1"]
    BB5["Block 5\n0x826fd6\n0x826ff0"]
    BB6["Block 6\n0x826ff2\n0x827002"]
    BB7["Block 7\n0x82702b\n0x827037"]
    BB8["Block 8\n0x827039\n0x827039"]
    BB9["Block 9\n0x82703e\n0x827046"]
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
| 0 | 0x826f9a | 0x826fbf | 0 | 1 |
| 1 | 0x826fc2 | 0x826fc5 | 3 | 2 |
| 2 | 0x826fc7 | 0x826fca | 1 | 2 |
| 3 | 0x826fcc | 0x826fcf | 1 | 2 |
| 4 | 0x826fd1 | 0x826fd1 | 2 | 1 |
| 5 | 0x826fd6 | 0x826ff0 | 2 | 2 |
| 6 | 0x826ff2 | 0x827002 | 1 | 1 |
| 7 | 0x82702b | 0x827037 | 1 | 2 |
| 8 | 0x827039 | 0x827039 | 1 | 1 |
| 9 | 0x82703e | 0x827046 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `p_Var1` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar3` | local | 1 |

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
| call_arg | callee: (ram, 0x827b3d, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x827adf, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x827da0, 8) |
| call_arg | callee: (ram, 0x82704d, 8) |
| call_arg | callee: (ram, 0x827adf, 8) |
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
    __getptd_callee["__getptd"]
    ___FrameUnwindToState -->|"call"| __getptd_callee
    _inconsistency_callee["_inconsistency"]
    ___FrameUnwindToState -->|"call"| _inconsistency_callee
    __CallSettingFrame_12_callee["__CallSettingFrame@12"]
    ___FrameUnwindToState -->|"call"| __CallSettingFrame_12_callee
    FUN_0082704d_callee["FUN_0082704d"]
    ___FrameUnwindToState -->|"call"| FUN_0082704d_callee
    _inconsistency_callee["_inconsistency"]
    ___FrameUnwindToState -->|"call"| _inconsistency_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CatchIt` | `—` | `0x8276e7` |
| `___InternalCxxFrameHandler` | `—` | `0x8279f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x826faf` | No | No |  |
| `_inconsistency` | `—` | `0x827adf` | `0x826fd1` | No | No |  |
| `__CallSettingFrame@12` | `—` | `0x827da0` | `0x827002` | No | No |  |
| `FUN_0082704d` | `—` | `0x82704d` | `0x82702f` | No | No |  |
| `_inconsistency` | `—` | `0x827adf` | `0x827039` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x827a2b` | ___InternalCxxFrameHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827718` | CatchIt | — | UNCONDITIONAL_CALL | Yes | Yes |
