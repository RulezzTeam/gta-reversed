# Function: `FUN_005fff20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fff20` |
| **Signature** | `undefined FUN_005fff20(void)` |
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
    BB0["Block 0\n0x5fff20\n0x5fff23"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fff20 | 0x5fff23 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fff20["FUN_005fff20"]
    FUN_00671ef0_caller["FUN_00671ef0"]
    FUN_00671ef0_caller --> FUN_005fff20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00671ef0` | `—` | `0x671ef0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x637ac4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671f85` | FUN_00671ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439bf5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438446` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
