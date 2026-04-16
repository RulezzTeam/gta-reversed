# Function: `CatchIt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146bf9b` |
| **Signature** | `void CatchIt(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, _s_TryBlockMapEntry * param_8, int param_9, EHRegistrationNode * param_10, uchar param_11)` |
| **Return Type** | `void` |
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
    BB0["Block 0\n0x146bf9b\n0x146bfa0"]
    BB1["Block 1\n0x146bfa2\n0x146bfae"]
    BB2["Block 2\n0x146bfaf\n0x146bfb6"]
    BB3["Block 3\n0x146bfb8\n0x146bfb9"]
    BB4["Block 4\n0x146bfbe\n0x146bff7"]
    BB5["Block 5\n0x146bff9\n0x146bffb"]
    BB6["Block 6\n0x146c000\n0x146c001"]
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
| 0 | 0x146bf9b | 0x146bfa0 | 0 | 2 |
| 1 | 0x146bfa2 | 0x146bfae | 1 | 1 |
| 2 | 0x146bfaf | 0x146bfb6 | 2 | 2 |
| 3 | 0x146bfb8 | 0x146bfb9 | 1 | 1 |
| 4 | 0x146bfbe | 0x146bff7 | 2 | 2 |
| 5 | 0x146bff9 | 0x146bffb | 1 | 1 |
| 6 | 0x146c000 | 0x146c001 | 2 | 0 |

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
| call_arg | callee: (ram, 0x146be1f, 8) |
| call_arg | callee: (ram, 0x1468918, 8) |
| call_arg | callee: (ram, 0x146bb54, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x146bc75, 8) |
| call_arg | callee: (ram, 0x14688e1, 8) |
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
| `FindHandler` | `—` | `0x146c0be` |
| `FindHandlerForForeignException` | `—` | `0x146c002` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BuildCatchObject` | `—` | `0x146be1f` | `0x146bfa8` | No | No |  |
| `_UnwindNestedFrames` | `—` | `0x1468918` | `0x146bfbe` | No | No |  |
| `___FrameUnwindToState` | `—` | `0x146bb54` | `0x146bfcc` | No | No |  |
| `CallCatchBlock` | `—` | `0x146bc75` | `0x146bfed` | No | No |  |
| `_JumpToContinuation` | `—` | `0x14688e1` | `0x146bffb` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146c24b` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c0a0` | FindHandlerForForeignException | — | UNCONDITIONAL_CALL | Yes | Yes |
