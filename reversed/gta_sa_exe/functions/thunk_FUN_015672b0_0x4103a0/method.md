# Function: `thunk_FUN_015672b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4103a0` |
| **Signature** | `undefined thunk_FUN_015672b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015672b0` @ `0x15672b0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4103a0\n0x15672d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4103a0 | 0x15672d4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015672b0["thunk_FUN_015672b0"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> thunk_FUN_015672b0
    FUN_0040e670_caller["FUN_0040e670"]
    FUN_0040e670_caller --> thunk_FUN_015672b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_0040e670` | `—` | `0x40e670` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44051b` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e821` | FUN_0040e670 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15672b0` | FUN_015672b0 | thunk_FUN_015672b0 | — | UNCONDITIONAL_JUMP | No | Yes |
