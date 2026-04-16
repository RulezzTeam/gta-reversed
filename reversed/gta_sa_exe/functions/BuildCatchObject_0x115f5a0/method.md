# Function: `BuildCatchObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115f5a0` |
| **Signature** | `void BuildCatchObject(EHExceptionRecord * param_1, void * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)` |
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
    BB0["Block 0\n0x115f5a0\n0x115f5bb"]
    BB1["Block 1\n0x115f70a\n0x115f70f"]
    BB2["Block 2\n0x115f5c1\n0x115f5c5"]
    BB3["Block 3\n0x115f70a\n0x115f70f"]
    BB4["Block 4\n0x115f5cb\n0x115f5d0"]
    BB5["Block 5\n0x115f5d2\n0x115f5d6"]
    BB6["Block 6\n0x115f70a\n0x115f70f"]
    BB7["Block 7\n0x115f5dc\n0x115f5e0"]
    BB8["Block 8\n0x115f5e2\n0x115f5e2"]
    BB9["Block 9\n0x115f5e6\n0x115f5f1"]
    BB10["Block 10\n0x115f628\n0x115f62b"]
    BB11["Block 11\n0x115f673\n0x115f677"]
    BB12["Block 12\n0x115f6ac\n0x115f6b5"]
    BB13["Block 13\n0x115f6b7\n0x115f6c3"]
    BB14["Block 14\n0x115f6c5\n0x115f6d0"]
    BB15["Block 15\n0x115f6d2\n0x115f6db"]
    BB16["Block 16\n0x115f6f0\n0x115f70f"]
    BB17["Block 17\n0x115f6dd\n0x115f70f"]
    BB18["Block 18\n0x115f679\n0x115f682"]
    BB19["Block 19\n0x115f684\n0x115f690"]
    BB20["Block 20\n0x115f692\n0x115f70f"]
    BB21["Block 21\n0x115f62d\n0x115f636"]
    BB22["Block 22\n0x115f63c\n0x115f648"]
    BB23["Block 23\n0x115f64e\n0x115f661"]
    BB24["Block 24\n0x115f70a\n0x115f70f"]
    BB25["Block 25\n0x115f667\n0x115f66b"]
    BB26["Block 26\n0x115f70a\n0x115f70f"]
    BB27["Block 27\n0x115f5f3\n0x115f5fc"]
    BB28["Block 28\n0x115f602\n0x115f60e"]
    BB29["Block 29\n0x115f614\n0x115f617"]
    BB30["Block 30\n0x115f619\n0x115f70f"]
    BB31["Block 31\n0x115f701\n0x115f70f"]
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
| 0 | 0x115f5a0 | 0x115f5bb | 0 | 2 |
| 1 | 0x115f70a | 0x115f70f | 1 | 0 |
| 2 | 0x115f5c1 | 0x115f5c5 | 1 | 2 |
| 3 | 0x115f70a | 0x115f70f | 1 | 0 |
| 4 | 0x115f5cb | 0x115f5d0 | 1 | 2 |
| 5 | 0x115f5d2 | 0x115f5d6 | 1 | 2 |
| 6 | 0x115f70a | 0x115f70f | 1 | 0 |
| 7 | 0x115f5dc | 0x115f5e0 | 2 | 2 |
| 8 | 0x115f5e2 | 0x115f5e2 | 1 | 1 |
| 9 | 0x115f5e6 | 0x115f5f1 | 2 | 2 |
| 10 | 0x115f628 | 0x115f62b | 1 | 2 |
| 11 | 0x115f673 | 0x115f677 | 1 | 2 |
| 12 | 0x115f6ac | 0x115f6b5 | 1 | 2 |
| 13 | 0x115f6b7 | 0x115f6c3 | 1 | 2 |
| 14 | 0x115f6c5 | 0x115f6d0 | 1 | 2 |
| 15 | 0x115f6d2 | 0x115f6db | 1 | 2 |
| 16 | 0x115f6f0 | 0x115f70f | 1 | 0 |
| 17 | 0x115f6dd | 0x115f70f | 1 | 0 |
| 18 | 0x115f679 | 0x115f682 | 1 | 2 |
| 19 | 0x115f684 | 0x115f690 | 1 | 2 |
| 20 | 0x115f692 | 0x115f70f | 1 | 0 |
| 21 | 0x115f62d | 0x115f636 | 1 | 2 |
| 22 | 0x115f63c | 0x115f648 | 1 | 2 |
| 23 | 0x115f64e | 0x115f661 | 1 | 2 |
| 24 | 0x115f70a | 0x115f70f | 1 | 0 |
| 25 | 0x115f667 | 0x115f66b | 1 | 2 |
| 26 | 0x115f70a | 0x115f70f | 1 | 0 |
| 27 | 0x115f5f3 | 0x115f5fc | 1 | 2 |
| 28 | 0x115f602 | 0x115f60e | 1 | 2 |
| 29 | 0x115f614 | 0x115f617 | 1 | 1 |
| 30 | 0x115f619 | 0x115f70f | 2 | 0 |
| 31 | 0x115f701 | 0x115f70f | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Src` | local | 1 |
| `iVar1` | local | 9 |
| `in_ECX` | local | 1 |
| `in_EDX` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pvVar2` | local | 6 |
| `unaff_EDI` | local | 12 |
| `unaff_ESI` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | _s_CatchableType * |
| parameter | param_1 | EHExceptionRecord * |
| parameter | param_2 | void * |
| parameter | param_3 | _s_HandlerType * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1163253, 8) |
| call_arg | callee: (ram, 0x116326f, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x115f3d7, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x1163253, 8) |
| call_arg | callee: (ram, 0x116326f, 8) |
| call_arg | callee: (ram, 0x115be10, 8) |
| call_arg | callee: (ram, 0x1163253, 8) |
| call_arg | callee: (ram, 0x116326f, 8) |
| call_arg | callee: (ram, 0x115f3d7, 8) |
| call_arg | callee: (ram, 0x115be10, 8) |
| call_arg | callee: (ram, 0x1163253, 8) |
| call_arg | callee: (ram, 0x116326f, 8) |
| call_arg | callee: (ram, 0x116328b, 8) |
| call_arg | callee: (ram, 0x115f3d7, 8) |
| call_arg | callee: (ram, 0x115b95f, 8) |
| call_arg | callee: (ram, 0x115f3d7, 8) |
| call_arg | callee: (ram, 0x115b95f, 8) |
| call_arg | callee: (ram, 0x115fb00, 8) |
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
    _memmove_callee["_memmove"]
    BuildCatchObject -->|"call"| _memmove_callee
    _ValidateRead_callee["_ValidateRead"]
    BuildCatchObject -->|"call"| _ValidateRead_callee
    _ValidateWrite_callee["_ValidateWrite"]
    BuildCatchObject -->|"call"| _ValidateWrite_callee
    AdjustPointer_callee["AdjustPointer"]
    BuildCatchObject -->|"call"| AdjustPointer_callee
    _memmove_callee["_memmove"]
    BuildCatchObject -->|"call"| _memmove_callee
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
| `CatchIt` | `—` | `0x115f71c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_ValidateRead` | `—` | `0x1163253` | `0x115f5f3` | No | No |  |
| `_ValidateWrite` | `—` | `0x116326f` | `0x115f605` | No | No |  |
| `AdjustPointer` | `—` | `0x115f3d7` | `0x115f61c` | No | No |  |
| `_ValidateRead` | `—` | `0x1163253` | `0x115f62d` | No | No |  |
| `_ValidateWrite` | `—` | `0x116326f` | `0x115f63f` | No | No |  |
| `_memmove` | `—` | `0x115be10` | `0x115f655` | No | No |  |
| `_ValidateRead` | `—` | `0x1163253` | `0x115f679` | No | No |  |
| `_ValidateWrite` | `—` | `0x116326f` | `0x115f687` | No | No |  |
| `AdjustPointer` | `—` | `0x115f3d7` | `0x115f69b` | No | No |  |
| `_memmove` | `—` | `0x115be10` | `0x115f6a2` | No | No |  |
| `_ValidateRead` | `—` | `0x1163253` | `0x115f6ac` | No | No |  |
| `_ValidateWrite` | `—` | `0x116326f` | `0x115f6ba` | No | No |  |
| `_ValidateExecute` | `—` | `0x116328b` | `0x115f6c8` | No | No |  |
| `AdjustPointer` | `—` | `0x115f3d7` | `0x115f6df` | No | No |  |
| `FID_conflict:_CallMemberFunction1` | `—` | `0x115b95f` | `0x115f6e9` | No | No |  |
| `AdjustPointer` | `—` | `0x115f3d7` | `0x115f6f0` | No | No |  |
| `FID_conflict:_CallMemberFunction1` | `—` | `0x115b95f` | `0x115f6fa` | No | No |  |
| `_inconsistency` | `—` | `0x115fb00` | `0x115f701` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115f729` | CatchIt | — | UNCONDITIONAL_CALL | Yes | Yes |
