# Function: `FUN_00780c93`

| Property | Value |
| -------- | ----- |
| **Address** | `0x780c93` |
| **Signature** | `undefined FUN_00780c93(void)` |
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
    BB0["Block 0\n0x780c93\n0x780ca0"]
    BB1["Block 1\n0x780ca9\n0x780cac"]
    BB2["Block 2\n0x780ca2\n0x780ca3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x780c93 | 0x780ca0 | 0 | 2 |
| 1 | 0x780ca9 | 0x780cac | 1 | 0 |
| 2 | 0x780ca2 | 0x780ca3 | 1 | 0 |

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
| call_arg | callee: (ram, 0x780c78, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00780c93["FUN_00780c93"]
    FUN_00780f8d_caller["FUN_00780f8d"]
    FUN_00780f8d_caller --> FUN_00780c93
    FUN_00780c78_callee["FUN_00780c78"]
    FUN_00780c93 -->|"call"| FUN_00780c78_callee
    _free_callee["_free"]
    FUN_00780c93 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00780f8d` | `—` | `0x780f8d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00780c78` | `—` | `0x780c78` | `0x780c96` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x780ca3` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87adf0` | — | — | DATA | No | Yes |
| `0x780fe0` | FUN_00780f8d | — | COMPUTED_CALL | Yes | No |
