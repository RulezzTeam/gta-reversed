# Function: `FUN_004a9f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9f20` |
| **Signature** | `undefined FUN_004a9f20(void)` |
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
    BB0["Block 0\n0x4a9f20\n0x4a9f34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9f20 | 0x4a9f34 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000010, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a9f20["FUN_004a9f20"]
    FUN_004a1920_caller["FUN_004a1920"]
    FUN_004a1920_caller --> FUN_004a9f20
    FUN_004a2b40_caller["FUN_004a2b40"]
    FUN_004a2b40_caller --> FUN_004a9f20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a1920` | `—` | `0x4a1920` |
| `FUN_004a2b40` | `—` | `0x4a2b40` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a1923` | FUN_004a1920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2b73` | FUN_004a2b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
