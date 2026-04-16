# Function: `FindHandler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b3dd3` |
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
    BB0["Block 0\n0x14b3dd3\n0x14b3de9"]
    BB1["Block 1\n0x14b3deb\n0x14b3df1"]
    BB2["Block 2\n0x14b3df3\n0x14b3df3"]
    BB3["Block 3\n0x14b3df8\n0x14b3e04"]
    BB4["Block 4\n0x14b3e0a\n0x14b3e13"]
    BB5["Block 5\n0x14b3e15\n0x14b3e1a"]
    BB6["Block 6\n0x14b3e1c\n0x14b3e21"]
    BB7["Block 7\n0x14b3e23\n0x14b3e27"]
    BB8["Block 8\n0x14b3e29\n0x14b3e30"]
    BB9["Block 9\n0x14b3f92\n0x14b3f96"]
    BB10["Block 10\n0x14b3e36\n0x14b3e53"]
    BB11["Block 11\n0x14b3e55\n0x14b3e55"]
    BB12["Block 12\n0x14b3e5a\n0x14b3e60"]
    BB13["Block 13\n0x14b3e66\n0x14b3e6d"]
    BB14["Block 14\n0x14b3e6f\n0x14b3e74"]
    BB15["Block 15\n0x14b3e76\n0x14b3e7b"]
    BB16["Block 16\n0x14b3e7d\n0x14b3e84"]
    BB17["Block 17\n0x14b3e86\n0x14b3e86"]
    BB18["Block 18\n0x14b3e8e\n0x14b3e94"]
    BB19["Block 19\n0x14b3e9a\n0x14b3e9e"]
    BB20["Block 20\n0x14b3ea4\n0x14b3ea9"]
    BB21["Block 21\n0x14b3eab\n0x14b3eb0"]
    BB22["Block 22\n0x14b3eb6\n0x14b3ed9"]
    BB23["Block 23\n0x14b3ee4\n0x14b3ee6"]
    BB24["Block 24\n0x14b3eec\n0x14b3eef"]
    BB25["Block 25\n0x14b3ef1\n0x14b3efc"]
    BB26["Block 26\n0x14b3efc\n0x14b3efc"]
    BB27["Block 27\n0x14b3efe\n0x14b3f11"]
    BB28["Block 28\n0x14b3f11\n0x14b3f11"]
    BB29["Block 29\n0x14b3f13\n0x14b3f26"]
    BB30["Block 30\n0x14b3f45\n0x14b3f6b"]
    BB31["Block 31\n0x14b3f28\n0x14b3f32"]
    BB32["Block 32\n0x14b3f37\n0x14b3f41"]
    BB33["Block 33\n0x14b3f6d\n0x14b3f7c"]
    BB34["Block 34\n0x14b3f82\n0x14b3f86"]
    BB35["Block 35\n0x14b3f88\n0x14b3f96"]
    BB36["Block 36\n0x14b3f92\n0x14b3f96"]
    BB37["Block 37\n0x14b3f9a\n0x14b3f9e"]
    BB38["Block 38\n0x14b3fc0\n0x14b3fc0"]
    BB39["Block 39\n0x14b3f92\n0x14b3fbe"]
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
| 0 | 0x14b3dd3 | 0x14b3de9 | 0 | 2 |
| 1 | 0x14b3deb | 0x14b3df1 | 1 | 2 |
| 2 | 0x14b3df3 | 0x14b3df3 | 2 | 1 |
| 3 | 0x14b3df8 | 0x14b3e04 | 2 | 2 |
| 4 | 0x14b3e0a | 0x14b3e13 | 1 | 2 |
| 5 | 0x14b3e15 | 0x14b3e1a | 1 | 2 |
| 6 | 0x14b3e1c | 0x14b3e21 | 1 | 2 |
| 7 | 0x14b3e23 | 0x14b3e27 | 2 | 2 |
| 8 | 0x14b3e29 | 0x14b3e30 | 1 | 2 |
| 9 | 0x14b3f92 | 0x14b3f96 | 1 | 0 |
| 10 | 0x14b3e36 | 0x14b3e53 | 1 | 2 |
| 11 | 0x14b3e55 | 0x14b3e55 | 1 | 1 |
| 12 | 0x14b3e5a | 0x14b3e60 | 2 | 2 |
| 13 | 0x14b3e66 | 0x14b3e6d | 1 | 2 |
| 14 | 0x14b3e6f | 0x14b3e74 | 1 | 2 |
| 15 | 0x14b3e76 | 0x14b3e7b | 1 | 2 |
| 16 | 0x14b3e7d | 0x14b3e84 | 2 | 2 |
| 17 | 0x14b3e86 | 0x14b3e86 | 1 | 1 |
| 18 | 0x14b3e8e | 0x14b3e94 | 7 | 2 |
| 19 | 0x14b3e9a | 0x14b3e9e | 1 | 2 |
| 20 | 0x14b3ea4 | 0x14b3ea9 | 1 | 2 |
| 21 | 0x14b3eab | 0x14b3eb0 | 1 | 2 |
| 22 | 0x14b3eb6 | 0x14b3ed9 | 2 | 2 |
| 23 | 0x14b3ee4 | 0x14b3ee6 | 2 | 2 |
| 24 | 0x14b3eec | 0x14b3eef | 1 | 2 |
| 25 | 0x14b3ef1 | 0x14b3efc | 1 | 1 |
| 26 | 0x14b3efc | 0x14b3efc | 2 | 2 |
| 27 | 0x14b3efe | 0x14b3f11 | 1 | 1 |
| 28 | 0x14b3f11 | 0x14b3f11 | 2 | 2 |
| 29 | 0x14b3f13 | 0x14b3f26 | 1 | 2 |
| 30 | 0x14b3f45 | 0x14b3f6b | 1 | 1 |
| 31 | 0x14b3f28 | 0x14b3f32 | 1 | 1 |
| 32 | 0x14b3f37 | 0x14b3f41 | 1 | 1 |
| 33 | 0x14b3f6d | 0x14b3f7c | 4 | 2 |
| 34 | 0x14b3f82 | 0x14b3f86 | 2 | 2 |
| 35 | 0x14b3f88 | 0x14b3f96 | 1 | 0 |
| 36 | 0x14b3f92 | 0x14b3f96 | 1 | 0 |
| 37 | 0x14b3f9a | 0x14b3f9e | 5 | 2 |
| 38 | 0x14b3fc0 | 0x14b3fc0 | 1 | 0 |
| 39 | 0x14b3f92 | 0x14b3fbe | 1 | 0 |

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
| call_arg | callee: (ram, 0x14b4094, 8) |
| call_arg | callee: (ram, 0x14b5591, 8) |
| call_arg | callee: (ram, 0x14b4094, 8) |
| call_arg | callee: (ram, 0x14b4094, 8) |
| call_arg | callee: (ram, 0x14b0be4, 8) |
| call_arg | callee: (ram, 0x14b3801, 8) |
| call_arg | callee: (ram, 0x14b3cb0, 8) |
| call_arg | callee: (ram, 0x14b3926, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x14b3d17, 8) |
| call_arg | callee: (ram, 0x14b4067, 8) |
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
| `___InternalCxxFrameHandler` | `—` | `0x14b3fc5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_inconsistency` | `—` | `0x14b4094` | `0x14b3df3` | No | No |  |
| `_ValidateRead` | `—` | `0x14b5591` | `0x14b3e4a` | No | No |  |
| `_inconsistency` | `—` | `0x14b4094` | `0x14b3e55` | No | No |  |
| `_inconsistency` | `—` | `0x14b4094` | `0x14b3e86` | No | No |  |
| `_GetRangeOfTrysToCheck` | `—` | `0x14b0be4` | `0x14b3ec8` | No | No |  |
| `TypeMatch` | `—` | `0x14b3801` | `0x14b3f1e` | No | No |  |
| `CatchIt` | `—` | `0x14b3cb0` | `0x14b3f60` | No | No |  |
| `___DestructExceptionObject` | `—` | `0x14b3926` | `0x14b3f8b` | No | No |  |
| `FindHandlerForForeignException` | `—` | `0x14b3d17` | `0x14b3fb6` | No | No |  |
| `terminate` | `—` | `0x14b4067` | `0x14b3fc0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b4058` | ___InternalCxxFrameHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
