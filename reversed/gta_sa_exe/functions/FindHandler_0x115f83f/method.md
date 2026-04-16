# Function: `FindHandler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115f83f` |
| **Signature** | `void FindHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, uchar param_6, int param_7, EHRegistrationNode * param_8)` |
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
    BB0["Block 0\n0x115f83f\n0x115f855"]
    BB1["Block 1\n0x115f857\n0x115f85d"]
    BB2["Block 2\n0x115f85f\n0x115f85f"]
    BB3["Block 3\n0x115f864\n0x115f870"]
    BB4["Block 4\n0x115f876\n0x115f87f"]
    BB5["Block 5\n0x115f881\n0x115f886"]
    BB6["Block 6\n0x115f888\n0x115f88d"]
    BB7["Block 7\n0x115f88f\n0x115f893"]
    BB8["Block 8\n0x115f895\n0x115f89c"]
    BB9["Block 9\n0x115f9fe\n0x115fa02"]
    BB10["Block 10\n0x115f8a2\n0x115f8bf"]
    BB11["Block 11\n0x115f8c1\n0x115f8c1"]
    BB12["Block 12\n0x115f8c6\n0x115f8cc"]
    BB13["Block 13\n0x115f8d2\n0x115f8d9"]
    BB14["Block 14\n0x115f8db\n0x115f8e0"]
    BB15["Block 15\n0x115f8e2\n0x115f8e7"]
    BB16["Block 16\n0x115f8e9\n0x115f8f0"]
    BB17["Block 17\n0x115f8f2\n0x115f8f2"]
    BB18["Block 18\n0x115f8fa\n0x115f900"]
    BB19["Block 19\n0x115f906\n0x115f90a"]
    BB20["Block 20\n0x115f910\n0x115f915"]
    BB21["Block 21\n0x115f917\n0x115f91c"]
    BB22["Block 22\n0x115f922\n0x115f945"]
    BB23["Block 23\n0x115f950\n0x115f952"]
    BB24["Block 24\n0x115f958\n0x115f95b"]
    BB25["Block 25\n0x115f95d\n0x115f968"]
    BB26["Block 26\n0x115f968\n0x115f968"]
    BB27["Block 27\n0x115f96a\n0x115f97d"]
    BB28["Block 28\n0x115f97d\n0x115f97d"]
    BB29["Block 29\n0x115f97f\n0x115f992"]
    BB30["Block 30\n0x115f9b1\n0x115f9d7"]
    BB31["Block 31\n0x115f994\n0x115f99e"]
    BB32["Block 32\n0x115f9a3\n0x115f9ad"]
    BB33["Block 33\n0x115f9d9\n0x115f9e8"]
    BB34["Block 34\n0x115f9ee\n0x115f9f2"]
    BB35["Block 35\n0x115f9f4\n0x115fa02"]
    BB36["Block 36\n0x115f9fe\n0x115fa02"]
    BB37["Block 37\n0x115fa06\n0x115fa0a"]
    BB38["Block 38\n0x115fa2c\n0x115fa2c"]
    BB39["Block 39\n0x115f9fe\n0x115fa2a"]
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
| 0 | 0x115f83f | 0x115f855 | 0 | 2 |
| 1 | 0x115f857 | 0x115f85d | 1 | 2 |
| 2 | 0x115f85f | 0x115f85f | 2 | 1 |
| 3 | 0x115f864 | 0x115f870 | 2 | 2 |
| 4 | 0x115f876 | 0x115f87f | 1 | 2 |
| 5 | 0x115f881 | 0x115f886 | 1 | 2 |
| 6 | 0x115f888 | 0x115f88d | 1 | 2 |
| 7 | 0x115f88f | 0x115f893 | 2 | 2 |
| 8 | 0x115f895 | 0x115f89c | 1 | 2 |
| 9 | 0x115f9fe | 0x115fa02 | 1 | 0 |
| 10 | 0x115f8a2 | 0x115f8bf | 1 | 2 |
| 11 | 0x115f8c1 | 0x115f8c1 | 1 | 1 |
| 12 | 0x115f8c6 | 0x115f8cc | 2 | 2 |
| 13 | 0x115f8d2 | 0x115f8d9 | 1 | 2 |
| 14 | 0x115f8db | 0x115f8e0 | 1 | 2 |
| 15 | 0x115f8e2 | 0x115f8e7 | 1 | 2 |
| 16 | 0x115f8e9 | 0x115f8f0 | 2 | 2 |
| 17 | 0x115f8f2 | 0x115f8f2 | 1 | 1 |
| 18 | 0x115f8fa | 0x115f900 | 7 | 2 |
| 19 | 0x115f906 | 0x115f90a | 1 | 2 |
| 20 | 0x115f910 | 0x115f915 | 1 | 2 |
| 21 | 0x115f917 | 0x115f91c | 1 | 2 |
| 22 | 0x115f922 | 0x115f945 | 2 | 2 |
| 23 | 0x115f950 | 0x115f952 | 2 | 2 |
| 24 | 0x115f958 | 0x115f95b | 1 | 2 |
| 25 | 0x115f95d | 0x115f968 | 1 | 1 |
| 26 | 0x115f968 | 0x115f968 | 2 | 2 |
| 27 | 0x115f96a | 0x115f97d | 1 | 1 |
| 28 | 0x115f97d | 0x115f97d | 2 | 2 |
| 29 | 0x115f97f | 0x115f992 | 1 | 2 |
| 30 | 0x115f9b1 | 0x115f9d7 | 1 | 1 |
| 31 | 0x115f994 | 0x115f99e | 1 | 1 |
| 32 | 0x115f9a3 | 0x115f9ad | 1 | 1 |
| 33 | 0x115f9d9 | 0x115f9e8 | 4 | 2 |
| 34 | 0x115f9ee | 0x115f9f2 | 2 | 2 |
| 35 | 0x115f9f4 | 0x115fa02 | 1 | 0 |
| 36 | 0x115f9fe | 0x115fa02 | 1 | 0 |
| 37 | 0x115fa06 | 0x115fa0a | 5 | 2 |
| 38 | 0x115fa2c | 0x115fa2c | 1 | 0 |
| 39 | 0x115f9fe | 0x115fa2a | 1 | 0 |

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
| call_arg | callee: (ram, 0x115fb00, 8) |
| call_arg | callee: (ram, 0x1163253, 8) |
| call_arg | callee: (ram, 0x115fb00, 8) |
| call_arg | callee: (ram, 0x115fb00, 8) |
| call_arg | callee: (ram, 0x115bba0, 8) |
| call_arg | callee: (ram, 0x115f26d, 8) |
| call_arg | callee: (ram, 0x115f71c, 8) |
| call_arg | callee: (ram, 0x115f392, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x115f783, 8) |
| call_arg | callee: (ram, 0x115fad3, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindHandler["FindHandler"]
    ___InternalCxxFrameHandler_caller["___InternalCxxFrameHandler"]
    ___InternalCxxFrameHandler_caller --> FindHandler
    _inconsistency_callee["_inconsistency"]
    FindHandler -->|"call"| _inconsistency_callee
    _ValidateRead_callee["_ValidateRead"]
    FindHandler -->|"call"| _ValidateRead_callee
    _inconsistency_callee["_inconsistency"]
    FindHandler -->|"call"| _inconsistency_callee
    _inconsistency_callee["_inconsistency"]
    FindHandler -->|"call"| _inconsistency_callee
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
    terminate_callee["terminate"]
    FindHandler -->|"call"| terminate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___InternalCxxFrameHandler` | `—` | `0x115fa31` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_inconsistency` | `—` | `0x115fb00` | `0x115f85f` | No | No |  |
| `_ValidateRead` | `—` | `0x1163253` | `0x115f8b6` | No | No |  |
| `_inconsistency` | `—` | `0x115fb00` | `0x115f8c1` | No | No |  |
| `_inconsistency` | `—` | `0x115fb00` | `0x115f8f2` | No | No |  |
| `_GetRangeOfTrysToCheck` | `—` | `0x115bba0` | `0x115f934` | No | No |  |
| `TypeMatch` | `—` | `0x115f26d` | `0x115f98a` | No | No |  |
| `CatchIt` | `—` | `0x115f71c` | `0x115f9cc` | No | No |  |
| `___DestructExceptionObject` | `—` | `0x115f392` | `0x115f9f7` | No | No |  |
| `FindHandlerForForeignException` | `—` | `0x115f783` | `0x115fa22` | No | No |  |
| `terminate` | `—` | `0x115fad3` | `0x115fa2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115fac4` | ___InternalCxxFrameHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
