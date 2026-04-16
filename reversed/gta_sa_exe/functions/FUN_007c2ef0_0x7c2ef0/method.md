# Function: `FUN_007c2ef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c2ef0` |
| **Signature** | `undefined FUN_007c2ef0(void)` |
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
    BB0["Block 0\n0x7c2ef0\n0x7c307b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c2ef0 | 0x7c307b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007c2ef0["FUN_007c2ef0"]
    FUN_007b6f90_caller["FUN_007b6f90"]
    FUN_007b6f90_caller --> FUN_007c2ef0
    FUN_007b7003_caller["FUN_007b7003"]
    FUN_007b7003_caller --> FUN_007c2ef0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b6f90` | `—` | `0x7b6f90` |
| `FUN_007b7003` | `—` | `0x7b7003` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b6faa` | FUN_007b6f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7037` | FUN_007b7003 | — | UNCONDITIONAL_CALL | Yes | Yes |
