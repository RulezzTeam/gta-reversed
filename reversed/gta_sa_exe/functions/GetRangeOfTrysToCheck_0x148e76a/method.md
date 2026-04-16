# Function: `_GetRangeOfTrysToCheck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148e76a` |
| **Signature** | `_s_TryBlockMapEntry * _GetRangeOfTrysToCheck(_s_FuncInfo * param_1, int param_2, int param_3, uint * param_4, uint * param_5)` |
| **Return Type** | `_s_TryBlockMapEntry *` |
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
    BB0["Block 0\n0x148e76a\n0x148e786"]
    BB1["Block 1\n0x148e786\n0x148e786"]
    BB2["Block 2\n0x148e788\n0x148e78b"]
    BB3["Block 3\n0x148e78d\n0x148e78d"]
    BB4["Block 4\n0x148e792\n0x148e79f"]
    BB5["Block 5\n0x148e7a1\n0x148e7a4"]
    BB6["Block 6\n0x148e7a6\n0x148e7a9"]
    BB7["Block 7\n0x148e7ab\n0x148e7b4"]
    BB8["Block 8\n0x148e7c0\n0x148e7ce"]
    BB9["Block 9\n0x148e7d0\n0x148e7d2"]
    BB10["Block 10\n0x148e7d4\n0x148e7d4"]
    BB11["Block 11\n0x148e7d9\n0x148e7e3"]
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
| 0 | 0x148e76a | 0x148e786 | 0 | 1 |
| 1 | 0x148e786 | 0x148e786 | 3 | 2 |
| 2 | 0x148e788 | 0x148e78b | 1 | 2 |
| 3 | 0x148e78d | 0x148e78d | 1 | 1 |
| 4 | 0x148e792 | 0x148e79f | 2 | 2 |
| 5 | 0x148e7a1 | 0x148e7a4 | 1 | 2 |
| 6 | 0x148e7a6 | 0x148e7a9 | 2 | 2 |
| 7 | 0x148e7ab | 0x148e7b4 | 2 | 1 |
| 8 | 0x148e7c0 | 0x148e7ce | 1 | 2 |
| 9 | 0x148e7d0 | 0x148e7d2 | 1 | 2 |
| 10 | 0x148e7d4 | 0x148e7d4 | 2 | 1 |
| 11 | 0x148e7d9 | 0x148e7e3 | 2 | 0 |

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
| parameter | param_4 | uint * |
| parameter | param_5 | uint * |
| parameter | param_1 | _s_FuncInfo * |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148f9df, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (ram, 0x148f9df, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _GetRangeOfTrysToCheck["_GetRangeOfTrysToCheck"]
    FindHandler_caller["FindHandler"]
    FindHandler_caller --> _GetRangeOfTrysToCheck
    FindHandlerForForeignException_caller["FindHandlerForForeignException"]
    FindHandlerForForeignException_caller --> _GetRangeOfTrysToCheck
    FUN_0148f9df_callee["FUN_0148f9df"]
    _GetRangeOfTrysToCheck -->|"call"| FUN_0148f9df_callee
    FUN_0148f9df_callee["FUN_0148f9df"]
    _GetRangeOfTrysToCheck -->|"call"| FUN_0148f9df_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindHandler` | `—` | `0x1490382` |
| `FindHandlerForForeignException` | `—` | `0x14902c6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148f9df` | `—` | `0x148f9df` | `0x148e78d` | No | No |  |
| `FUN_0148f9df` | `—` | `0x148f9df` | `0x148e7d4` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1490477` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1490316` | FindHandlerForForeignException | — | UNCONDITIONAL_CALL | Yes | Yes |
