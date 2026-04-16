# Function: `FindHandler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1490382` |
| **Signature** | `void FindHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, uchar param_6, int param_7, EHRegistrationNode * param_8)` |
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
 void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)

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
| 5 | param_6 | uchar | stack[24] |
| 6 | param_7 | int | stack[28] |
| 7 | param_8 | EHRegistrationNode * | stack[32] |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x1490382\n0x1490398"]
    BB1["Block 1\n0x149039a\n0x14903a0"]
    BB2["Block 2\n0x14903a2\n0x14903a2"]
    BB3["Block 3\n0x14903a7\n0x14903b3"]
    BB4["Block 4\n0x14903b9\n0x14903c2"]
    BB5["Block 5\n0x14903c4\n0x14903c9"]
    BB6["Block 6\n0x14903cb\n0x14903d0"]
    BB7["Block 7\n0x14903d2\n0x14903d6"]
    BB8["Block 8\n0x14903d8\n0x14903df"]
    BB9["Block 9\n0x1490541\n0x1490545"]
    BB10["Block 10\n0x14903e5\n0x1490402"]
    BB11["Block 11\n0x1490404\n0x1490404"]
    BB12["Block 12\n0x1490409\n0x149040f"]
    BB13["Block 13\n0x1490415\n0x149041c"]
    BB14["Block 14\n0x149041e\n0x1490423"]
    BB15["Block 15\n0x1490425\n0x149042a"]
    BB16["Block 16\n0x149042c\n0x1490433"]
    BB17["Block 17\n0x1490435\n0x1490435"]
    BB18["Block 18\n0x149043d\n0x1490443"]
    BB19["Block 19\n0x1490449\n0x149044d"]
    BB20["Block 20\n0x1490453\n0x1490458"]
    BB21["Block 21\n0x149045a\n0x149045f"]
    BB22["Block 22\n0x1490465\n0x1490488"]
    BB23["Block 23\n0x1490493\n0x1490495"]
    BB24["Block 24\n0x149049b\n0x149049e"]
    BB25["Block 25\n0x14904a0\n0x14904ab"]
    BB26["Block 26\n0x14904ab\n0x14904ab"]
    BB27["Block 27\n0x14904ad\n0x14904c0"]
    BB28["Block 28\n0x14904c0\n0x14904c0"]
    BB29["Block 29\n0x14904c2\n0x14904d5"]
    BB30["Block 30\n0x14904f4\n0x149051a"]
    BB31["Block 31\n0x14904d7\n0x14904e1"]
    BB32["Block 32\n0x14904e6\n0x14904f0"]
    BB33["Block 33\n0x149051c\n0x149052b"]
    BB34["Block 34\n0x1490531\n0x1490535"]
    BB35["Block 35\n0x1490537\n0x1490545"]
    BB36["Block 36\n0x1490541\n0x1490545"]
    BB37["Block 37\n0x1490549\n0x149054d"]
    BB38["Block 38\n0x149056f\n0x149056f"]
    BB39["Block 39\n0x1490541\n0x149056d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB37
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB39
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB37
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB37
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB37
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB37
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB34
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB33
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB33
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"fallthrough"| BB28
    BB32 -->|"fallthrough"| BB26
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB23
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1490382 | 0x1490398 | 0 | 2 |
| 1 | 0x149039a | 0x14903a0 | 1 | 2 |
| 2 | 0x14903a2 | 0x14903a2 | 2 | 1 |
| 3 | 0x14903a7 | 0x14903b3 | 2 | 2 |
| 4 | 0x14903b9 | 0x14903c2 | 1 | 2 |
| 5 | 0x14903c4 | 0x14903c9 | 1 | 2 |
| 6 | 0x14903cb | 0x14903d0 | 1 | 2 |
| 7 | 0x14903d2 | 0x14903d6 | 2 | 2 |
| 8 | 0x14903d8 | 0x14903df | 1 | 2 |
| 9 | 0x1490541 | 0x1490545 | 1 | 0 |
| 10 | 0x14903e5 | 0x1490402 | 1 | 2 |
| 11 | 0x1490404 | 0x1490404 | 1 | 1 |
| 12 | 0x1490409 | 0x149040f | 2 | 2 |
| 13 | 0x1490415 | 0x149041c | 1 | 2 |
| 14 | 0x149041e | 0x1490423 | 1 | 2 |
| 15 | 0x1490425 | 0x149042a | 1 | 2 |
| 16 | 0x149042c | 0x1490433 | 2 | 2 |
| 17 | 0x1490435 | 0x1490435 | 1 | 1 |
| 18 | 0x149043d | 0x1490443 | 7 | 2 |
| 19 | 0x1490449 | 0x149044d | 1 | 2 |
| 20 | 0x1490453 | 0x1490458 | 1 | 2 |
| 21 | 0x149045a | 0x149045f | 1 | 2 |
| 22 | 0x1490465 | 0x1490488 | 2 | 2 |
| 23 | 0x1490493 | 0x1490495 | 2 | 2 |
| 24 | 0x149049b | 0x149049e | 1 | 2 |
| 25 | 0x14904a0 | 0x14904ab | 1 | 1 |
| 26 | 0x14904ab | 0x14904ab | 2 | 2 |
| 27 | 0x14904ad | 0x14904c0 | 1 | 1 |
| 28 | 0x14904c0 | 0x14904c0 | 2 | 2 |
| 29 | 0x14904c2 | 0x14904d5 | 1 | 2 |
| 30 | 0x14904f4 | 0x149051a | 1 | 1 |
| 31 | 0x14904d7 | 0x14904e1 | 1 | 1 |
| 32 | 0x14904e6 | 0x14904f0 | 1 | 1 |
| 33 | 0x149051c | 0x149052b | 4 | 2 |
| 34 | 0x1490531 | 0x1490535 | 2 | 2 |
| 35 | 0x1490537 | 0x1490545 | 1 | 0 |
| 36 | 0x1490541 | 0x1490545 | 1 | 0 |
| 37 | 0x1490549 | 0x149054d | 5 | 2 |
| 38 | 0x149056f | 0x149056f | 1 | 0 |
| 39 | 0x1490541 | 0x149056d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar4` | local | 4 |
| `iVar6` | local | 1 |
| `in_stack_ffffffdc` | local | 15 |
| `pEVar3` | local | 1 |
| `pEVar7` | local | 2 |
| `p_Stack_c` | local | 9 |
| `p_Var5` | local | 8 |
| `param_1` | param | 9 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `piStack_14` | local | 3 |
| `uStack_10` | local | 18 |
| `uStack_5` | local | 21 |
| `unaff_EBX` | local | 13 |
| `unaff_EDI` | local | 13 |
| `unaff_ESI` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | EHExceptionRecord * |
| parameter | param_2 | EHRegistrationNode * |
| parameter | param_3 | _CONTEXT * |
| parameter | param_4 | void * |
| parameter | param_5 | _s_FuncInfo * |
| parameter | param_6 | uchar |
| parameter | param_7 | int |
| parameter | param_8 | EHRegistrationNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148f9df, 8) |
| call_arg | callee: (ram, 0x14928d1, 8) |
| call_arg | callee: (ram, 0x148f9df, 8) |
| call_arg | callee: (ram, 0x148f9df, 8) |
| call_arg | callee: (ram, 0x148e76a, 8) |
| call_arg | callee: (ram, 0x148fdb0, 8) |
| call_arg | callee: (ram, 0x149025f, 8) |
| call_arg | callee: (ram, 0x148fed5, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x14902c6, 8) |
| call_arg | callee: (ram, 0x148f9b2, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindHandler["FindHandler"]
    ___InternalCxxFrameHandler_caller["___InternalCxxFrameHandler"]
    ___InternalCxxFrameHandler_caller --> FindHandler
    FUN_0148f9df_callee["FUN_0148f9df"]
    FindHandler -->|"call"| FUN_0148f9df_callee
    _ValidateRead_callee["_ValidateRead"]
    FindHandler -->|"call"| _ValidateRead_callee
    FUN_0148f9df_callee["FUN_0148f9df"]
    FindHandler -->|"call"| FUN_0148f9df_callee
    FUN_0148f9df_callee["FUN_0148f9df"]
    FindHandler -->|"call"| FUN_0148f9df_callee
    _GetRangeOfTrysToCheck_callee["_GetRangeOfTrysToCheck"]
    FindHandler -->|"call"| _GetRangeOfTrysToCheck_callee
    TypeMatch_callee["TypeMatch"]
    FindHandler -->|"call"| TypeMatch_callee
    CatchIt_callee["CatchIt"]
    FindHandler -->|"call"| CatchIt_callee
    ___DestructExceptionObject_callee["___DestructExceptionObject"]
    FindHandler -->|"call"| ___DestructExceptionObject_callee
    FindHandlerForForeignException_callee["FindHandlerForForeignException"]
    FindHandler -->|"call"| FindHandlerForForeignException_callee
    FUN_0148f9b2_callee["FUN_0148f9b2"]
    FindHandler -->|"call"| FUN_0148f9b2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___InternalCxxFrameHandler` | `—` | `0x1490574` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148f9df` | `—` | `0x148f9df` | `0x14903a2` | No | No |  |
| `_ValidateRead` | `—` | `0x14928d1` | `0x14903f9` | No | No |  |
| `FUN_0148f9df` | `—` | `0x148f9df` | `0x1490404` | No | No |  |
| `FUN_0148f9df` | `—` | `0x148f9df` | `0x1490435` | No | No |  |
| `_GetRangeOfTrysToCheck` | `—` | `0x148e76a` | `0x1490477` | No | No |  |
| `TypeMatch` | `—` | `0x148fdb0` | `0x14904cd` | No | No |  |
| `CatchIt` | `—` | `0x149025f` | `0x149050f` | No | No |  |
| `___DestructExceptionObject` | `—` | `0x148fed5` | `0x149053a` | No | No |  |
| `FindHandlerForForeignException` | `—` | `0x14902c6` | `0x1490565` | No | No |  |
| `FUN_0148f9b2` | `—` | `0x148f9b2` | `0x149056f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1490607` | ___InternalCxxFrameHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
