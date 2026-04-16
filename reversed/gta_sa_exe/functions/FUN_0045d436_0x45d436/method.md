# Function: `FUN_0045d436`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45d436` |
| **Signature** | `undefined FUN_0045d436(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x45d436\n0x45d43c"]
    BB1["Block 1\n0x45d43e\n0x45d446"]
    BB2["Block 2\n0x45d447\n0x45d457"]
    BB3["Block 3\n0x45d459\n0x45d45d"]
    BB4["Block 4\n0x45d45f\n0x45d45f"]
    BB5["Block 5\n0x45d469\n0x45d46b"]
    BB6["Block 6\n0x45d46e\n0x45d479"]
    BB7["Block 7\n0x45d47b\n0x45d47d"]
    BB8["Block 8\n0x45d483\n0x45d491"]
    BB9["Block 9\n0x45d493\n0x45d497"]
    BB10["Block 10\n0x45d499\n0x45d499"]
    BB11["Block 11\n0x45d4a0\n0x45d4a2"]
    BB12["Block 12\n0x45d4a4\n0x45d4a5"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45d436 | 0x45d43c | 0 | 2 |
| 1 | 0x45d43e | 0x45d446 | 1 | 1 |
| 2 | 0x45d447 | 0x45d457 | 2 | 2 |
| 3 | 0x45d459 | 0x45d45d | 1 | 2 |
| 4 | 0x45d45f | 0x45d45f | 1 | 1 |
| 5 | 0x45d469 | 0x45d46b | 3 | 2 |
| 6 | 0x45d46e | 0x45d479 | 2 | 2 |
| 7 | 0x45d47b | 0x45d47d | 1 | 1 |
| 8 | 0x45d483 | 0x45d491 | 2 | 2 |
| 9 | 0x45d493 | 0x45d497 | 1 | 2 |
| 10 | 0x45d499 | 0x45d499 | 1 | 1 |
| 11 | 0x45d4a0 | 0x45d4a2 | 3 | 2 |
| 12 | 0x45d4a4 | 0x45d4a5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 6 |
| `iVar5` | local | 2 |
| `iVar6` | local | 6 |
| `in_EDX` | local | 1 |
| `pbVar2` | local | 1 |
| `piVar3` | local | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0045d436["FUN_0045d436"]
    FUN_004058d5_caller["FUN_004058d5"]
    FUN_004058d5_caller --> FUN_0045d436
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004058d5` | `—` | `0x4058d5` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4058e9` | FUN_004058d5 | — | UNCONDITIONAL_CALL | Yes | Yes |
