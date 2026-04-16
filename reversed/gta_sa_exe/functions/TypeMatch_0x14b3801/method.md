# Function: `TypeMatch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b3801` |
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
    BB0["Block 0\n0x14b3801\n0x14b3806"]
    BB1["Block 1\n0x14b3808\n0x14b380e"]
    BB2["Block 2\n0x14b3810\n0x14b3815"]
    BB3["Block 3\n0x14b3817\n0x14b3825"]
    BB4["Block 4\n0x14b3849\n0x14b384b"]
    BB5["Block 5\n0x14b3827\n0x14b382a"]
    BB6["Block 6\n0x14b382c\n0x14b382f"]
    BB7["Block 7\n0x14b3831\n0x14b3839"]
    BB8["Block 8\n0x14b383b\n0x14b383e"]
    BB9["Block 9\n0x14b3840\n0x14b3842"]
    BB10["Block 10\n0x14b3844\n0x14b3847"]
    BB11["Block 11\n0x14b3849\n0x14b384b"]
    BB12["Block 12\n0x14b384c\n0x14b384f"]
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
| 0 | 0x14b3801 | 0x14b3806 | 0 | 2 |
| 1 | 0x14b3808 | 0x14b380e | 1 | 2 |
| 2 | 0x14b3810 | 0x14b3815 | 1 | 2 |
| 3 | 0x14b3817 | 0x14b3825 | 1 | 2 |
| 4 | 0x14b3849 | 0x14b384b | 1 | 0 |
| 5 | 0x14b3827 | 0x14b382a | 2 | 2 |
| 6 | 0x14b382c | 0x14b382f | 1 | 2 |
| 7 | 0x14b3831 | 0x14b3839 | 2 | 2 |
| 8 | 0x14b383b | 0x14b383e | 1 | 2 |
| 9 | 0x14b3840 | 0x14b3842 | 2 | 2 |
| 10 | 0x14b3844 | 0x14b3847 | 1 | 2 |
| 11 | 0x14b3849 | 0x14b384b | 3 | 0 |
| 12 | 0x14b384c | 0x14b384f | 4 | 0 |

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
| call_arg | callee: (ram, 0x14b142c, 8) |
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
| `FindHandler` | `—` | `0x14b3dd3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strcmp` | `—` | `0x14b142c` | `0x14b381c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b3f1e` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
