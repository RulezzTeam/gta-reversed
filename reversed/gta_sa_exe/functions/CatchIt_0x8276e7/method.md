# Function: `CatchIt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8276e7` |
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
    BB0["Block 0\n0x8276e7\n0x8276ec"]
    BB1["Block 1\n0x8276ee\n0x8276fa"]
    BB2["Block 2\n0x8276fb\n0x827702"]
    BB3["Block 3\n0x827704\n0x827705"]
    BB4["Block 4\n0x82770a\n0x827743"]
    BB5["Block 5\n0x827745\n0x827747"]
    BB6["Block 6\n0x82774c\n0x82774d"]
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
| 0 | 0x8276e7 | 0x8276ec | 0 | 2 |
| 1 | 0x8276ee | 0x8276fa | 1 | 1 |
| 2 | 0x8276fb | 0x827702 | 2 | 2 |
| 3 | 0x827704 | 0x827705 | 1 | 1 |
| 4 | 0x82770a | 0x827743 | 2 | 2 |
| 5 | 0x827745 | 0x827747 | 1 | 1 |
| 6 | 0x82774c | 0x82774d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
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
| call_arg | callee: (ram, 0x82745f, 8) |
| call_arg | callee: (ram, 0x82154e, 8) |
| call_arg | callee: (ram, 0x826f9a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8272b8, 8) |
| call_arg | callee: (ram, 0x821509, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    CatchIt["CatchIt"]
    FUN_0082780e_caller["FUN_0082780e"]
    FUN_0082780e_caller --> CatchIt
    FUN_0082774e_caller["FUN_0082774e"]
    FUN_0082774e_caller --> CatchIt
    BuildCatchObject_callee["BuildCatchObject"]
    CatchIt -->|"call"| BuildCatchObject_callee
    _UnwindNestedFrames_callee["_UnwindNestedFrames"]
    CatchIt -->|"call"| _UnwindNestedFrames_callee
    ___FrameUnwindToState_callee["___FrameUnwindToState"]
    CatchIt -->|"call"| ___FrameUnwindToState_callee
    FUN_008272b8_callee["FUN_008272b8"]
    CatchIt -->|"call"| FUN_008272b8_callee
    _JumpToContinuation_callee["_JumpToContinuation"]
    CatchIt -->|"call"| _JumpToContinuation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082780e` | `—` | `0x82780e` |
| `FUN_0082774e` | `—` | `0x82774e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BuildCatchObject` | `—` | `0x82745f` | `0x8276f4` | No | No |  |
| `_UnwindNestedFrames` | `—` | `0x82154e` | `0x82770a` | No | No |  |
| `___FrameUnwindToState` | `—` | `0x826f9a` | `0x827718` | No | No |  |
| `FUN_008272b8` | `—` | `0x8272b8` | `0x827739` | No | No |  |
| `_JumpToContinuation` | `—` | `0x821509` | `0x827747` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82798b` | FUN_0082780e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8277f0` | FUN_0082774e | — | UNCONDITIONAL_CALL | Yes | Yes |
