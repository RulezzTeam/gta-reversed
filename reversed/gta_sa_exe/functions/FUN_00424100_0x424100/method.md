# Function: `FUN_00424100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x424100` |
| **Signature** | `undefined FUN_00424100(void)` |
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
    BB0["Block 0\n0x424100\n0x424102"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x424100 | 0x424102 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00424100["FUN_00424100"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_00424100
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_00424100
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_006b9250` | `—` | `0x6b9250` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b99ad` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1d67` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9c03` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
