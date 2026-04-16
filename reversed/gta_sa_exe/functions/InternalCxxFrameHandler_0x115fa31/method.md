# Function: `___InternalCxxFrameHandler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115fa31` |
| **Signature** | `undefined ___InternalCxxFrameHandler(void)` |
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
 ___InternalCxxFrameHandler

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x115fa31\n0x115fa47"]
    BB1["Block 1\n0x115fa49\n0x115fa49"]
    BB2["Block 2\n0x115fa4e\n0x115fa55"]
    BB3["Block 3\n0x115fa76\n0x115fa7a"]
    BB4["Block 4\n0x115fa7c\n0x115fa82"]
    BB5["Block 5\n0x115fa84\n0x115fa87"]
    BB6["Block 6\n0x115fa89\n0x115fa91"]
    BB7["Block 7\n0x115fa93\n0x115fad2"]
    BB8["Block 8\n0x115fab0\n0x115fac9"]
    BB9["Block 9\n0x115fa57\n0x115fa5b"]
    BB10["Block 10\n0x115fa5d\n0x115fa61"]
    BB11["Block 11\n0x115fa63\n0x115fa74"]
    BB12["Block 12\n0x115facc\n0x115fad2"]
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
| 0 | 0x115fa31 | 0x115fa47 | 0 | 2 |
| 1 | 0x115fa49 | 0x115fa49 | 1 | 1 |
| 2 | 0x115fa4e | 0x115fa55 | 2 | 2 |
| 3 | 0x115fa76 | 0x115fa7a | 1 | 2 |
| 4 | 0x115fa7c | 0x115fa82 | 1 | 2 |
| 5 | 0x115fa84 | 0x115fa87 | 1 | 2 |
| 6 | 0x115fa89 | 0x115fa91 | 1 | 2 |
| 7 | 0x115fa93 | 0x115fad2 | 1 | 0 |
| 8 | 0x115fab0 | 0x115fac9 | 3 | 1 |
| 9 | 0x115fa57 | 0x115fa5b | 1 | 2 |
| 10 | 0x115fa5d | 0x115fa61 | 1 | 2 |
| 11 | 0x115fa63 | 0x115fa74 | 1 | 1 |
| 12 | 0x115facc | 0x115fad2 | 5 | 0 |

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
| parameter | param_7 | EHRegistrationNode * |
| parameter | param_6 | int |
| parameter | param_5 | _s_FuncInfo * |
| parameter | param_4 | void * |
| parameter | param_8 | uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115fb00, 8) |
| call_arg | callee: (ram, 0x115f2d5, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115f83f, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___InternalCxxFrameHandler["___InternalCxxFrameHandler"]
    TranslatorGuardHandler_caller["TranslatorGuardHandler"]
    TranslatorGuardHandler_caller --> ___InternalCxxFrameHandler
    ___CxxFrameHandler_caller["___CxxFrameHandler"]
    ___CxxFrameHandler_caller --> ___InternalCxxFrameHandler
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
| `TranslatorGuardHandler` | `—` | `0x115baee` |
| `___CxxFrameHandler` | `—` | `0x115b9b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_inconsistency` | `—` | `0x115fb00` | `0x115fa49` | No | No |  |
| `___FrameUnwindToState` | `—` | `0x115f2d5` | `0x115fa6c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x115faa9` | Yes | No |  |
| `FindHandler` | `—` | `0x115f83f` | `0x115fac4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115b9d9` | ___CxxFrameHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115bb55` | TranslatorGuardHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115ba20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
