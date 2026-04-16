# Function: `FUN_004c5a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5a60` |
| **Signature** | `undefined FUN_004c5a60(void)` |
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
    BB0["Block 0\n0x4c5a60\n0x4c5a65"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5a60 | 0x4c5a65 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c5a60["FUN_004c5a60"]
    FUN_004c4d20_caller["FUN_004c4d20"]
    FUN_004c4d20_caller --> FUN_004c5a60
    FUN_005b7670_caller["FUN_005b7670"]
    FUN_005b7670_caller --> FUN_004c5a60
    FUN_004c4c70_caller["FUN_004c4c70"]
    FUN_004c4c70_caller --> FUN_004c5a60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c4d20` | `—` | `0x4c4d20` |
| `FUN_005b7670` | `—` | `0x5b7670` |
| `FUN_004c4c70` | `—` | `0x4c4c70` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c4cf9` | FUN_004c4c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b76c7` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4d2a` | FUN_004c4d20 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb4c2d8` | — | FUN_004c5a60 | — | DATA | Yes | Yes |
