# Function: `FUN_00758920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x758920` |
| **Signature** | `undefined FUN_00758920(void)` |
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
    BB0["Block 0\n0x758920\n0x758939"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x758920 | 0x758939 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00758920["FUN_00758920"]
    FUN_0075d530_caller["FUN_0075d530"]
    FUN_0075d530_caller --> FUN_00758920
    FUN_007591d0_caller["FUN_007591d0"]
    FUN_007591d0_caller --> FUN_00758920
    None_callee[""]
    FUN_00758920 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0075d530` | `—` | `0x75d530` |
| `FUN_007591d0` | `—` | `0x7591d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x758930` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x75953e` | FUN_007591d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75d5cb` | FUN_0075d530 | — | UNCONDITIONAL_CALL | Yes | Yes |
