# Function: `TypeMatch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x826f2d` |
| **Signature** | `int TypeMatch(_s_HandlerType * param_1, _s_CatchableType * param_2, _s_ThrowInfo * param_3)` |
| **Return Type** | `int` |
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
    BB0["Block 0\n0x826f2d\n0x826f32"]
    BB1["Block 1\n0x826f34\n0x826f3a"]
    BB2["Block 2\n0x826f3c\n0x826f41"]
    BB3["Block 3\n0x826f43\n0x826f51"]
    BB4["Block 4\n0x826f75\n0x826f77"]
    BB5["Block 5\n0x826f53\n0x826f56"]
    BB6["Block 6\n0x826f58\n0x826f5b"]
    BB7["Block 7\n0x826f5d\n0x826f65"]
    BB8["Block 8\n0x826f67\n0x826f6a"]
    BB9["Block 9\n0x826f6c\n0x826f6e"]
    BB10["Block 10\n0x826f70\n0x826f73"]
    BB11["Block 11\n0x826f75\n0x826f77"]
    BB12["Block 12\n0x826f78\n0x826f7b"]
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
| 0 | 0x826f2d | 0x826f32 | 0 | 2 |
| 1 | 0x826f34 | 0x826f3a | 1 | 2 |
| 2 | 0x826f3c | 0x826f41 | 1 | 2 |
| 3 | 0x826f43 | 0x826f51 | 1 | 2 |
| 4 | 0x826f75 | 0x826f77 | 1 | 0 |
| 5 | 0x826f53 | 0x826f56 | 2 | 2 |
| 6 | 0x826f58 | 0x826f5b | 1 | 2 |
| 7 | 0x826f5d | 0x826f65 | 2 | 2 |
| 8 | 0x826f67 | 0x826f6a | 1 | 2 |
| 9 | 0x826f6c | 0x826f6e | 2 | 2 |
| 10 | 0x826f70 | 0x826f73 | 1 | 2 |
| 11 | 0x826f75 | 0x826f77 | 3 | 0 |
| 12 | 0x826f78 | 0x826f7b | 4 | 0 |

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
| call_arg | callee: (ram, 0x8263c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    TypeMatch["TypeMatch"]
    FUN_008275db_caller["FUN_008275db"]
    FUN_008275db_caller --> TypeMatch
    FUN_0082780e_caller["FUN_0082780e"]
    FUN_0082780e_caller --> TypeMatch
    _strcmp_callee["_strcmp"]
    TypeMatch -->|"call"| _strcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008275db` | `—` | `0x8275db` |
| `FUN_0082780e` | `—` | `0x82780e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strcmp` | `—` | `0x8263c0` | `0x826f48` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x827946` | FUN_0082780e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82766e` | FUN_008275db | — | UNCONDITIONAL_CALL | Yes | Yes |
