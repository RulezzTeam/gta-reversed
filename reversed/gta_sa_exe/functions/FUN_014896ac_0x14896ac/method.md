# Function: `FUN_014896ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14896ac` |
| **Signature** | `undefined FUN_014896ac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14896ac\n0x14896bb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14896ac | 0x14896bb | 0 | 0 |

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
    FUN_014896ac["FUN_014896ac"]
    FUN_014856cc_caller["FUN_014856cc"]
    FUN_014856cc_caller --> FUN_014896ac
    FUN_014893ac_caller["FUN_014893ac"]
    FUN_014893ac_caller --> FUN_014896ac
    FUN_01488b7c_caller["FUN_01488b7c"]
    FUN_01488b7c_caller --> FUN_014896ac
    FUN_014870ac_caller["FUN_014870ac"]
    FUN_014870ac_caller --> FUN_014896ac
    FUN_0148831c_caller["FUN_0148831c"]
    FUN_0148831c_caller --> FUN_014896ac
    FUN_014865ac_caller["FUN_014865ac"]
    FUN_014865ac_caller --> FUN_014896ac
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014856cc` | `—` | `0x14856cc` |
| `FUN_014893ac` | `—` | `0x14893ac` |
| `FUN_01488b7c` | `—` | `0x1488b7c` |
| `FUN_014870ac` | `—` | `0x14870ac` |
| `FUN_0148831c` | `—` | `0x148831c` |
| `FUN_014865ac` | `—` | `0x14865ac` |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14858db` | FUN_014856cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14858fe` | FUN_014856cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485912` | FUN_014856cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485928` | FUN_014856cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486c42` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1487228` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148723b` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148735b` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1487571` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14875b0` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14875fa` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148765c` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148766d` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488410` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148843f` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488498` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14884c4` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148863f` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488680` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488708` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488749` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488bc9` | FUN_01488b7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488c76` | FUN_01488b7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488c7f` | FUN_01488b7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14893ed` | FUN_014893ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148943c` | FUN_014893ac | — | UNCONDITIONAL_CALL | Yes | Yes |
