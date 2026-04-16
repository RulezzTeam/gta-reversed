# Function: `FUN_005e01b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e01b0` |
| **Signature** | `undefined FUN_005e01b0(void)` |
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
    BB0["Block 0\n0x5e01b0\n0x5e01b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e01b0 | 0x5e01b0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e01b0["FUN_005e01b0"]
    FUN_00647d10_caller["FUN_00647d10"]
    FUN_00647d10_caller --> FUN_005e01b0
    FUN_0064c220_caller["FUN_0064c220"]
    FUN_0064c220_caller --> FUN_005e01b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00647d10` | `—` | `0x647d10` |
| `FUN_0064c220` | `—` | `0x64c220` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x647d52` | FUN_00647d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c39e` | FUN_0064c220 | — | UNCONDITIONAL_CALL | Yes | Yes |
