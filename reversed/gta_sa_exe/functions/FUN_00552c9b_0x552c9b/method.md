# Function: `FUN_00552c9b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x552c9b` |
| **Signature** | `undefined FUN_00552c9b(void)` |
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
    BB0["Block 0\n0x552c9b\n0x552cba"]
    BB1["Block 1\n0x552cbc\n0x552cbc"]
    BB2["Block 2\n0x552cbf\n0x552cc0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x552c9b | 0x552cba | 0 | 2 |
| 1 | 0x552cbc | 0x552cbc | 1 | 1 |
| 2 | 0x552cbf | 0x552cc0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00552c9b["FUN_00552c9b"]
    FUN_00406a3a_caller["FUN_00406a3a"]
    FUN_00406a3a_caller --> FUN_00552c9b
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406a3a` | `—` | `0x406a3a` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406a4c` | FUN_00406a3a | — | UNCONDITIONAL_CALL | Yes | Yes |
