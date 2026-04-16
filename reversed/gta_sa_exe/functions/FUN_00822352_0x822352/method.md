# Function: `FUN_00822352`

| Property | Value |
| -------- | ----- |
| **Address** | `0x822352` |
| **Signature** | `undefined FUN_00822352(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x822352\n0x82235e"]
    BB1["Block 1\n0x822377\n0x822379"]
    BB2["Block 2\n0x822360\n0x822376"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x822352 | 0x82235e | 0 | 2 |
| 1 | 0x822377 | 0x822379 | 1 | 0 |
| 2 | 0x822360 | 0x822376 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ST0` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00822352["FUN_00822352"]
    FUN_0082218d_caller["FUN_0082218d"]
    FUN_0082218d_caller --> FUN_00822352
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082218d` | `—` | `0x82218d` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8222e7` | FUN_0082218d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82232f` | FUN_0082218d | — | UNCONDITIONAL_CALL | Yes | Yes |
