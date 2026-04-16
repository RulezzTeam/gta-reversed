# Function: `FindHandlerForForeignException`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115f783` |
| **Signature** | `void FindHandlerForForeignException(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)` |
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
    BB0["Block 0\n0x115f783\n0x115f791"]
    BB1["Block 1\n0x115f797\n0x115f79e"]
    BB2["Block 2\n0x115f7a0\n0x115f7bd"]
    BB3["Block 3\n0x115f7bf\n0x115f7e3"]
    BB4["Block 4\n0x115f7e6\n0x115f7e8"]
    BB5["Block 5\n0x115f7ea\n0x115f7ed"]
    BB6["Block 6\n0x115f7ef\n0x115f7ff"]
    BB7["Block 7\n0x115f801\n0x115f805"]
    BB8["Block 8\n0x115f807\n0x115f829"]
    BB9["Block 9\n0x115f82c\n0x115f838"]
    BB10["Block 10\n0x115f83d\n0x115f83e"]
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
| 0 | 0x115f783 | 0x115f791 | 0 | 2 |
| 1 | 0x115f797 | 0x115f79e | 1 | 2 |
| 2 | 0x115f7a0 | 0x115f7bd | 1 | 2 |
| 3 | 0x115f7bf | 0x115f7e3 | 2 | 2 |
| 4 | 0x115f7e6 | 0x115f7e8 | 2 | 2 |
| 5 | 0x115f7ea | 0x115f7ed | 1 | 2 |
| 6 | 0x115f7ef | 0x115f7ff | 1 | 2 |
| 7 | 0x115f801 | 0x115f805 | 1 | 2 |
| 8 | 0x115f807 | 0x115f829 | 2 | 1 |
| 9 | 0x115f82c | 0x115f838 | 4 | 2 |
| 10 | 0x115f83d | 0x115f83e | 4 | 0 |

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
| call_arg | callee: (ram, 0x115ba29, 8) |
| call_arg | callee: (ram, 0x115bba0, 8) |
| call_arg | callee: (ram, 0x115f71c, 8) |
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
| `FindHandler` | `—` | `0x115f83f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_CallSETranslator` | `—` | `0x115ba29` | `0x115f7b3` | No | No |  |
| `_GetRangeOfTrysToCheck` | `—` | `0x115bba0` | `0x115f7d3` | No | No |  |
| `CatchIt` | `—` | `0x115f71c` | `0x115f821` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115fa22` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
