# Function: `___InternalCxxFrameHandler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b3fc5` |
| **Signature** | `undefined ___InternalCxxFrameHandler(void)` |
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
 ___InternalCxxFrameHandler

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x14b3fc5\n0x14b3fdb"]
    BB1["Block 1\n0x14b3fdd\n0x14b3fdd"]
    BB2["Block 2\n0x14b3fe2\n0x14b3fe9"]
    BB3["Block 3\n0x14b400a\n0x14b400e"]
    BB4["Block 4\n0x14b4010\n0x14b4016"]
    BB5["Block 5\n0x14b4018\n0x14b401b"]
    BB6["Block 6\n0x14b401d\n0x14b4025"]
    BB7["Block 7\n0x14b4027\n0x14b4066"]
    BB8["Block 8\n0x14b4044\n0x14b405d"]
    BB9["Block 9\n0x14b3feb\n0x14b3fef"]
    BB10["Block 10\n0x14b3ff1\n0x14b3ff5"]
    BB11["Block 11\n0x14b3ff7\n0x14b4008"]
    BB12["Block 12\n0x14b4060\n0x14b4066"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b3fc5 | 0x14b3fdb | 0 | 2 |
| 1 | 0x14b3fdd | 0x14b3fdd | 1 | 1 |
| 2 | 0x14b3fe2 | 0x14b3fe9 | 2 | 2 |
| 3 | 0x14b400a | 0x14b400e | 1 | 2 |
| 4 | 0x14b4010 | 0x14b4016 | 1 | 2 |
| 5 | 0x14b4018 | 0x14b401b | 1 | 2 |
| 6 | 0x14b401d | 0x14b4025 | 1 | 2 |
| 7 | 0x14b4027 | 0x14b4066 | 1 | 0 |
| 8 | 0x14b4044 | 0x14b405d | 3 | 1 |
| 9 | 0x14b3feb | 0x14b3fef | 1 | 2 |
| 10 | 0x14b3ff1 | 0x14b3ff5 | 1 | 2 |
| 11 | 0x14b3ff7 | 0x14b4008 | 1 | 1 |
| 12 | 0x14b4060 | 0x14b4066 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | int |
| parameter | param_7 | EHRegistrationNode * |
| parameter | param_4 | void * |
| parameter | param_5 | _s_FuncInfo * |
| parameter | param_8 | uchar |
| parameter | param_2 | EHRegistrationNode * |
| parameter | param_3 | _CONTEXT * |
| parameter | param_1 | EHExceptionRecord * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b4094, 8) |
| call_arg | callee: (ram, 0x14b3869, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x14b3dd3, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___InternalCxxFrameHandler["___InternalCxxFrameHandler"]
    ___CxxFrameHandler_caller["___CxxFrameHandler"]
    ___CxxFrameHandler_caller --> ___InternalCxxFrameHandler
    TranslatorGuardHandler_caller["TranslatorGuardHandler"]
    TranslatorGuardHandler_caller --> ___InternalCxxFrameHandler
    _inconsistency_callee["_inconsistency"]
    ___InternalCxxFrameHandler -->|"call"| _inconsistency_callee
    ___FrameUnwindToState_callee["___FrameUnwindToState"]
    ___InternalCxxFrameHandler -->|"call"| ___FrameUnwindToState_callee
    None_callee[""]
    ___InternalCxxFrameHandler --->|"indirect"| None_callee
    FindHandler_callee["FindHandler"]
    ___InternalCxxFrameHandler -->|"call"| FindHandler_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___CxxFrameHandler` | `—` | `0x14b09fc` |
| `TranslatorGuardHandler` | `—` | `0x14b0b32` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_inconsistency` | `—` | `0x14b4094` | `0x14b3fdd` | No | No |  |
| `___FrameUnwindToState` | `—` | `0x14b3869` | `0x14b4000` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14b403d` | Yes | No |  |
| `FindHandler` | `—` | `0x14b3dd3` | `0x14b4058` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b0a1d` | ___CxxFrameHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b0b99` | TranslatorGuardHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
