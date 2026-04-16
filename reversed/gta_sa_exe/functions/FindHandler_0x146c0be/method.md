# Function: `FindHandler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146c0be` |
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
    BB0["Block 0\n0x146c0be\n0x146c0d4"]
    BB1["Block 1\n0x146c0d6\n0x146c0dc"]
    BB2["Block 2\n0x146c0de\n0x146c0de"]
    BB3["Block 3\n0x146c0e3\n0x146c0ef"]
    BB4["Block 4\n0x146c0f5\n0x146c0fe"]
    BB5["Block 5\n0x146c100\n0x146c105"]
    BB6["Block 6\n0x146c107\n0x146c10c"]
    BB7["Block 7\n0x146c10e\n0x146c112"]
    BB8["Block 8\n0x146c114\n0x146c11b"]
    BB9["Block 9\n0x146c27d\n0x146c281"]
    BB10["Block 10\n0x146c121\n0x146c13e"]
    BB11["Block 11\n0x146c140\n0x146c140"]
    BB12["Block 12\n0x146c145\n0x146c14b"]
    BB13["Block 13\n0x146c151\n0x146c158"]
    BB14["Block 14\n0x146c15a\n0x146c15f"]
    BB15["Block 15\n0x146c161\n0x146c166"]
    BB16["Block 16\n0x146c168\n0x146c16f"]
    BB17["Block 17\n0x146c171\n0x146c171"]
    BB18["Block 18\n0x146c179\n0x146c17f"]
    BB19["Block 19\n0x146c185\n0x146c189"]
    BB20["Block 20\n0x146c18f\n0x146c194"]
    BB21["Block 21\n0x146c196\n0x146c19b"]
    BB22["Block 22\n0x146c1a1\n0x146c1c4"]
    BB23["Block 23\n0x146c1cf\n0x146c1d1"]
    BB24["Block 24\n0x146c1d7\n0x146c1da"]
    BB25["Block 25\n0x146c1dc\n0x146c1e7"]
    BB26["Block 26\n0x146c1e7\n0x146c1e7"]
    BB27["Block 27\n0x146c1e9\n0x146c1fc"]
    BB28["Block 28\n0x146c1fc\n0x146c1fc"]
    BB29["Block 29\n0x146c1fe\n0x146c211"]
    BB30["Block 30\n0x146c230\n0x146c256"]
    BB31["Block 31\n0x146c213\n0x146c21d"]
    BB32["Block 32\n0x146c222\n0x146c22c"]
    BB33["Block 33\n0x146c258\n0x146c267"]
    BB34["Block 34\n0x146c26d\n0x146c271"]
    BB35["Block 35\n0x146c273\n0x146c281"]
    BB36["Block 36\n0x146c27d\n0x146c281"]
    BB37["Block 37\n0x146c285\n0x146c289"]
    BB38["Block 38\n0x146c2ab\n0x146c2ab"]
    BB39["Block 39\n0x146c27d\n0x146c2a9"]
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
| 0 | 0x146c0be | 0x146c0d4 | 0 | 2 |
| 1 | 0x146c0d6 | 0x146c0dc | 1 | 2 |
| 2 | 0x146c0de | 0x146c0de | 2 | 1 |
| 3 | 0x146c0e3 | 0x146c0ef | 2 | 2 |
| 4 | 0x146c0f5 | 0x146c0fe | 1 | 2 |
| 5 | 0x146c100 | 0x146c105 | 1 | 2 |
| 6 | 0x146c107 | 0x146c10c | 1 | 2 |
| 7 | 0x146c10e | 0x146c112 | 2 | 2 |
| 8 | 0x146c114 | 0x146c11b | 1 | 2 |
| 9 | 0x146c27d | 0x146c281 | 1 | 0 |
| 10 | 0x146c121 | 0x146c13e | 1 | 2 |
| 11 | 0x146c140 | 0x146c140 | 1 | 1 |
| 12 | 0x146c145 | 0x146c14b | 2 | 2 |
| 13 | 0x146c151 | 0x146c158 | 1 | 2 |
| 14 | 0x146c15a | 0x146c15f | 1 | 2 |
| 15 | 0x146c161 | 0x146c166 | 1 | 2 |
| 16 | 0x146c168 | 0x146c16f | 2 | 2 |
| 17 | 0x146c171 | 0x146c171 | 1 | 1 |
| 18 | 0x146c179 | 0x146c17f | 7 | 2 |
| 19 | 0x146c185 | 0x146c189 | 1 | 2 |
| 20 | 0x146c18f | 0x146c194 | 1 | 2 |
| 21 | 0x146c196 | 0x146c19b | 1 | 2 |
| 22 | 0x146c1a1 | 0x146c1c4 | 2 | 2 |
| 23 | 0x146c1cf | 0x146c1d1 | 2 | 2 |
| 24 | 0x146c1d7 | 0x146c1da | 1 | 2 |
| 25 | 0x146c1dc | 0x146c1e7 | 1 | 1 |
| 26 | 0x146c1e7 | 0x146c1e7 | 2 | 2 |
| 27 | 0x146c1e9 | 0x146c1fc | 1 | 1 |
| 28 | 0x146c1fc | 0x146c1fc | 2 | 2 |
| 29 | 0x146c1fe | 0x146c211 | 1 | 2 |
| 30 | 0x146c230 | 0x146c256 | 1 | 1 |
| 31 | 0x146c213 | 0x146c21d | 1 | 1 |
| 32 | 0x146c222 | 0x146c22c | 1 | 1 |
| 33 | 0x146c258 | 0x146c267 | 4 | 2 |
| 34 | 0x146c26d | 0x146c271 | 2 | 2 |
| 35 | 0x146c273 | 0x146c281 | 1 | 0 |
| 36 | 0x146c27d | 0x146c281 | 1 | 0 |
| 37 | 0x146c285 | 0x146c289 | 5 | 2 |
| 38 | 0x146c2ab | 0x146c2ab | 1 | 0 |
| 39 | 0x146c27d | 0x146c2a9 | 1 | 0 |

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
| parameter | param_8 | EHRegistrationNode * |
| parameter | param_1 | EHExceptionRecord * |
| parameter | param_2 | EHRegistrationNode * |
| parameter | param_3 | _CONTEXT * |
| parameter | param_4 | void * |
| parameter | param_5 | _s_FuncInfo * |
| parameter | param_6 | uchar |
| parameter | param_7 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146c37f, 8) |
| call_arg | callee: (ram, 0x146efff, 8) |
| call_arg | callee: (ram, 0x146c37f, 8) |
| call_arg | callee: (ram, 0x146c37f, 8) |
| call_arg | callee: (ram, 0x1468b52, 8) |
| call_arg | callee: (ram, 0x146baec, 8) |
| call_arg | callee: (ram, 0x146bf9b, 8) |
| call_arg | callee: (ram, 0x146bc11, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x146c002, 8) |
| call_arg | callee: (ram, 0x146c352, 8) |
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
| `___InternalCxxFrameHandler` | `—` | `0x146c2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_inconsistency` | `—` | `0x146c37f` | `0x146c0de` | No | No |  |
| `_ValidateRead` | `—` | `0x146efff` | `0x146c135` | No | No |  |
| `_inconsistency` | `—` | `0x146c37f` | `0x146c140` | No | No |  |
| `_inconsistency` | `—` | `0x146c37f` | `0x146c171` | No | No |  |
| `_GetRangeOfTrysToCheck` | `—` | `0x1468b52` | `0x146c1b3` | No | No |  |
| `TypeMatch` | `—` | `0x146baec` | `0x146c209` | No | No |  |
| `CatchIt` | `—` | `0x146bf9b` | `0x146c24b` | No | No |  |
| `___DestructExceptionObject` | `—` | `0x146bc11` | `0x146c276` | No | No |  |
| `FindHandlerForForeignException` | `—` | `0x146c002` | `0x146c2a1` | No | No |  |
| `terminate` | `—` | `0x146c352` | `0x146c2ab` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146c343` | ___InternalCxxFrameHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
