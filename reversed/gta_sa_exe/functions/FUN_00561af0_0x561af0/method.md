# Function: `FUN_00561af0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561af0` |
| **Signature** | `undefined FUN_00561af0(void)` |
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
    BB0["Block 0\n0x561af0\n0x561af7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561af0 | 0x561af7 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00561af0["FUN_00561af0"]
    FUN_0057d731_caller["FUN_0057d731"]
    FUN_0057d731_caller --> FUN_00561af0
    FUN_005744d0_caller["FUN_005744d0"]
    FUN_005744d0_caller --> FUN_00561af0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057d731` | `—` | `0x57d731` |
| `FUN_005744d0` | `—` | `0x5744d0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57d7b4` | FUN_0057d731 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574627` | FUN_005744d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb49` | — | FUN_00561af0 | — | WRITE | Yes | Yes |
