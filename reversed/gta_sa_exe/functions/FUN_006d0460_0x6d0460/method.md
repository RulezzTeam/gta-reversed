# Function: `FUN_006d0460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d0460` |
| **Signature** | `undefined FUN_006d0460(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6d0460\n0x6d046d"]
    BB1["Block 1\n0x6d046f\n0x6d046f"]
    BB2["Block 2\n0x6d046f\n0x6d046f"]
    BB3["Block 3\n0x6d0471\n0x6d04a9"]
    BB4["Block 4\n0x6d04ab\n0x6d04ad"]
    BB5["Block 5\n0x6d04b0\n0x6d04e7"]
    BB6["Block 6\n0x6d0505\n0x6d0508"]
    BB7["Block 7\n0x6d04e9\n0x6d0503"]
    BB8["Block 8\n0x6d050b\n0x6d0514"]
    BB9["Block 9\n0x6d0518\n0x6d052f"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d0460 | 0x6d046d | 0 | 1 |
| 1 | 0x6d046f | 0x6d046f | 2 | 2 |
| 2 | 0x6d046f | 0x6d046f | 1 | 1 |
| 3 | 0x6d0471 | 0x6d04a9 | 1 | 2 |
| 4 | 0x6d04ab | 0x6d04ad | 1 | 1 |
| 5 | 0x6d04b0 | 0x6d04e7 | 2 | 2 |
| 6 | 0x6d0505 | 0x6d0508 | 1 | 1 |
| 7 | 0x6d04e9 | 0x6d0503 | 1 | 1 |
| 8 | 0x6d050b | 0x6d0514 | 2 | 2 |
| 9 | 0x6d0518 | 0x6d052f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 2 |
| `fVar6` | local | 1 |
| `iVar8` | local | 3 |
| `in_ECX` | local | 1 |
| `pfVar1` | local | 1 |
| `pfVar2` | local | 1 |
| `puVar10` | local | 3 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d0460["FUN_006d0460"]
    FUN_006f5080_caller["FUN_006f5080"]
    FUN_006f5080_caller --> FUN_006d0460
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f5080` | `—` | `0x6f5080` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f5217` | FUN_006f5080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f522c` | FUN_006f5080 | — | UNCONDITIONAL_CALL | Yes | Yes |
