# Function: `TypeMatch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146baec` |
| **Signature** | `int TypeMatch(_s_HandlerType * param_1, _s_CatchableType * param_2, _s_ThrowInfo * param_3)` |
| **Return Type** | `int` |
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
 int __cdecl TypeMatch(struct _s_HandlerType const *,struct _s_CatchableType const *,struct _s_ThrowInfo const *)

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | _s_HandlerType * | stack[4] |
| 1 | param_2 | _s_CatchableType * | stack[8] |
| 2 | param_3 | _s_ThrowInfo * | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x146baec\n0x146baf1"]
    BB1["Block 1\n0x146baf3\n0x146baf9"]
    BB2["Block 2\n0x146bafb\n0x146bb00"]
    BB3["Block 3\n0x146bb02\n0x146bb10"]
    BB4["Block 4\n0x146bb34\n0x146bb36"]
    BB5["Block 5\n0x146bb12\n0x146bb15"]
    BB6["Block 6\n0x146bb17\n0x146bb1a"]
    BB7["Block 7\n0x146bb1c\n0x146bb24"]
    BB8["Block 8\n0x146bb26\n0x146bb29"]
    BB9["Block 9\n0x146bb2b\n0x146bb2d"]
    BB10["Block 10\n0x146bb2f\n0x146bb32"]
    BB11["Block 11\n0x146bb34\n0x146bb36"]
    BB12["Block 12\n0x146bb37\n0x146bb3a"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146baec | 0x146baf1 | 0 | 2 |
| 1 | 0x146baf3 | 0x146baf9 | 1 | 2 |
| 2 | 0x146bafb | 0x146bb00 | 1 | 2 |
| 3 | 0x146bb02 | 0x146bb10 | 1 | 2 |
| 4 | 0x146bb34 | 0x146bb36 | 1 | 0 |
| 5 | 0x146bb12 | 0x146bb15 | 2 | 2 |
| 6 | 0x146bb17 | 0x146bb1a | 1 | 2 |
| 7 | 0x146bb1c | 0x146bb24 | 2 | 2 |
| 8 | 0x146bb26 | 0x146bb29 | 1 | 2 |
| 9 | 0x146bb2b | 0x146bb2d | 2 | 2 |
| 10 | 0x146bb2f | 0x146bb32 | 1 | 2 |
| 11 | 0x146bb34 | 0x146bb36 | 3 | 0 |
| 12 | 0x146bb37 | 0x146bb3a | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | _s_HandlerType * |
| parameter | param_2 | _s_CatchableType * |
| parameter | param_3 | _s_ThrowInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146900c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    TypeMatch["TypeMatch"]
    FindHandler_caller["FindHandler"]
    FindHandler_caller --> TypeMatch
    _strcmp_callee["_strcmp"]
    TypeMatch -->|"call"| _strcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindHandler` | `—` | `0x146c0be` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strcmp` | `—` | `0x146900c` | `0x146bb07` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146c209` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
