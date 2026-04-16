# Function: `_GetRangeOfTrysToCheck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821685` |
| **Signature** | `_s_TryBlockMapEntry * _GetRangeOfTrysToCheck(_s_FuncInfo * param_1, int param_2, int param_3, uint * param_4, uint * param_5)` |
| **Return Type** | `_s_TryBlockMapEntry *` |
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
 struct _s_TryBlockMapEntry const * __cdecl _GetRangeOfTrysToCheck(struct _s_FuncInfo const *,int,int,unsigned int *,unsigned int *)

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | _s_FuncInfo * | stack[4] |
| 1 | param_2 | int | stack[8] |
| 2 | param_3 | int | stack[12] |
| 3 | param_4 | uint * | stack[16] |
| 4 | param_5 | uint * | stack[20] |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x821685\n0x8216a1"]
    BB1["Block 1\n0x8216a1\n0x8216a1"]
    BB2["Block 2\n0x8216a3\n0x8216a6"]
    BB3["Block 3\n0x8216a8\n0x8216a8"]
    BB4["Block 4\n0x8216ad\n0x8216ba"]
    BB5["Block 5\n0x8216bc\n0x8216bf"]
    BB6["Block 6\n0x8216c1\n0x8216c4"]
    BB7["Block 7\n0x8216c6\n0x8216cf"]
    BB8["Block 8\n0x8216db\n0x8216e9"]
    BB9["Block 9\n0x8216eb\n0x8216ed"]
    BB10["Block 10\n0x8216ef\n0x8216ef"]
    BB11["Block 11\n0x8216f4\n0x8216fe"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB1
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821685 | 0x8216a1 | 0 | 1 |
| 1 | 0x8216a1 | 0x8216a1 | 3 | 2 |
| 2 | 0x8216a3 | 0x8216a6 | 1 | 2 |
| 3 | 0x8216a8 | 0x8216a8 | 1 | 1 |
| 4 | 0x8216ad | 0x8216ba | 2 | 2 |
| 5 | 0x8216bc | 0x8216bf | 1 | 2 |
| 6 | 0x8216c1 | 0x8216c4 | 2 | 2 |
| 7 | 0x8216c6 | 0x8216cf | 2 | 1 |
| 8 | 0x8216db | 0x8216e9 | 1 | 2 |
| 9 | 0x8216eb | 0x8216ed | 1 | 2 |
| 10 | 0x8216ef | 0x8216ef | 2 | 1 |
| 11 | 0x8216f4 | 0x8216fe | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pTVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uVar1` | local | 4 |
| `uVar3` | local | 1 |
| `uVar4` | local | 4 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | _s_FuncInfo * |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_4 | uint * |
| parameter | param_5 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827adf, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (ram, 0x827adf, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _GetRangeOfTrysToCheck["_GetRangeOfTrysToCheck"]
    FUN_0082780e_caller["FUN_0082780e"]
    FUN_0082780e_caller --> _GetRangeOfTrysToCheck
    FUN_0082774e_caller["FUN_0082774e"]
    FUN_0082774e_caller --> _GetRangeOfTrysToCheck
    _inconsistency_callee["_inconsistency"]
    _GetRangeOfTrysToCheck -->|"call"| _inconsistency_callee
    _inconsistency_callee["_inconsistency"]
    _GetRangeOfTrysToCheck -->|"call"| _inconsistency_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082780e` | `—` | `0x82780e` |
| `FUN_0082774e` | `—` | `0x82774e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_inconsistency` | `—` | `0x827adf` | `0x8216a8` | No | No |  |
| `_inconsistency` | `—` | `0x827adf` | `0x8216ef` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8278f0` | FUN_0082780e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8277a0` | FUN_0082774e | — | UNCONDITIONAL_CALL | Yes | Yes |
