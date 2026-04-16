# Function: `FUN_0076b5ef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76b5ef` |
| **Signature** | `undefined FUN_0076b5ef(void)` |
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
    BB0["Block 0\n0x76b5ef\n0x76b5fc"]
    BB1["Block 1\n0x76b605\n0x76b608"]
    BB2["Block 2\n0x76b5fe\n0x76b5ff"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76b5ef | 0x76b5fc | 0 | 2 |
| 1 | 0x76b605 | 0x76b608 | 1 | 0 |
| 2 | 0x76b5fe | 0x76b5ff | 1 | 0 |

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
| call_arg | callee: (ram, 0x76b59a, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076b5ef["FUN_0076b5ef"]
    FUN_0076b940_caller["FUN_0076b940"]
    FUN_0076b940_caller --> FUN_0076b5ef
    FUN_0076be89_caller["FUN_0076be89"]
    FUN_0076be89_caller --> FUN_0076b5ef
    FUN_0076e033_caller["FUN_0076e033"]
    FUN_0076e033_caller --> FUN_0076b5ef
    FUN_0076b59a_callee["FUN_0076b59a"]
    FUN_0076b5ef -->|"call"| FUN_0076b59a_callee
    _free_callee["_free"]
    FUN_0076b5ef -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076b940` | `—` | `0x76b940` |
| `FUN_0076be89` | `—` | `0x76be89` |
| `FUN_0076e033` | `—` | `0x76e033` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076b59a` | `—` | `0x76b59a` | `0x76b5f2` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x76b5ff` | No | Yes | _free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76b974` | FUN_0076b940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c037` | FUN_0076be89 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e2d2` | FUN_0076e033 | — | UNCONDITIONAL_CALL | Yes | Yes |
