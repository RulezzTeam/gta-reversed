# Function: `FUN_004d0c70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d0c70` |
| **Signature** | `undefined FUN_004d0c70(void)` |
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
    BB0["Block 0\n0x4d0c70\n0x4d0c77"]
    BB1["Block 1\n0x4d0c79\n0x4d0c7d"]
    BB2["Block 2\n0x4d0c80\n0x4d0c80"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d0c70 | 0x4d0c77 | 0 | 2 |
| 1 | 0x4d0c79 | 0x4d0c7d | 1 | 1 |
| 2 | 0x4d0c80 | 0x4d0c80 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000000d, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d0c70["FUN_004d0c70"]
    FUN_004d47f0_caller["FUN_004d47f0"]
    FUN_004d47f0_caller --> FUN_004d0c70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d47f0` | `—` | `0x4d47f0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d4bb9` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d53df` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
