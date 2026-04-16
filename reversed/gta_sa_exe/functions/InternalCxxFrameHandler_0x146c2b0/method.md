# Function: `___InternalCxxFrameHandler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146c2b0` |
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
    BB0["Block 0\n0x146c2b0\n0x146c2c6"]
    BB1["Block 1\n0x146c2c8\n0x146c2c8"]
    BB2["Block 2\n0x146c2cd\n0x146c2d4"]
    BB3["Block 3\n0x146c2f5\n0x146c2f9"]
    BB4["Block 4\n0x146c2fb\n0x146c301"]
    BB5["Block 5\n0x146c303\n0x146c306"]
    BB6["Block 6\n0x146c308\n0x146c310"]
    BB7["Block 7\n0x146c312\n0x146c351"]
    BB8["Block 8\n0x146c32f\n0x146c348"]
    BB9["Block 9\n0x146c2d6\n0x146c2da"]
    BB10["Block 10\n0x146c2dc\n0x146c2e0"]
    BB11["Block 11\n0x146c2e2\n0x146c2f3"]
    BB12["Block 12\n0x146c34b\n0x146c351"]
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
| 0 | 0x146c2b0 | 0x146c2c6 | 0 | 2 |
| 1 | 0x146c2c8 | 0x146c2c8 | 1 | 1 |
| 2 | 0x146c2cd | 0x146c2d4 | 2 | 2 |
| 3 | 0x146c2f5 | 0x146c2f9 | 1 | 2 |
| 4 | 0x146c2fb | 0x146c301 | 1 | 2 |
| 5 | 0x146c303 | 0x146c306 | 1 | 2 |
| 6 | 0x146c308 | 0x146c310 | 1 | 2 |
| 7 | 0x146c312 | 0x146c351 | 1 | 0 |
| 8 | 0x146c32f | 0x146c348 | 3 | 1 |
| 9 | 0x146c2d6 | 0x146c2da | 1 | 2 |
| 10 | 0x146c2dc | 0x146c2e0 | 1 | 2 |
| 11 | 0x146c2e2 | 0x146c2f3 | 1 | 1 |
| 12 | 0x146c34b | 0x146c351 | 5 | 0 |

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
| parameter | param_3 | _CONTEXT * |
| parameter | param_2 | EHRegistrationNode * |
| parameter | param_1 | EHExceptionRecord * |
| parameter | param_8 | uchar |
| parameter | param_7 | EHRegistrationNode * |
| parameter | param_6 | int |
| parameter | param_5 | _s_FuncInfo * |
| parameter | param_4 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146c37f, 8) |
| call_arg | callee: (ram, 0x146bb54, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x146c0be, 8) |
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
| `___CxxFrameHandler` | `—` | `0x146896a` |
| `TranslatorGuardHandler` | `—` | `0x1468aa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_inconsistency` | `—` | `0x146c37f` | `0x146c2c8` | No | No |  |
| `___FrameUnwindToState` | `—` | `0x146bb54` | `0x146c2eb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x146c328` | Yes | No |  |
| `FindHandler` | `—` | `0x146c0be` | `0x146c343` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146898b` | ___CxxFrameHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1468b07` | TranslatorGuardHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
