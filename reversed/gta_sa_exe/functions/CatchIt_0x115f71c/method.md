# Function: `CatchIt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115f71c` |
| **Signature** | `void CatchIt(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, _s_TryBlockMapEntry * param_8, int param_9, EHRegistrationNode * param_10, uchar param_11)` |
| **Return Type** | `void` |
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
 void __cdecl CatchIt(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,struct _s_HandlerType const *,struct _s_CatchableType const *,struct _s_TryBlockMapEntry const *,int,struct EHRegistrationNode *,unsigned char)

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | EHExceptionRecord * | stack[4] |
| 1 | param_2 | EHRegistrationNode * | stack[8] |
| 2 | param_3 | _CONTEXT * | stack[12] |
| 3 | param_4 | void * | stack[16] |
| 4 | param_5 | _s_FuncInfo * | stack[20] |
| 5 | param_6 | _s_HandlerType * | stack[24] |
| 6 | param_7 | _s_CatchableType * | stack[28] |
| 7 | param_8 | _s_TryBlockMapEntry * | stack[32] |
| 8 | param_9 | int | stack[36] |
| 9 | param_10 | EHRegistrationNode * | stack[40] |
| 10 | param_11 | uchar | stack[44] |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x115f71c\n0x115f721"]
    BB1["Block 1\n0x115f723\n0x115f72f"]
    BB2["Block 2\n0x115f730\n0x115f737"]
    BB3["Block 3\n0x115f739\n0x115f73a"]
    BB4["Block 4\n0x115f73f\n0x115f778"]
    BB5["Block 5\n0x115f77a\n0x115f77c"]
    BB6["Block 6\n0x115f781\n0x115f782"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115f71c | 0x115f721 | 0 | 2 |
| 1 | 0x115f723 | 0x115f72f | 1 | 1 |
| 2 | 0x115f730 | 0x115f737 | 2 | 2 |
| 3 | 0x115f739 | 0x115f73a | 1 | 1 |
| 4 | 0x115f73f | 0x115f778 | 2 | 2 |
| 5 | 0x115f77a | 0x115f77c | 1 | 1 |
| 6 | 0x115f781 | 0x115f782 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `p_Var2` | local | 2 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 4 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pvVar1` | local | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | EHExceptionRecord * |
| parameter | param_2 | EHRegistrationNode * |
| parameter | param_3 | _CONTEXT * |
| parameter | param_4 | void * |
| parameter | param_5 | _s_FuncInfo * |
| parameter | param_6 | _s_HandlerType * |
| parameter | param_7 | _s_CatchableType * |
| parameter | param_8 | _s_TryBlockMapEntry * |
| parameter | param_9 | int |
| parameter | param_10 | EHRegistrationNode * |
| parameter | param_11 | uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115f5a0, 8) |
| call_arg | callee: (ram, 0x115b966, 8) |
| call_arg | callee: (ram, 0x115f2d5, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115f3f6, 8) |
| call_arg | callee: (ram, 0x115b92f, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    CatchIt["CatchIt"]
    FindHandler_caller["FindHandler"]
    FindHandler_caller --> CatchIt
    FindHandlerForForeignException_caller["FindHandlerForForeignException"]
    FindHandlerForForeignException_caller --> CatchIt
    BuildCatchObject_callee["BuildCatchObject"]
    CatchIt -->|"call"| BuildCatchObject_callee
    _UnwindNestedFrames_callee["_UnwindNestedFrames"]
    CatchIt -->|"call"| _UnwindNestedFrames_callee
    ___FrameUnwindToState_callee["___FrameUnwindToState"]
    CatchIt -->|"call"| ___FrameUnwindToState_callee
    CallCatchBlock_callee["CallCatchBlock"]
    CatchIt -->|"call"| CallCatchBlock_callee
    _JumpToContinuation_callee["_JumpToContinuation"]
    CatchIt -->|"call"| _JumpToContinuation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindHandler` | `—` | `0x115f83f` |
| `FindHandlerForForeignException` | `—` | `0x115f783` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BuildCatchObject` | `—` | `0x115f5a0` | `0x115f729` | No | No |  |
| `_UnwindNestedFrames` | `—` | `0x115b966` | `0x115f73f` | No | No |  |
| `___FrameUnwindToState` | `—` | `0x115f2d5` | `0x115f74d` | No | No |  |
| `CallCatchBlock` | `—` | `0x115f3f6` | `0x115f76e` | No | No |  |
| `_JumpToContinuation` | `—` | `0x115b92f` | `0x115f77c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115f9cc` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f821` | FindHandlerForForeignException | — | UNCONDITIONAL_CALL | Yes | Yes |
