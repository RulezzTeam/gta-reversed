# Function: `FindHandlerForForeignException`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146c002` |
| **Signature** | `void FindHandlerForForeignException(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)` |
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
 void __cdecl FindHandlerForForeignException(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,int,int,struct EHRegistrationNode *)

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
| 5 | param_6 | int | stack[24] |
| 6 | param_7 | int | stack[28] |
| 7 | param_8 | EHRegistrationNode * | stack[32] |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x146c002\n0x146c010"]
    BB1["Block 1\n0x146c016\n0x146c03c"]
    BB2["Block 2\n0x146c03e\n0x146c062"]
    BB3["Block 3\n0x146c065\n0x146c067"]
    BB4["Block 4\n0x146c069\n0x146c06c"]
    BB5["Block 5\n0x146c06e\n0x146c07e"]
    BB6["Block 6\n0x146c080\n0x146c084"]
    BB7["Block 7\n0x146c086\n0x146c0a8"]
    BB8["Block 8\n0x146c0ab\n0x146c0b7"]
    BB9["Block 9\n0x146c0bc\n0x146c0bd"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146c002 | 0x146c010 | 0 | 2 |
| 1 | 0x146c016 | 0x146c03c | 1 | 2 |
| 2 | 0x146c03e | 0x146c062 | 1 | 2 |
| 3 | 0x146c065 | 0x146c067 | 2 | 2 |
| 4 | 0x146c069 | 0x146c06c | 1 | 2 |
| 5 | 0x146c06e | 0x146c07e | 1 | 2 |
| 6 | 0x146c080 | 0x146c084 | 1 | 2 |
| 7 | 0x146c086 | 0x146c0a8 | 2 | 1 |
| 8 | 0x146c0ab | 0x146c0b7 | 4 | 2 |
| 9 | 0x146c0bc | 0x146c0bd | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `extraout_var_00` | local | 1 |
| `iVar2` | local | 1 |
| `pEVar4` | local | 5 |
| `pEVar5` | local | 6 |
| `pTVar1` | local | 1 |
| `p_Var3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `unaff_EBX` | local | 4 |
| `unaff_EDI` | local | 5 |
| `unaff_ESI` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | EHExceptionRecord * |
| parameter | param_2 | EHRegistrationNode * |
| parameter | param_3 | _CONTEXT * |
| parameter | param_4 | void * |
| parameter | param_5 | _s_FuncInfo * |
| parameter | param_6 | int |
| parameter | param_7 | int |
| parameter | param_8 | EHRegistrationNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14689db, 8) |
| call_arg | callee: (ram, 0x1468b52, 8) |
| call_arg | callee: (ram, 0x146bf9b, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FindHandlerForForeignException["FindHandlerForForeignException"]
    FindHandler_caller["FindHandler"]
    FindHandler_caller --> FindHandlerForForeignException
    _CallSETranslator_callee["_CallSETranslator"]
    FindHandlerForForeignException -->|"call"| _CallSETranslator_callee
    _GetRangeOfTrysToCheck_callee["_GetRangeOfTrysToCheck"]
    FindHandlerForForeignException -->|"call"| _GetRangeOfTrysToCheck_callee
    CatchIt_callee["CatchIt"]
    FindHandlerForForeignException -->|"call"| CatchIt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindHandler` | `—` | `0x146c0be` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_CallSETranslator` | `—` | `0x14689db` | `0x146c032` | No | No |  |
| `_GetRangeOfTrysToCheck` | `—` | `0x1468b52` | `0x146c052` | No | No |  |
| `CatchIt` | `—` | `0x146bf9b` | `0x146c0a0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146c2a1` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
