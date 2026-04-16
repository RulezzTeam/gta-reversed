# Function: `FUN_005fff90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fff90` |
| **Signature** | `undefined FUN_005fff90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5fff90\n0x5fff98"]
    BB1["Block 1\n0x5fffa0\n0x5fffb7"]
    BB2["Block 2\n0x5fffb9\n0x5fffbc"]
    BB3["Block 3\n0x5fffbe\n0x5fffbe"]
    BB4["Block 4\n0x5fffc4\n0x5fffcb"]
    BB5["Block 5\n0x5fffcd\n0x5fffce"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fff90 | 0x5fff98 | 0 | 1 |
| 1 | 0x5fffa0 | 0x5fffb7 | 2 | 2 |
| 2 | 0x5fffb9 | 0x5fffbc | 1 | 2 |
| 3 | 0x5fffbe | 0x5fffbe | 1 | 1 |
| 4 | 0x5fffc4 | 0x5fffcb | 3 | 2 |
| 5 | 0x5fffcd | 0x5fffce | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fff90["FUN_005fff90"]
    FUN_00605300_caller["FUN_00605300"]
    FUN_00605300_caller --> FUN_005fff90
    FUN_006060a0_caller["FUN_006060a0"]
    FUN_006060a0_caller --> FUN_005fff90
    FUN_00601da0_caller["FUN_00601da0"]
    FUN_00601da0_caller --> FUN_005fff90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00605300` | `—` | `0x605300` |
| `FUN_006060a0` | `—` | `0x6060a0` |
| `FUN_00601da0` | `—` | `0x601da0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x605338` | FUN_00605300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601dec` | FUN_00601da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606175` | FUN_006060a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
