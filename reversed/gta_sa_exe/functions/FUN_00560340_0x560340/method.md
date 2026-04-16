# Function: `FUN_00560340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x560340` |
| **Signature** | `undefined FUN_00560340(void)` |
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
    BB0["Block 0\n0x560340\n0x56034c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x560340 | 0x56034c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00560340["FUN_00560340"]
    FUN_005e1fa0_caller["FUN_005e1fa0"]
    FUN_005e1fa0_caller --> FUN_00560340
    FUN_005db310_caller["FUN_005db310"]
    FUN_005db310_caller --> FUN_00560340
    FUN_007354e0_caller["FUN_007354e0"]
    FUN_007354e0_caller --> FUN_00560340
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e1fa0` | `—` | `0x5e1fa0` |
| `FUN_005db310` | `—` | `0x5db310` |
| `FUN_007354e0` | `—` | `0x7354e0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e2152` | FUN_005e1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db31d` | FUN_005db310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735512` | FUN_007354e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8cd060` | — | FUN_00560340 | — | READ | Yes | Yes |
