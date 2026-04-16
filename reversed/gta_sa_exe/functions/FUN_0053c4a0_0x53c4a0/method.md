# Function: `FUN_0053c4a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53c4a0` |
| **Signature** | `undefined FUN_0053c4a0(void)` |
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
    BB0["Block 0\n0x53c4a0\n0x53c4ad"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53c4a0 | 0x53c4ad | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053c4a0["FUN_0053c4a0"]
    FUN_006fc5a0_caller["FUN_006fc5a0"]
    FUN_006fc5a0_caller --> FUN_0053c4a0
    FUN_00713950_caller["FUN_00713950"]
    FUN_00713950_caller --> FUN_0053c4a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006fc5a0` | `—` | `0x6fc5a0` |
| `FUN_00713950` | `—` | `0x713950` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fc625` | FUN_006fc5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713953` | FUN_00713950 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb72914` | — | FUN_0053c4a0 | — | READ | Yes | Yes |
