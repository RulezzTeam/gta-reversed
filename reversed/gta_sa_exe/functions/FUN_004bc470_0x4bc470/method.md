# Function: `FUN_004bc470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bc470` |
| **Signature** | `undefined FUN_004bc470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4bc470\n0x4bc47c"]
    BB1["Block 1\n0x4bc47e\n0x4bc495"]
    BB2["Block 2\n0x4bc499\n0x4bc499"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bc470 | 0x4bc47c | 0 | 2 |
| 1 | 0x4bc47e | 0x4bc495 | 1 | 1 |
| 2 | 0x4bc499 | 0x4bc499 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004bc470["FUN_004bc470"]
    FUN_004be7d0_caller["FUN_004be7d0"]
    FUN_004be7d0_caller --> FUN_004bc470
    FUN_004bdb80_caller["FUN_004bdb80"]
    FUN_004bdb80_caller --> FUN_004bc470
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004be7d0` | `—` | `0x4be7d0` |
| `FUN_004bdb80` | `—` | `0x4bdb80` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bdf13` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bec60` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4befe4` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf1e4` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
