# Function: `FUN_00561aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561aa0` |
| **Signature** | `undefined FUN_00561aa0(void)` |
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
    BB0["Block 0\n0x561aa0\n0x561aca"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561aa0 | 0x561aca | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00561aa0["FUN_00561aa0"]
    FUN_00573260_caller["FUN_00573260"]
    FUN_00573260_caller --> FUN_00561aa0
    FUN_00572ec0_caller["FUN_00572ec0"]
    FUN_00572ec0_caller --> FUN_00561aa0
    FUN_00441440_caller["FUN_00441440"]
    FUN_00441440_caller --> FUN_00561aa0
    FUN_0053c680_caller["FUN_0053c680"]
    FUN_0053c680_caller --> FUN_00561aa0
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_00561aa0
    FUN_00570aab_caller["FUN_00570aab"]
    FUN_00570aab_caller --> FUN_00561aa0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00573260` | `—` | `0x573260` |
| `FUN_00572ec0` | `—` | `0x572ec0` |
| `FUN_00441440` | `—` | `0x441440` |
| `FUN_0053c680` | `—` | `0x53c680` |
| `FUN_00748710` | `—` | `0x748710` |
| `FUN_00570aab` | `—` | `0x570aab` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748df7` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748e1c` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748e43` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c75d` | FUN_0053c680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57327b` | FUN_00573260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572ed3` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4850c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b814` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570b62` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441442` | FUN_00441440 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb84` | — | FUN_00561aa0 | — | READ | Yes | Yes |
