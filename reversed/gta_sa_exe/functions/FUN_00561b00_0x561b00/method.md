# Function: `FUN_00561b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561b00` |
| **Signature** | `undefined FUN_00561b00(void)` |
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
    BB0["Block 0\n0x561b00\n0x561b07"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561b00 | 0x561b07 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00561b00["FUN_00561b00"]
    FUN_0057d731_caller["FUN_0057d731"]
    FUN_0057d731_caller --> FUN_00561b00
    FUN_00576b70_caller["FUN_00576b70"]
    FUN_00576b70_caller --> FUN_00561b00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057d731` | `—` | `0x57d731` |
| `FUN_00576b70` | `—` | `0x576b70` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57d83f` | FUN_0057d731 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576d13` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb49` | — | FUN_00561b00 | — | WRITE | Yes | Yes |
