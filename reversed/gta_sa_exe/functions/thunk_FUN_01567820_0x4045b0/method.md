# Function: `thunk_FUN_01567820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4045b0` |
| **Signature** | `undefined thunk_FUN_01567820(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01567820` @ `0x1567820` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4045b0\n0x1567844"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4045b0 | 0x1567844 | 0 | 0 |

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
    thunk_FUN_01567820["thunk_FUN_01567820"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> thunk_FUN_01567820
    FUN_0040e670_caller["FUN_0040e670"]
    FUN_0040e670_caller --> thunk_FUN_01567820
    FUN_005b082b_caller["FUN_005b082b"]
    FUN_005b082b_caller --> thunk_FUN_01567820
    FUN_005b1720_caller["FUN_005b1720"]
    FUN_005b1720_caller --> thunk_FUN_01567820
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_0040e670` | `—` | `0x40e670` |
| `FUN_005b082b` | `—` | `0x5b082b` |
| `FUN_005b1720` | `—` | `0x5b1720` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x440525` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0abb` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e87d` | FUN_0040e670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1725` | FUN_005b1720 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1567820` | FUN_01567820 | thunk_FUN_01567820 | — | UNCONDITIONAL_JUMP | No | Yes |
