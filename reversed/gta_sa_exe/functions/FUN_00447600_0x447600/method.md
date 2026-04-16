# Function: `FUN_00447600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447600` |
| **Signature** | `undefined FUN_00447600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x447600\n0x447623"]
    BB1["Block 1\n0x447631\n0x447635"]
    BB2["Block 2\n0x44763c\n0x44763c"]
    BB3["Block 3\n0x44762a\n0x447630"]
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447600 | 0x447623 | 0 | 3 |
| 1 | 0x447631 | 0x447635 | 1 | 1 |
| 2 | 0x44763c | 0x44763c | 2 | 0 |
| 3 | 0x44762a | 0x447630 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00447600["FUN_00447600"]
    FUN_00448b60_caller["FUN_00448b60"]
    FUN_00448b60_caller --> FUN_00447600
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00448b60` | `—` | `0x448b60` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x448b7a` | FUN_00448b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
