# Function: `FUN_00767e1a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x767e1a` |
| **Signature** | `undefined FUN_00767e1a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x767e1a\n0x767e33"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x767e1a | 0x767e33 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x781a87, 8) |
| call_arg | callee: (unique, 0x10000022, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00767e1a["FUN_00767e1a"]
    FUN_00767e1a_caller["FUN_00767e1a"]
    FUN_00767e1a_caller --> FUN_00767e1a
    FUN_00781a87_callee["FUN_00781a87"]
    FUN_00767e1a -->|"call"| FUN_00781a87_callee
    None_callee[""]
    FUN_00767e1a --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00767e1a` | `—` | `0x767e1a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00781a87` | `—` | `0x781a87` | `0x767e1c` | No | No |  |
| `(unique, 0x10000022, 4)` | `—` | `(unique, 0x10000022, 4)` | `0x767e2d` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8d7508` | — | — | DATA | No | Yes |
| `0x767e2d` | FUN_00767e1a | — | COMPUTED_CALL | Yes | Yes |
