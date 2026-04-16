# Function: `FUN_0076b4fd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76b4fd` |
| **Signature** | `undefined FUN_0076b4fd(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x76b4fd\n0x76b50a"]
    BB1["Block 1\n0x76b513\n0x76b516"]
    BB2["Block 2\n0x76b50c\n0x76b50d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76b4fd | 0x76b50a | 0 | 2 |
| 1 | 0x76b513 | 0x76b516 | 1 | 0 |
| 2 | 0x76b50c | 0x76b50d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76b4c9, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076b4fd["FUN_0076b4fd"]
    FUN_0076c76b_caller["FUN_0076c76b"]
    FUN_0076c76b_caller --> FUN_0076b4fd
    FUN_0076cb5f_caller["FUN_0076cb5f"]
    FUN_0076cb5f_caller --> FUN_0076b4fd
    FUN_0076b940_caller["FUN_0076b940"]
    FUN_0076b940_caller --> FUN_0076b4fd
    FUN_0076c8f1_caller["FUN_0076c8f1"]
    FUN_0076c8f1_caller --> FUN_0076b4fd
    FUN_0076d37e_caller["FUN_0076d37e"]
    FUN_0076d37e_caller --> FUN_0076b4fd
    FUN_0076b4c9_callee["FUN_0076b4c9"]
    FUN_0076b4fd -->|"call"| FUN_0076b4c9_callee
    _free_callee["_free"]
    FUN_0076b4fd -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076c76b` | `—` | `0x76c76b` |
| `FUN_0076cb5f` | `—` | `0x76cb5f` |
| `FUN_0076b940` | `—` | `0x76b940` |
| `FUN_0076c8f1` | `—` | `0x76c8f1` |
| `FUN_0076d37e` | `—` | `0x76d37e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076b4c9` | `—` | `0x76b4c9` | `0x76b500` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x76b50d` | No | Yes | _free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76b981` | FUN_0076b940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d53c` | FUN_0076d37e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c7d0` | FUN_0076c76b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76cb50` | FUN_0076c8f1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76cbc0` | FUN_0076cb5f | — | UNCONDITIONAL_CALL | Yes | Yes |
