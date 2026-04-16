# Function: `FUN_0056d280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d280` |
| **Signature** | `undefined FUN_0056d280(void)` |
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
    BB0["Block 0\n0x56d280\n0x56d28a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d280 | 0x56d28a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0056d280["FUN_0056d280"]
    FUN_005f0140_caller["FUN_005f0140"]
    FUN_005f0140_caller --> FUN_0056d280
    FUN_006a9680_caller["FUN_006a9680"]
    FUN_006a9680_caller --> FUN_0056d280
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f0140` | `—` | `0x5f0140` |
| `FUN_006a9680` | `—` | `0x6a9680` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f0168` | FUN_005f0140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9ab0` | FUN_006a9680 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb9b7ec` | — | FUN_0056d280 | — | READ | Yes | Yes |
