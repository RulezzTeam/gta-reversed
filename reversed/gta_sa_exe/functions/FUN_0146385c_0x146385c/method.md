# Function: `FUN_0146385c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146385c` |
| **Signature** | `undefined FUN_0146385c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x146385c\n0x146387b"]
    BB1["Block 1\n0x1463886\n0x146388c"]
    BB2["Block 2\n0x14638af\n0x14638b2"]
    BB3["Block 3\n0x146387d\n0x14638ad"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146385c | 0x146387b | 0 | 1 |
| 1 | 0x1463886 | 0x146388c | 2 | 2 |
| 2 | 0x14638af | 0x14638b2 | 1 | 0 |
| 3 | 0x146387d | 0x14638ad | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char * |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0146385c["FUN_0146385c"]
    FUN_0145849c_caller["FUN_0145849c"]
    FUN_0145849c_caller --> FUN_0146385c
    FUN_01459dfc_caller["FUN_01459dfc"]
    FUN_01459dfc_caller --> FUN_0146385c
    FUN_014583ac_caller["FUN_014583ac"]
    FUN_014583ac_caller --> FUN_0146385c
    _memset_callee["_memset"]
    FUN_0146385c -->|"call"| _memset_callee
    _sprintf_callee["_sprintf"]
    FUN_0146385c -->|"call"| _sprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145849c` | `—` | `0x145849c` |
| `FUN_01459dfc` | `—` | `0x1459dfc` |
| `FUN_014583ac` | `—` | `0x14583ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x1467f7c` | `0x146386c` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x14638a5` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1458467` | FUN_014583ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145854f` | FUN_0145849c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145a037` | FUN_01459dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145a0ff` | FUN_01459dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145a1c7` | FUN_01459dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
