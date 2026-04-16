# Function: `FUN_00590310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x590310` |
| **Signature** | `undefined FUN_00590310(void)` |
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
    BB0["Block 0\n0x590310\n0x590310"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x590310 | 0x590310 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00590310["FUN_00590310"]
    FUN_005b9c60_caller["FUN_005b9c60"]
    FUN_005b9c60_caller --> FUN_00590310
    FUN_004076c0_caller["FUN_004076c0"]
    FUN_004076c0_caller --> FUN_00590310
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9c60` | `—` | `0x5b9c60` |
| `FUN_004076c0` | `—` | `0x4076c0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4076d6` | FUN_004076c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9c63` | FUN_005b9c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
