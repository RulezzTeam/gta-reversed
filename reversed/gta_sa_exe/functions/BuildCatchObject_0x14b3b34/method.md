# Function: `BuildCatchObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b3b34` |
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
    BB0["Block 0\n0x14b3b34\n0x14b3b4f"]
    BB1["Block 1\n0x14b3c9e\n0x14b3ca3"]
    BB2["Block 2\n0x14b3b55\n0x14b3b59"]
    BB3["Block 3\n0x14b3c9e\n0x14b3ca3"]
    BB4["Block 4\n0x14b3b5f\n0x14b3b64"]
    BB5["Block 5\n0x14b3b66\n0x14b3b6a"]
    BB6["Block 6\n0x14b3c9e\n0x14b3ca3"]
    BB7["Block 7\n0x14b3b70\n0x14b3b74"]
    BB8["Block 8\n0x14b3b76\n0x14b3b76"]
    BB9["Block 9\n0x14b3b7a\n0x14b3b85"]
    BB10["Block 10\n0x14b3bbc\n0x14b3bbf"]
    BB11["Block 11\n0x14b3c07\n0x14b3c0b"]
    BB12["Block 12\n0x14b3c40\n0x14b3c49"]
    BB13["Block 13\n0x14b3c4b\n0x14b3c57"]
    BB14["Block 14\n0x14b3c59\n0x14b3c64"]
    BB15["Block 15\n0x14b3c66\n0x14b3c6f"]
    BB16["Block 16\n0x14b3c84\n0x14b3ca3"]
    BB17["Block 17\n0x14b3c71\n0x14b3ca3"]
    BB18["Block 18\n0x14b3c0d\n0x14b3c16"]
    BB19["Block 19\n0x14b3c18\n0x14b3c24"]
    BB20["Block 20\n0x14b3c26\n0x14b3ca3"]
    BB21["Block 21\n0x14b3bc1\n0x14b3bca"]
    BB22["Block 22\n0x14b3bd0\n0x14b3bdc"]
    BB23["Block 23\n0x14b3be2\n0x14b3bf5"]
    BB24["Block 24\n0x14b3c9e\n0x14b3ca3"]
    BB25["Block 25\n0x14b3bfb\n0x14b3bff"]
    BB26["Block 26\n0x14b3c9e\n0x14b3ca3"]
    BB27["Block 27\n0x14b3b87\n0x14b3b90"]
    BB28["Block 28\n0x14b3b96\n0x14b3ba2"]
    BB29["Block 29\n0x14b3ba8\n0x14b3bab"]
    BB30["Block 30\n0x14b3bad\n0x14b3ca3"]
    BB31["Block 31\n0x14b3c95\n0x14b3ca3"]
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
| 0 | 0x14b3b34 | 0x14b3b4f | 0 | 2 |
| 1 | 0x14b3c9e | 0x14b3ca3 | 1 | 0 |
| 2 | 0x14b3b55 | 0x14b3b59 | 1 | 2 |
| 3 | 0x14b3c9e | 0x14b3ca3 | 1 | 0 |
| 4 | 0x14b3b5f | 0x14b3b64 | 1 | 2 |
| 5 | 0x14b3b66 | 0x14b3b6a | 1 | 2 |
| 6 | 0x14b3c9e | 0x14b3ca3 | 1 | 0 |
| 7 | 0x14b3b70 | 0x14b3b74 | 2 | 2 |
| 8 | 0x14b3b76 | 0x14b3b76 | 1 | 1 |
| 9 | 0x14b3b7a | 0x14b3b85 | 2 | 2 |
| 10 | 0x14b3bbc | 0x14b3bbf | 1 | 2 |
| 11 | 0x14b3c07 | 0x14b3c0b | 1 | 2 |
| 12 | 0x14b3c40 | 0x14b3c49 | 1 | 2 |
| 13 | 0x14b3c4b | 0x14b3c57 | 1 | 2 |
| 14 | 0x14b3c59 | 0x14b3c64 | 1 | 2 |
| 15 | 0x14b3c66 | 0x14b3c6f | 1 | 2 |
| 16 | 0x14b3c84 | 0x14b3ca3 | 1 | 0 |
| 17 | 0x14b3c71 | 0x14b3ca3 | 1 | 0 |
| 18 | 0x14b3c0d | 0x14b3c16 | 1 | 2 |
| 19 | 0x14b3c18 | 0x14b3c24 | 1 | 2 |
| 20 | 0x14b3c26 | 0x14b3ca3 | 1 | 0 |
| 21 | 0x14b3bc1 | 0x14b3bca | 1 | 2 |
| 22 | 0x14b3bd0 | 0x14b3bdc | 1 | 2 |
| 23 | 0x14b3be2 | 0x14b3bf5 | 1 | 2 |
| 24 | 0x14b3c9e | 0x14b3ca3 | 1 | 0 |
| 25 | 0x14b3bfb | 0x14b3bff | 1 | 2 |
| 26 | 0x14b3c9e | 0x14b3ca3 | 1 | 0 |
| 27 | 0x14b3b87 | 0x14b3b90 | 1 | 2 |
| 28 | 0x14b3b96 | 0x14b3ba2 | 1 | 2 |
| 29 | 0x14b3ba8 | 0x14b3bab | 1 | 1 |
| 30 | 0x14b3bad | 0x14b3ca3 | 2 | 0 |
| 31 | 0x14b3c95 | 0x14b3ca3 | 9 | 0 |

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
| call_arg | callee: (ram, 0x14b5591, 8) |
| call_arg | callee: (ram, 0x14b55ad, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x14b396b, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x14b5591, 8) |
| call_arg | callee: (ram, 0x14b55ad, 8) |
| call_arg | callee: (ram, 0x14b0fec, 8) |
| call_arg | callee: (ram, 0x14b5591, 8) |
| call_arg | callee: (ram, 0x14b55ad, 8) |
| call_arg | callee: (ram, 0x14b396b, 8) |
| call_arg | callee: (ram, 0x14b0fec, 8) |
| call_arg | callee: (ram, 0x14b5591, 8) |
| call_arg | callee: (ram, 0x14b55ad, 8) |
| call_arg | callee: (ram, 0x14b55c9, 8) |
| call_arg | callee: (ram, 0x14b396b, 8) |
| call_arg | callee: (ram, 0x14b09a3, 8) |
| call_arg | callee: (ram, 0x14b396b, 8) |
| call_arg | callee: (ram, 0x14b09a3, 8) |
| call_arg | callee: (ram, 0x14b4094, 8) |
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
    FID_conflict__ValidateRead_callee["FID_conflict:_ValidateRead"]
    BuildCatchObject -->|"call"| FID_conflict__ValidateRead_callee
    AdjustPointer_callee["AdjustPointer"]
    BuildCatchObject -->|"call"| AdjustPointer_callee
    _ValidateRead_callee["_ValidateRead"]
    BuildCatchObject -->|"call"| _ValidateRead_callee
    FID_conflict__ValidateRead_callee["FID_conflict:_ValidateRead"]
    BuildCatchObject -->|"call"| FID_conflict__ValidateRead_callee
    FUN_014b0fec_callee["FUN_014b0fec"]
    BuildCatchObject -->|"call"| FUN_014b0fec_callee
    _ValidateRead_callee["_ValidateRead"]
    BuildCatchObject -->|"call"| _ValidateRead_callee
    FID_conflict__ValidateRead_callee["FID_conflict:_ValidateRead"]
    BuildCatchObject -->|"call"| FID_conflict__ValidateRead_callee
    AdjustPointer_callee["AdjustPointer"]
    BuildCatchObject -->|"call"| AdjustPointer_callee
    FUN_014b0fec_callee["FUN_014b0fec"]
    BuildCatchObject -->|"call"| FUN_014b0fec_callee
    _ValidateRead_callee["_ValidateRead"]
    BuildCatchObject -->|"call"| _ValidateRead_callee
    FID_conflict__ValidateRead_callee["FID_conflict:_ValidateRead"]
    BuildCatchObject -->|"call"| FID_conflict__ValidateRead_callee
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
| `CatchIt` | `—` | `0x14b3cb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_ValidateRead` | `—` | `0x14b5591` | `0x14b3b87` | No | No |  |
| `FID_conflict:_ValidateRead` | `—` | `0x14b55ad` | `0x14b3b99` | No | No |  |
| `AdjustPointer` | `—` | `0x14b396b` | `0x14b3bb0` | No | No |  |
| `_ValidateRead` | `—` | `0x14b5591` | `0x14b3bc1` | No | No |  |
| `FID_conflict:_ValidateRead` | `—` | `0x14b55ad` | `0x14b3bd3` | No | No |  |
| `FUN_014b0fec` | `—` | `0x14b0fec` | `0x14b3be9` | No | No |  |
| `_ValidateRead` | `—` | `0x14b5591` | `0x14b3c0d` | No | No |  |
| `FID_conflict:_ValidateRead` | `—` | `0x14b55ad` | `0x14b3c1b` | No | No |  |
| `AdjustPointer` | `—` | `0x14b396b` | `0x14b3c2f` | No | No |  |
| `FUN_014b0fec` | `—` | `0x14b0fec` | `0x14b3c36` | No | No |  |
| `_ValidateRead` | `—` | `0x14b5591` | `0x14b3c40` | No | No |  |
| `FID_conflict:_ValidateRead` | `—` | `0x14b55ad` | `0x14b3c4e` | No | No |  |
| `_ValidateExecute` | `—` | `0x14b55c9` | `0x14b3c5c` | No | No |  |
| `AdjustPointer` | `—` | `0x14b396b` | `0x14b3c73` | No | No |  |
| `FID_conflict:_CallMemberFunction1` | `—` | `0x14b09a3` | `0x14b3c7d` | No | No |  |
| `AdjustPointer` | `—` | `0x14b396b` | `0x14b3c84` | No | No |  |
| `FID_conflict:_CallMemberFunction1` | `—` | `0x14b09a3` | `0x14b3c8e` | No | No |  |
| `_inconsistency` | `—` | `0x14b4094` | `0x14b3c95` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b3cbd` | CatchIt | — | UNCONDITIONAL_CALL | Yes | Yes |
