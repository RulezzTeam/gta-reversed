# Function: `FUN_0076800b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76800b` |
| **Signature** | `undefined FUN_0076800b(void)` |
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
    BB0["Block 0\n0x76800b\n0x768028"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76800b | 0x768028 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x781a87, 8) |
| call_arg | callee: (unique, 0x10000026, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076800b["FUN_0076800b"]
    FUN_0076800b_caller["FUN_0076800b"]
    FUN_0076800b_caller --> FUN_0076800b
    FUN_00781a87_callee["FUN_00781a87"]
    FUN_0076800b -->|"call"| FUN_00781a87_callee
    None_callee[""]
    FUN_0076800b --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076800b` | `—` | `0x76800b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00781a87` | `—` | `0x781a87` | `0x76800d` | No | No |  |
| `(unique, 0x10000026, 4)` | `—` | `(unique, 0x10000026, 4)` | `0x768022` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8d7538` | — | — | DATA | No | Yes |
| `0x768022` | FUN_0076800b | — | COMPUTED_CALL | Yes | Yes |
