# Function: `BuildCatchObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146be1f` |
| **Signature** | `void BuildCatchObject(EHExceptionRecord * param_1, void * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)` |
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
 void __cdecl BuildCatchObject(struct EHExceptionRecord *,void *,struct _s_HandlerType const *,struct _s_CatchableType const *)

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | EHExceptionRecord * | stack[4] |
| 1 | param_2 | void * | stack[8] |
| 2 | param_3 | _s_HandlerType * | stack[12] |
| 3 | param_4 | _s_CatchableType * | stack[16] |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x146be1f\n0x146be3a"]
    BB1["Block 1\n0x146bf89\n0x146bf8e"]
    BB2["Block 2\n0x146be40\n0x146be44"]
    BB3["Block 3\n0x146bf89\n0x146bf8e"]
    BB4["Block 4\n0x146be4a\n0x146be4f"]
    BB5["Block 5\n0x146be51\n0x146be55"]
    BB6["Block 6\n0x146bf89\n0x146bf8e"]
    BB7["Block 7\n0x146be5b\n0x146be5f"]
    BB8["Block 8\n0x146be61\n0x146be61"]
    BB9["Block 9\n0x146be65\n0x146be70"]
    BB10["Block 10\n0x146bea7\n0x146beaa"]
    BB11["Block 11\n0x146bef2\n0x146bef6"]
    BB12["Block 12\n0x146bf2b\n0x146bf34"]
    BB13["Block 13\n0x146bf36\n0x146bf42"]
    BB14["Block 14\n0x146bf44\n0x146bf4f"]
    BB15["Block 15\n0x146bf51\n0x146bf5a"]
    BB16["Block 16\n0x146bf6f\n0x146bf8e"]
    BB17["Block 17\n0x146bf5c\n0x146bf8e"]
    BB18["Block 18\n0x146bef8\n0x146bf01"]
    BB19["Block 19\n0x146bf03\n0x146bf0f"]
    BB20["Block 20\n0x146bf11\n0x146bf8e"]
    BB21["Block 21\n0x146beac\n0x146beb5"]
    BB22["Block 22\n0x146bebb\n0x146bec7"]
    BB23["Block 23\n0x146becd\n0x146bee0"]
    BB24["Block 24\n0x146bf89\n0x146bf8e"]
    BB25["Block 25\n0x146bee6\n0x146beea"]
    BB26["Block 26\n0x146bf89\n0x146bf8e"]
    BB27["Block 27\n0x146be72\n0x146be7b"]
    BB28["Block 28\n0x146be81\n0x146be8d"]
    BB29["Block 29\n0x146be93\n0x146be96"]
    BB30["Block 30\n0x146be98\n0x146bf8e"]
    BB31["Block 31\n0x146bf80\n0x146bf8e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB26
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB26
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB26
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB27
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB31
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB31
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB31
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB31
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB31
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146be1f | 0x146be3a | 0 | 2 |
| 1 | 0x146bf89 | 0x146bf8e | 1 | 0 |
| 2 | 0x146be40 | 0x146be44 | 1 | 2 |
| 3 | 0x146bf89 | 0x146bf8e | 1 | 0 |
| 4 | 0x146be4a | 0x146be4f | 1 | 2 |
| 5 | 0x146be51 | 0x146be55 | 1 | 2 |
| 6 | 0x146bf89 | 0x146bf8e | 1 | 0 |
| 7 | 0x146be5b | 0x146be5f | 2 | 2 |
| 8 | 0x146be61 | 0x146be61 | 1 | 1 |
| 9 | 0x146be65 | 0x146be70 | 2 | 2 |
| 10 | 0x146bea7 | 0x146beaa | 1 | 2 |
| 11 | 0x146bef2 | 0x146bef6 | 1 | 2 |
| 12 | 0x146bf2b | 0x146bf34 | 1 | 2 |
| 13 | 0x146bf36 | 0x146bf42 | 1 | 2 |
| 14 | 0x146bf44 | 0x146bf4f | 1 | 2 |
| 15 | 0x146bf51 | 0x146bf5a | 1 | 2 |
| 16 | 0x146bf6f | 0x146bf8e | 1 | 0 |
| 17 | 0x146bf5c | 0x146bf8e | 1 | 0 |
| 18 | 0x146bef8 | 0x146bf01 | 1 | 2 |
| 19 | 0x146bf03 | 0x146bf0f | 1 | 2 |
| 20 | 0x146bf11 | 0x146bf8e | 1 | 0 |
| 21 | 0x146beac | 0x146beb5 | 1 | 2 |
| 22 | 0x146bebb | 0x146bec7 | 1 | 2 |
| 23 | 0x146becd | 0x146bee0 | 1 | 2 |
| 24 | 0x146bf89 | 0x146bf8e | 1 | 0 |
| 25 | 0x146bee6 | 0x146beea | 1 | 2 |
| 26 | 0x146bf89 | 0x146bf8e | 1 | 0 |
| 27 | 0x146be72 | 0x146be7b | 1 | 2 |
| 28 | 0x146be81 | 0x146be8d | 1 | 2 |
| 29 | 0x146be93 | 0x146be96 | 1 | 1 |
| 30 | 0x146be98 | 0x146bf8e | 2 | 0 |
| 31 | 0x146bf80 | 0x146bf8e | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 9 |
| `in_ECX` | local | 1 |
| `in_EDX` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pvVar2` | local | 5 |
| `unaff_EDI` | local | 12 |
| `unaff_ESI` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | EHExceptionRecord * |
| parameter | param_2 | void * |
| parameter | param_3 | _s_HandlerType * |
| parameter | param_4 | _s_CatchableType * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146efff, 8) |
| call_arg | callee: (ram, 0x146f01b, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x146bc56, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x146efff, 8) |
| call_arg | callee: (ram, 0x146f01b, 8) |
| call_arg | callee: (ram, 0x14691dc, 8) |
| call_arg | callee: (ram, 0x146efff, 8) |
| call_arg | callee: (ram, 0x146f01b, 8) |
| call_arg | callee: (ram, 0x146bc56, 8) |
| call_arg | callee: (ram, 0x14691dc, 8) |
| call_arg | callee: (ram, 0x146efff, 8) |
| call_arg | callee: (ram, 0x146f01b, 8) |
| call_arg | callee: (ram, 0x146f037, 8) |
| call_arg | callee: (ram, 0x146bc56, 8) |
| call_arg | callee: (ram, 0x1468911, 8) |
| call_arg | callee: (ram, 0x146bc56, 8) |
| call_arg | callee: (ram, 0x1468911, 8) |
| call_arg | callee: (ram, 0x146c37f, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    BuildCatchObject["BuildCatchObject"]
    CatchIt_caller["CatchIt"]
    CatchIt_caller --> BuildCatchObject
    _ValidateRead_callee["_ValidateRead"]
    BuildCatchObject -->|"call"| _ValidateRead_callee
    _ValidateWrite_callee["_ValidateWrite"]
    BuildCatchObject -->|"call"| _ValidateWrite_callee
    AdjustPointer_callee["AdjustPointer"]
    BuildCatchObject -->|"call"| AdjustPointer_callee
    _ValidateRead_callee["_ValidateRead"]
    BuildCatchObject -->|"call"| _ValidateRead_callee
    _ValidateWrite_callee["_ValidateWrite"]
    BuildCatchObject -->|"call"| _ValidateWrite_callee
    FUN_014691dc_callee["FUN_014691dc"]
    BuildCatchObject -->|"call"| FUN_014691dc_callee
    _ValidateRead_callee["_ValidateRead"]
    BuildCatchObject -->|"call"| _ValidateRead_callee
    _ValidateWrite_callee["_ValidateWrite"]
    BuildCatchObject -->|"call"| _ValidateWrite_callee
    AdjustPointer_callee["AdjustPointer"]
    BuildCatchObject -->|"call"| AdjustPointer_callee
    FUN_014691dc_callee["FUN_014691dc"]
    BuildCatchObject -->|"call"| FUN_014691dc_callee
    _ValidateRead_callee["_ValidateRead"]
    BuildCatchObject -->|"call"| _ValidateRead_callee
    _ValidateWrite_callee["_ValidateWrite"]
    BuildCatchObject -->|"call"| _ValidateWrite_callee
    _ValidateExecute_callee["_ValidateExecute"]
    BuildCatchObject -->|"call"| _ValidateExecute_callee
    AdjustPointer_callee["AdjustPointer"]
    BuildCatchObject -->|"call"| AdjustPointer_callee
    FID_conflict__CallMemberFunction1_callee["FID_conflict:_CallMemberFunction1"]
    BuildCatchObject -->|"call"| FID_conflict__CallMemberFunction1_callee
    AdjustPointer_callee["AdjustPointer"]
    BuildCatchObject -->|"call"| AdjustPointer_callee
    FID_conflict__CallMemberFunction1_callee["FID_conflict:_CallMemberFunction1"]
    BuildCatchObject -->|"call"| FID_conflict__CallMemberFunction1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CatchIt` | `—` | `0x146bf9b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_ValidateRead` | `—` | `0x146efff` | `0x146be72` | No | No |  |
| `_ValidateWrite` | `—` | `0x146f01b` | `0x146be84` | No | No |  |
| `AdjustPointer` | `—` | `0x146bc56` | `0x146be9b` | No | No |  |
| `_ValidateRead` | `—` | `0x146efff` | `0x146beac` | No | No |  |
| `_ValidateWrite` | `—` | `0x146f01b` | `0x146bebe` | No | No |  |
| `FUN_014691dc` | `—` | `0x14691dc` | `0x146bed4` | No | No |  |
| `_ValidateRead` | `—` | `0x146efff` | `0x146bef8` | No | No |  |
| `_ValidateWrite` | `—` | `0x146f01b` | `0x146bf06` | No | No |  |
| `AdjustPointer` | `—` | `0x146bc56` | `0x146bf1a` | No | No |  |
| `FUN_014691dc` | `—` | `0x14691dc` | `0x146bf21` | No | No |  |
| `_ValidateRead` | `—` | `0x146efff` | `0x146bf2b` | No | No |  |
| `_ValidateWrite` | `—` | `0x146f01b` | `0x146bf39` | No | No |  |
| `_ValidateExecute` | `—` | `0x146f037` | `0x146bf47` | No | No |  |
| `AdjustPointer` | `—` | `0x146bc56` | `0x146bf5e` | No | No |  |
| `FID_conflict:_CallMemberFunction1` | `—` | `0x1468911` | `0x146bf68` | No | No |  |
| `AdjustPointer` | `—` | `0x146bc56` | `0x146bf6f` | No | No |  |
| `FID_conflict:_CallMemberFunction1` | `—` | `0x1468911` | `0x146bf79` | No | No |  |
| `_inconsistency` | `—` | `0x146c37f` | `0x146bf80` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146bfa8` | CatchIt | — | UNCONDITIONAL_CALL | Yes | Yes |
