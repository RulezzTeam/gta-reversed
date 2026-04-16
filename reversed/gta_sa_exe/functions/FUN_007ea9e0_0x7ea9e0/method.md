# Function: `FUN_007ea9e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ea9e0` |
| **Signature** | `undefined FUN_007ea9e0(void)` |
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
    BB0["Block 0\n0x7ea9e0\n0x7ea9f3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ea9e0 | 0x7ea9f3 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007ea9e0["FUN_007ea9e0"]
    FUN_007e9430_caller["FUN_007e9430"]
    FUN_007e9430_caller --> FUN_007ea9e0
    FUN_007e9570_caller["FUN_007e9570"]
    FUN_007e9570_caller --> FUN_007ea9e0
    FUN_007ea1c0_caller["FUN_007ea1c0"]
    FUN_007ea1c0_caller --> FUN_007ea9e0
    None_callee[""]
    FUN_007ea9e0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e9430` | `—` | `0x7e9430` |
| `FUN_007e9570` | `—` | `0x7e9570` |
| `FUN_007ea1c0` | `—` | `0x7ea1c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ea9ed` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e946b` | FUN_007e9430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ea1ee` | FUN_007ea1c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9c87` | FUN_007e9570 | — | UNCONDITIONAL_CALL | Yes | Yes |
