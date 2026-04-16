# Function: `TypeMatch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148fdb0` |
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
    BB0["Block 0\n0x148fdb0\n0x148fdb5"]
    BB1["Block 1\n0x148fdb7\n0x148fdbd"]
    BB2["Block 2\n0x148fdbf\n0x148fdc4"]
    BB3["Block 3\n0x148fdc6\n0x148fdd4"]
    BB4["Block 4\n0x148fdf8\n0x148fdfa"]
    BB5["Block 5\n0x148fdd6\n0x148fdd9"]
    BB6["Block 6\n0x148fddb\n0x148fdde"]
    BB7["Block 7\n0x148fde0\n0x148fde8"]
    BB8["Block 8\n0x148fdea\n0x148fded"]
    BB9["Block 9\n0x148fdef\n0x148fdf1"]
    BB10["Block 10\n0x148fdf3\n0x148fdf6"]
    BB11["Block 11\n0x148fdf8\n0x148fdfa"]
    BB12["Block 12\n0x148fdfb\n0x148fdfe"]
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
| 0 | 0x148fdb0 | 0x148fdb5 | 0 | 2 |
| 1 | 0x148fdb7 | 0x148fdbd | 1 | 2 |
| 2 | 0x148fdbf | 0x148fdc4 | 1 | 2 |
| 3 | 0x148fdc6 | 0x148fdd4 | 1 | 2 |
| 4 | 0x148fdf8 | 0x148fdfa | 1 | 0 |
| 5 | 0x148fdd6 | 0x148fdd9 | 2 | 2 |
| 6 | 0x148fddb | 0x148fdde | 1 | 2 |
| 7 | 0x148fde0 | 0x148fde8 | 2 | 2 |
| 8 | 0x148fdea | 0x148fded | 1 | 2 |
| 9 | 0x148fdef | 0x148fdf1 | 2 | 2 |
| 10 | 0x148fdf3 | 0x148fdf6 | 1 | 2 |
| 11 | 0x148fdf8 | 0x148fdfa | 3 | 0 |
| 12 | 0x148fdfb | 0x148fdfe | 4 | 0 |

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
| call_arg | callee: (ram, 0x148ee5c, 8) |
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
| `FindHandler` | `—` | `0x1490382` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strcmp` | `—` | `0x148ee5c` | `0x148fdcb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14904cd` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
