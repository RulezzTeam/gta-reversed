# Function: `FUN_0076b87f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76b87f` |
| **Signature** | `undefined FUN_0076b87f(void)` |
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
    BB0["Block 0\n0x76b87f\n0x76b88c"]
    BB1["Block 1\n0x76b895\n0x76b898"]
    BB2["Block 2\n0x76b88e\n0x76b88f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76b87f | 0x76b88c | 0 | 2 |
| 1 | 0x76b895 | 0x76b898 | 1 | 0 |
| 2 | 0x76b88e | 0x76b88f | 1 | 0 |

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
| call_arg | callee: (ram, 0x76b867, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076b87f["FUN_0076b87f"]
    FUN_0076b940_caller["FUN_0076b940"]
    FUN_0076b940_caller --> FUN_0076b87f
    FUN_0076e336_caller["FUN_0076e336"]
    FUN_0076e336_caller --> FUN_0076b87f
    FUN_0076b867_callee["FUN_0076b867"]
    FUN_0076b87f -->|"call"| FUN_0076b867_callee
    _free_callee["_free"]
    FUN_0076b87f -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076b940` | `—` | `0x76b940` |
| `FUN_0076e336` | `—` | `0x76e336` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076b867` | `—` | `0x76b867` | `0x76b882` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x76b88f` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76b967` | FUN_0076b940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e372` | FUN_0076e336 | — | UNCONDITIONAL_CALL | Yes | Yes |
