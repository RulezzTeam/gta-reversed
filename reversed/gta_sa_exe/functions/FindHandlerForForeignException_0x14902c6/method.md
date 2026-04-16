# Function: `FindHandlerForForeignException`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14902c6` |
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

**Basic Blocks:** 11 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x14902c6\n0x14902d4"]
    BB1["Block 1\n0x14902da\n0x14902e1"]
    BB2["Block 2\n0x14902e3\n0x1490300"]
    BB3["Block 3\n0x1490302\n0x1490326"]
    BB4["Block 4\n0x1490329\n0x149032b"]
    BB5["Block 5\n0x149032d\n0x1490330"]
    BB6["Block 6\n0x1490332\n0x1490342"]
    BB7["Block 7\n0x1490344\n0x1490348"]
    BB8["Block 8\n0x149034a\n0x149036c"]
    BB9["Block 9\n0x149036f\n0x149037b"]
    BB10["Block 10\n0x1490380\n0x1490381"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14902c6 | 0x14902d4 | 0 | 2 |
| 1 | 0x14902da | 0x14902e1 | 1 | 2 |
| 2 | 0x14902e3 | 0x1490300 | 1 | 2 |
| 3 | 0x1490302 | 0x1490326 | 2 | 2 |
| 4 | 0x1490329 | 0x149032b | 2 | 2 |
| 5 | 0x149032d | 0x1490330 | 1 | 2 |
| 6 | 0x1490332 | 0x1490342 | 1 | 2 |
| 7 | 0x1490344 | 0x1490348 | 1 | 2 |
| 8 | 0x149034a | 0x149036c | 2 | 1 |
| 9 | 0x149036f | 0x149037b | 4 | 2 |
| 10 | 0x1490380 | 0x1490381 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `extraout_var_00` | local | 1 |
| `iVar2` | local | 1 |
| `pEVar4` | local | 4 |
| `pEVar5` | local | 5 |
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
| call_arg | callee: (ram, 0x148e5f3, 8) |
| call_arg | callee: (ram, 0x148e76a, 8) |
| call_arg | callee: (ram, 0x149025f, 8) |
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
| `FindHandler` | `—` | `0x1490382` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_CallSETranslator` | `—` | `0x148e5f3` | `0x14902f6` | No | No |  |
| `_GetRangeOfTrysToCheck` | `—` | `0x148e76a` | `0x1490316` | No | No |  |
| `CatchIt` | `—` | `0x149025f` | `0x1490364` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1490565` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
