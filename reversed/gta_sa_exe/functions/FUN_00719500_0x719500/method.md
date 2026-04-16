# Function: `FUN_00719500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x719500` |
| **Signature** | `undefined FUN_00719500(void)` |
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
    BB0["Block 0\n0x719500\n0x719509"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x719500 | 0x719509 | 0 | 0 |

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
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00719500["FUN_00719500"]
    FUN_0057c290_caller["FUN_0057c290"]
    FUN_0057c290_caller --> FUN_00719500
    FUN_0053d690_caller["FUN_0053d690"]
    FUN_0053d690_caller --> FUN_00719500
    FUN_005ba690_caller["FUN_005ba690"]
    FUN_005ba690_caller --> FUN_00719500
    FUN_0058b6e0_caller["FUN_0058b6e0"]
    FUN_0058b6e0_caller --> FUN_00719500
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057c290` | `—` | `0x57c290` |
| `FUN_0053d690` | `—` | `0x53d690` |
| `FUN_005ba690` | `—` | `0x5ba690` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53d6a0` | FUN_0053d690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba7b1` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c2a3` | FUN_0057c290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ba3a` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c02d` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
