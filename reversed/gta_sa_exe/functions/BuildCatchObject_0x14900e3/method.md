# Function: `BuildCatchObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14900e3` |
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
    BB0["Block 0\n0x14900e3\n0x14900fe"]
    BB1["Block 1\n0x149024d\n0x1490252"]
    BB2["Block 2\n0x1490104\n0x1490108"]
    BB3["Block 3\n0x149024d\n0x1490252"]
    BB4["Block 4\n0x149010e\n0x1490113"]
    BB5["Block 5\n0x1490115\n0x1490119"]
    BB6["Block 6\n0x149024d\n0x1490252"]
    BB7["Block 7\n0x149011f\n0x1490123"]
    BB8["Block 8\n0x1490125\n0x1490125"]
    BB9["Block 9\n0x1490129\n0x1490134"]
    BB10["Block 10\n0x149016b\n0x149016e"]
    BB11["Block 11\n0x14901b6\n0x14901ba"]
    BB12["Block 12\n0x14901ef\n0x14901f8"]
    BB13["Block 13\n0x14901fa\n0x1490206"]
    BB14["Block 14\n0x1490208\n0x1490213"]
    BB15["Block 15\n0x1490215\n0x149021e"]
    BB16["Block 16\n0x1490233\n0x1490252"]
    BB17["Block 17\n0x1490220\n0x1490252"]
    BB18["Block 18\n0x14901bc\n0x14901c5"]
    BB19["Block 19\n0x14901c7\n0x14901d3"]
    BB20["Block 20\n0x14901d5\n0x1490252"]
    BB21["Block 21\n0x1490170\n0x1490179"]
    BB22["Block 22\n0x149017f\n0x149018b"]
    BB23["Block 23\n0x1490191\n0x14901a4"]
    BB24["Block 24\n0x149024d\n0x1490252"]
    BB25["Block 25\n0x14901aa\n0x14901ae"]
    BB26["Block 26\n0x149024d\n0x1490252"]
    BB27["Block 27\n0x1490136\n0x149013f"]
    BB28["Block 28\n0x1490145\n0x1490151"]
    BB29["Block 29\n0x1490157\n0x149015a"]
    BB30["Block 30\n0x149015c\n0x1490252"]
    BB31["Block 31\n0x1490244\n0x1490252"]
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
| 0 | 0x14900e3 | 0x14900fe | 0 | 2 |
| 1 | 0x149024d | 0x1490252 | 1 | 0 |
| 2 | 0x1490104 | 0x1490108 | 1 | 2 |
| 3 | 0x149024d | 0x1490252 | 1 | 0 |
| 4 | 0x149010e | 0x1490113 | 1 | 2 |
| 5 | 0x1490115 | 0x1490119 | 1 | 2 |
| 6 | 0x149024d | 0x1490252 | 1 | 0 |
| 7 | 0x149011f | 0x1490123 | 2 | 2 |
| 8 | 0x1490125 | 0x1490125 | 1 | 1 |
| 9 | 0x1490129 | 0x1490134 | 2 | 2 |
| 10 | 0x149016b | 0x149016e | 1 | 2 |
| 11 | 0x14901b6 | 0x14901ba | 1 | 2 |
| 12 | 0x14901ef | 0x14901f8 | 1 | 2 |
| 13 | 0x14901fa | 0x1490206 | 1 | 2 |
| 14 | 0x1490208 | 0x1490213 | 1 | 2 |
| 15 | 0x1490215 | 0x149021e | 1 | 2 |
| 16 | 0x1490233 | 0x1490252 | 1 | 0 |
| 17 | 0x1490220 | 0x1490252 | 1 | 0 |
| 18 | 0x14901bc | 0x14901c5 | 1 | 2 |
| 19 | 0x14901c7 | 0x14901d3 | 1 | 2 |
| 20 | 0x14901d5 | 0x1490252 | 1 | 0 |
| 21 | 0x1490170 | 0x1490179 | 1 | 2 |
| 22 | 0x149017f | 0x149018b | 1 | 2 |
| 23 | 0x1490191 | 0x14901a4 | 1 | 2 |
| 24 | 0x149024d | 0x1490252 | 1 | 0 |
| 25 | 0x14901aa | 0x14901ae | 1 | 2 |
| 26 | 0x149024d | 0x1490252 | 1 | 0 |
| 27 | 0x1490136 | 0x149013f | 1 | 2 |
| 28 | 0x1490145 | 0x1490151 | 1 | 2 |
| 29 | 0x1490157 | 0x149015a | 1 | 1 |
| 30 | 0x149015c | 0x1490252 | 2 | 0 |
| 31 | 0x1490244 | 0x1490252 | 9 | 0 |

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
| call_arg | callee: (ram, 0x14928d1, 8) |
| call_arg | callee: (ram, 0x14928ed, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x148ff1a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x14928d1, 8) |
| call_arg | callee: (ram, 0x14928ed, 8) |
| call_arg | callee: (ram, 0x148f0ac, 8) |
| call_arg | callee: (ram, 0x14928d1, 8) |
| call_arg | callee: (ram, 0x14928ed, 8) |
| call_arg | callee: (ram, 0x148ff1a, 8) |
| call_arg | callee: (ram, 0x148f0ac, 8) |
| call_arg | callee: (ram, 0x14928d1, 8) |
| call_arg | callee: (ram, 0x14928ed, 8) |
| call_arg | callee: (ram, 0x1492909, 8) |
| call_arg | callee: (ram, 0x148ff1a, 8) |
| call_arg | callee: (ram, 0x148e529, 8) |
| call_arg | callee: (ram, 0x148ff1a, 8) |
| call_arg | callee: (ram, 0x148e529, 8) |
| call_arg | callee: (ram, 0x148f9df, 8) |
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
    None_callee[""]
    BuildCatchObject -->|"call"| None_callee
    AdjustPointer_callee["AdjustPointer"]
    BuildCatchObject -->|"call"| AdjustPointer_callee
    _ValidateRead_callee["_ValidateRead"]
    BuildCatchObject -->|"call"| _ValidateRead_callee
    None_callee[""]
    BuildCatchObject -->|"call"| None_callee
    FUN_0148f0ac_callee["FUN_0148f0ac"]
    BuildCatchObject -->|"call"| FUN_0148f0ac_callee
    _ValidateRead_callee["_ValidateRead"]
    BuildCatchObject -->|"call"| _ValidateRead_callee
    None_callee[""]
    BuildCatchObject -->|"call"| None_callee
    AdjustPointer_callee["AdjustPointer"]
    BuildCatchObject -->|"call"| AdjustPointer_callee
    FUN_0148f0ac_callee["FUN_0148f0ac"]
    BuildCatchObject -->|"call"| FUN_0148f0ac_callee
    _ValidateRead_callee["_ValidateRead"]
    BuildCatchObject -->|"call"| _ValidateRead_callee
    None_callee[""]
    BuildCatchObject -->|"call"| None_callee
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
| `CatchIt` | `—` | `0x149025f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_ValidateRead` | `—` | `0x14928d1` | `0x1490136` | No | No |  |
| `0x14928ed` | `—` | `0x14928ed` | `0x1490148` | No | No |  |
| `AdjustPointer` | `—` | `0x148ff1a` | `0x149015f` | No | No |  |
| `_ValidateRead` | `—` | `0x14928d1` | `0x1490170` | No | No |  |
| `0x14928ed` | `—` | `0x14928ed` | `0x1490182` | No | No |  |
| `FUN_0148f0ac` | `—` | `0x148f0ac` | `0x1490198` | No | No |  |
| `_ValidateRead` | `—` | `0x14928d1` | `0x14901bc` | No | No |  |
| `0x14928ed` | `—` | `0x14928ed` | `0x14901ca` | No | No |  |
| `AdjustPointer` | `—` | `0x148ff1a` | `0x14901de` | No | No |  |
| `FUN_0148f0ac` | `—` | `0x148f0ac` | `0x14901e5` | No | No |  |
| `_ValidateRead` | `—` | `0x14928d1` | `0x14901ef` | No | No |  |
| `0x14928ed` | `—` | `0x14928ed` | `0x14901fd` | No | No |  |
| `_ValidateExecute` | `—` | `0x1492909` | `0x149020b` | No | No |  |
| `AdjustPointer` | `—` | `0x148ff1a` | `0x1490222` | No | No |  |
| `FID_conflict:_CallMemberFunction1` | `—` | `0x148e529` | `0x149022c` | No | No |  |
| `AdjustPointer` | `—` | `0x148ff1a` | `0x1490233` | No | No |  |
| `FID_conflict:_CallMemberFunction1` | `—` | `0x148e529` | `0x149023d` | No | No |  |
| `FUN_0148f9df` | `—` | `0x148f9df` | `0x1490244` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x149026c` | CatchIt | — | UNCONDITIONAL_CALL | Yes | Yes |
