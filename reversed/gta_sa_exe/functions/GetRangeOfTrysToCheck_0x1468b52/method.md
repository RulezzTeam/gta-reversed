# Function: `_GetRangeOfTrysToCheck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1468b52` |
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
    BB0["Block 0\n0x1468b52\n0x1468b6e"]
    BB1["Block 1\n0x1468b6e\n0x1468b6e"]
    BB2["Block 2\n0x1468b70\n0x1468b73"]
    BB3["Block 3\n0x1468b75\n0x1468b75"]
    BB4["Block 4\n0x1468b7a\n0x1468b87"]
    BB5["Block 5\n0x1468b89\n0x1468b8c"]
    BB6["Block 6\n0x1468b8e\n0x1468b91"]
    BB7["Block 7\n0x1468b93\n0x1468b9c"]
    BB8["Block 8\n0x1468ba8\n0x1468bb6"]
    BB9["Block 9\n0x1468bb8\n0x1468bba"]
    BB10["Block 10\n0x1468bbc\n0x1468bbc"]
    BB11["Block 11\n0x1468bc1\n0x1468bcb"]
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
| 0 | 0x1468b52 | 0x1468b6e | 0 | 1 |
| 1 | 0x1468b6e | 0x1468b6e | 3 | 2 |
| 2 | 0x1468b70 | 0x1468b73 | 1 | 2 |
| 3 | 0x1468b75 | 0x1468b75 | 1 | 1 |
| 4 | 0x1468b7a | 0x1468b87 | 2 | 2 |
| 5 | 0x1468b89 | 0x1468b8c | 1 | 2 |
| 6 | 0x1468b8e | 0x1468b91 | 2 | 2 |
| 7 | 0x1468b93 | 0x1468b9c | 2 | 1 |
| 8 | 0x1468ba8 | 0x1468bb6 | 1 | 2 |
| 9 | 0x1468bb8 | 0x1468bba | 1 | 2 |
| 10 | 0x1468bbc | 0x1468bbc | 2 | 1 |
| 11 | 0x1468bc1 | 0x1468bcb | 2 | 0 |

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
| call_arg | callee: (ram, 0x146c37f, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (ram, 0x146c37f, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _GetRangeOfTrysToCheck["_GetRangeOfTrysToCheck"]
    FindHandler_caller["FindHandler"]
    FindHandler_caller --> _GetRangeOfTrysToCheck
    FindHandlerForForeignException_caller["FindHandlerForForeignException"]
    FindHandlerForForeignException_caller --> _GetRangeOfTrysToCheck
    _inconsistency_callee["_inconsistency"]
    _GetRangeOfTrysToCheck -->|"call"| _inconsistency_callee
    _inconsistency_callee["_inconsistency"]
    _GetRangeOfTrysToCheck -->|"call"| _inconsistency_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindHandler` | `—` | `0x146c0be` |
| `FindHandlerForForeignException` | `—` | `0x146c002` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_inconsistency` | `—` | `0x146c37f` | `0x1468b75` | No | No |  |
| `_inconsistency` | `—` | `0x146c37f` | `0x1468bbc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146c1b3` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c052` | FindHandlerForForeignException | — | UNCONDITIONAL_CALL | Yes | Yes |
