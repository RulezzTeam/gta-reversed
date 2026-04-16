# Function: `BuildCatchObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82745f` |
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
    BB0["Block 0\n0x82745f\n0x82747a"]
    BB1["Block 1\n0x8275c9\n0x8275ce"]
    BB2["Block 2\n0x827480\n0x827484"]
    BB3["Block 3\n0x8275c9\n0x8275ce"]
    BB4["Block 4\n0x82748a\n0x82748f"]
    BB5["Block 5\n0x827491\n0x827495"]
    BB6["Block 6\n0x8275c9\n0x8275ce"]
    BB7["Block 7\n0x82749b\n0x82749f"]
    BB8["Block 8\n0x8274a1\n0x8274a1"]
    BB9["Block 9\n0x8274a5\n0x8274b0"]
    BB10["Block 10\n0x8274e7\n0x8274ea"]
    BB11["Block 11\n0x827532\n0x827536"]
    BB12["Block 12\n0x82756b\n0x827574"]
    BB13["Block 13\n0x827576\n0x827582"]
    BB14["Block 14\n0x827584\n0x82758f"]
    BB15["Block 15\n0x827591\n0x82759a"]
    BB16["Block 16\n0x8275af\n0x8275ce"]
    BB17["Block 17\n0x82759c\n0x8275ce"]
    BB18["Block 18\n0x827538\n0x827541"]
    BB19["Block 19\n0x827543\n0x82754f"]
    BB20["Block 20\n0x827551\n0x8275ce"]
    BB21["Block 21\n0x8274ec\n0x8274f5"]
    BB22["Block 22\n0x8274fb\n0x827507"]
    BB23["Block 23\n0x82750d\n0x827520"]
    BB24["Block 24\n0x8275c9\n0x8275ce"]
    BB25["Block 25\n0x827526\n0x82752a"]
    BB26["Block 26\n0x8275c9\n0x8275ce"]
    BB27["Block 27\n0x8274b2\n0x8274bb"]
    BB28["Block 28\n0x8274c1\n0x8274cd"]
    BB29["Block 29\n0x8274d3\n0x8274d6"]
    BB30["Block 30\n0x8274d8\n0x8275ce"]
    BB31["Block 31\n0x8275c0\n0x8275ce"]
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
| 0 | 0x82745f | 0x82747a | 0 | 2 |
| 1 | 0x8275c9 | 0x8275ce | 1 | 0 |
| 2 | 0x827480 | 0x827484 | 1 | 2 |
| 3 | 0x8275c9 | 0x8275ce | 1 | 0 |
| 4 | 0x82748a | 0x82748f | 1 | 2 |
| 5 | 0x827491 | 0x827495 | 1 | 2 |
| 6 | 0x8275c9 | 0x8275ce | 1 | 0 |
| 7 | 0x82749b | 0x82749f | 2 | 2 |
| 8 | 0x8274a1 | 0x8274a1 | 1 | 1 |
| 9 | 0x8274a5 | 0x8274b0 | 2 | 2 |
| 10 | 0x8274e7 | 0x8274ea | 1 | 2 |
| 11 | 0x827532 | 0x827536 | 1 | 2 |
| 12 | 0x82756b | 0x827574 | 1 | 2 |
| 13 | 0x827576 | 0x827582 | 1 | 2 |
| 14 | 0x827584 | 0x82758f | 1 | 2 |
| 15 | 0x827591 | 0x82759a | 1 | 2 |
| 16 | 0x8275af | 0x8275ce | 1 | 0 |
| 17 | 0x82759c | 0x8275ce | 1 | 0 |
| 18 | 0x827538 | 0x827541 | 1 | 2 |
| 19 | 0x827543 | 0x82754f | 1 | 2 |
| 20 | 0x827551 | 0x8275ce | 1 | 0 |
| 21 | 0x8274ec | 0x8274f5 | 1 | 2 |
| 22 | 0x8274fb | 0x827507 | 1 | 2 |
| 23 | 0x82750d | 0x827520 | 1 | 2 |
| 24 | 0x8275c9 | 0x8275ce | 1 | 0 |
| 25 | 0x827526 | 0x82752a | 1 | 2 |
| 26 | 0x8275c9 | 0x8275ce | 1 | 0 |
| 27 | 0x8274b2 | 0x8274bb | 1 | 2 |
| 28 | 0x8274c1 | 0x8274cd | 1 | 2 |
| 29 | 0x8274d3 | 0x8274d6 | 1 | 1 |
| 30 | 0x8274d8 | 0x8275ce | 2 | 0 |
| 31 | 0x8275c0 | 0x8275ce | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | local | 2 |
| `iVar1` | local | 10 |
| `in_ECX` | local | 1 |
| `in_EDX` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pvVar2` | local | 2 |
| `uVar3` | local | 2 |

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
| call_arg | callee: (ram, 0x832e97, 8) |
| call_arg | callee: (ram, 0x832eb3, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x8270d3, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x832e97, 8) |
| call_arg | callee: (ram, 0x832eb3, 8) |
| call_arg | callee: (ram, 0x822a20, 8) |
| call_arg | callee: (ram, 0x832e97, 8) |
| call_arg | callee: (ram, 0x832eb3, 8) |
| call_arg | callee: (ram, 0x8270d3, 8) |
| call_arg | callee: (ram, 0x822a20, 8) |
| call_arg | callee: (ram, 0x832e97, 8) |
| call_arg | callee: (ram, 0x832eb3, 8) |
| call_arg | callee: (ram, 0x832ecf, 8) |
| call_arg | callee: (ram, 0x8270d3, 8) |
| call_arg | callee: (ram, 0x821547, 8) |
| call_arg | callee: (ram, 0x8270d3, 8) |
| call_arg | callee: (ram, 0x821540, 8) |
| call_arg | callee: (ram, 0x827adf, 8) |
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
    FUN_008275db_caller["FUN_008275db"]
    FUN_008275db_caller --> BuildCatchObject
    _ValidateWrite_callee["_ValidateWrite"]
    BuildCatchObject -->|"call"| _ValidateWrite_callee
    _ValidateWrite_callee["_ValidateWrite"]
    BuildCatchObject -->|"call"| _ValidateWrite_callee
    FUN_008270d3_callee["FUN_008270d3"]
    BuildCatchObject -->|"call"| FUN_008270d3_callee
    _ValidateWrite_callee["_ValidateWrite"]
    BuildCatchObject -->|"call"| _ValidateWrite_callee
    _ValidateWrite_callee["_ValidateWrite"]
    BuildCatchObject -->|"call"| _ValidateWrite_callee
    _memmove_callee["_memmove"]
    BuildCatchObject -->|"call"| _memmove_callee
    _ValidateWrite_callee["_ValidateWrite"]
    BuildCatchObject -->|"call"| _ValidateWrite_callee
    _ValidateWrite_callee["_ValidateWrite"]
    BuildCatchObject -->|"call"| _ValidateWrite_callee
    FUN_008270d3_callee["FUN_008270d3"]
    BuildCatchObject -->|"call"| FUN_008270d3_callee
    _memmove_callee["_memmove"]
    BuildCatchObject -->|"call"| _memmove_callee
    _ValidateWrite_callee["_ValidateWrite"]
    BuildCatchObject -->|"call"| _ValidateWrite_callee
    _ValidateWrite_callee["_ValidateWrite"]
    BuildCatchObject -->|"call"| _ValidateWrite_callee
    _ValidateExecute_callee["_ValidateExecute"]
    BuildCatchObject -->|"call"| _ValidateExecute_callee
    FUN_008270d3_callee["FUN_008270d3"]
    BuildCatchObject -->|"call"| FUN_008270d3_callee
    FID_conflict__CallMemberFunction1_callee["FID_conflict:_CallMemberFunction1"]
    BuildCatchObject -->|"call"| FID_conflict__CallMemberFunction1_callee
    FUN_008270d3_callee["FUN_008270d3"]
    BuildCatchObject -->|"call"| FUN_008270d3_callee
    FID_conflict__CallMemberFunction1_callee["FID_conflict:_CallMemberFunction1"]
    BuildCatchObject -->|"call"| FID_conflict__CallMemberFunction1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CatchIt` | `—` | `0x8276e7` |
| `FUN_008275db` | `—` | `0x8275db` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_ValidateWrite` | `—` | `0x832e97` | `0x8274b2` | No | No |  |
| `_ValidateWrite` | `—` | `0x832eb3` | `0x8274c4` | No | No |  |
| `FUN_008270d3` | `—` | `0x8270d3` | `0x8274db` | No | No |  |
| `_ValidateWrite` | `—` | `0x832e97` | `0x8274ec` | No | No |  |
| `_ValidateWrite` | `—` | `0x832eb3` | `0x8274fe` | No | No |  |
| `_memmove` | `—` | `0x822a20` | `0x827514` | No | No |  |
| `_ValidateWrite` | `—` | `0x832e97` | `0x827538` | No | No |  |
| `_ValidateWrite` | `—` | `0x832eb3` | `0x827546` | No | No |  |
| `FUN_008270d3` | `—` | `0x8270d3` | `0x82755a` | No | No |  |
| `_memmove` | `—` | `0x822a20` | `0x827561` | No | No |  |
| `_ValidateWrite` | `—` | `0x832e97` | `0x82756b` | No | No |  |
| `_ValidateWrite` | `—` | `0x832eb3` | `0x827579` | No | No |  |
| `_ValidateExecute` | `—` | `0x832ecf` | `0x827587` | No | No |  |
| `FUN_008270d3` | `—` | `0x8270d3` | `0x82759e` | No | No |  |
| `FID_conflict:_CallMemberFunction1` | `—` | `0x821547` | `0x8275a8` | No | No |  |
| `FUN_008270d3` | `—` | `0x8270d3` | `0x8275af` | No | No |  |
| `FID_conflict:_CallMemberFunction1` | `—` | `0x821540` | `0x8275b9` | No | No |  |
| `_inconsistency` | `—` | `0x827adf` | `0x8275c0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8276f4` | CatchIt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8276a0` | FUN_008275db | — | UNCONDITIONAL_CALL | Yes | Yes |
