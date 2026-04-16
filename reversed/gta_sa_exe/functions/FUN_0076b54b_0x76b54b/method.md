# Function: `FUN_0076b54b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76b54b` |
| **Signature** | `undefined FUN_0076b54b(void)` |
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
    BB0["Block 0\n0x76b54b\n0x76b558"]
    BB1["Block 1\n0x76b561\n0x76b564"]
    BB2["Block 2\n0x76b55a\n0x76b55b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76b54b | 0x76b558 | 0 | 2 |
| 1 | 0x76b561 | 0x76b564 | 1 | 0 |
| 2 | 0x76b55a | 0x76b55b | 1 | 0 |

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
| call_arg | callee: (ram, 0x76b533, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076b54b["FUN_0076b54b"]
    FUN_0076b59a_caller["FUN_0076b59a"]
    FUN_0076b59a_caller --> FUN_0076b54b
    FUN_0076c254_caller["FUN_0076c254"]
    FUN_0076c254_caller --> FUN_0076b54b
    FUN_0076b533_callee["FUN_0076b533"]
    FUN_0076b54b -->|"call"| FUN_0076b533_callee
    _free_callee["_free"]
    FUN_0076b54b -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076b59a` | `—` | `0x76b59a` |
| `FUN_0076c254` | `—` | `0x76c254` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076b533` | `—` | `0x76b533` | `0x76b54e` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x76b55b` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76b5a6` | FUN_0076b59a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c29b` | FUN_0076c254 | — | UNCONDITIONAL_CALL | Yes | Yes |
