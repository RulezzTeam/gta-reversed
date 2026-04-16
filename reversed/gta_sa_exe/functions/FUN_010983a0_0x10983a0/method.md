# Function: `FUN_010983a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10983a0` |
| **Signature** | `undefined FUN_010983a0(void)` |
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
    BB0["Block 0\n0x10983a0\n0x10983a9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10983a0 | 0x10983a9 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010983a0["FUN_010983a0"]
    FUN_012a4ab0_caller["FUN_012a4ab0"]
    FUN_012a4ab0_caller --> FUN_010983a0
    FUN_012a4a70_caller["FUN_012a4a70"]
    FUN_012a4a70_caller --> FUN_010983a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a4ab0` | `—` | `0x12a4ab0` |
| `FUN_012a4a70` | `—` | `0x12a4a70` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a4a7e` | FUN_012a4a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4ab6` | FUN_012a4ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10982d3` | FUN_010982b0 | — | DATA | No | Yes |
