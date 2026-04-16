# Function: `FUN_005c6bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c6bd0` |
| **Signature** | `undefined FUN_005c6bd0(void)` |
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
    BB0["Block 0\n0x5c6bd0\n0x5c6beb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c6bd0 | 0x5c6beb | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c6bd0["FUN_005c6bd0"]
    FUN_005c7010_caller["FUN_005c7010"]
    FUN_005c7010_caller --> FUN_005c6bd0
    FUN_005cb5b0_caller["FUN_005cb5b0"]
    FUN_005cb5b0_caller --> FUN_005c6bd0
    None_callee[""]
    FUN_005c6bd0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c7010` | `—` | `0x5c7010` |
| `FUN_005cb5b0` | `—` | `0x5cb5b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c6bdf` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cb834` | FUN_005cb5b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c701f` | FUN_005c7010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5001` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c503c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
