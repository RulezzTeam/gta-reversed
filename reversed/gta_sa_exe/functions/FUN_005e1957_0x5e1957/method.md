# Function: `FUN_005e1957`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e1957` |
| **Signature** | `undefined FUN_005e1957(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5e1957\n0x5e1957"]
    BB1["Block 1\n0x5e1960\n0x5e198d"]
    BB2["Block 2\n0x5e198f\n0x5e1992"]
    BB3["Block 3\n0x5e1994\n0x5e1999"]
    BB4["Block 4\n0x5e199b\n0x5e199b"]
    BB5["Block 5\n0x5e19a2\n0x5e19aa"]
    BB6["Block 6\n0x5e19ac\n0x5e19af"]
    BB7["Block 7\n0x5e19b1\n0x5e19c1"]
    BB8["Block 8\n0x5e19c3\n0x5e19cf"]
    BB9["Block 9\n0x5e19d5\n0x5e19de"]
    BB10["Block 10\n0x5e19e0\n0x5e19e3"]
    BB11["Block 11\n0x5e19e5\n0x5e19ec"]
    BB12["Block 12\n0x5e19f2\n0x5e19f2"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e1957 | 0x5e1957 | 0 | 2 |
| 1 | 0x5e1960 | 0x5e198d | 2 | 2 |
| 2 | 0x5e198f | 0x5e1992 | 1 | 2 |
| 3 | 0x5e1994 | 0x5e1999 | 1 | 2 |
| 4 | 0x5e199b | 0x5e199b | 1 | 1 |
| 5 | 0x5e19a2 | 0x5e19aa | 4 | 2 |
| 6 | 0x5e19ac | 0x5e19af | 1 | 2 |
| 7 | 0x5e19b1 | 0x5e19c1 | 2 | 1 |
| 8 | 0x5e19c3 | 0x5e19cf | 1 | 1 |
| 9 | 0x5e19d5 | 0x5e19de | 2 | 2 |
| 10 | 0x5e19e0 | 0x5e19e3 | 1 | 2 |
| 11 | 0x5e19e5 | 0x5e19ec | 2 | 2 |
| 12 | 0x5e19f2 | 0x5e19f2 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `in_ZF` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e1957["FUN_005e1957"]
    FUN_004096d5_caller["FUN_004096d5"]
    FUN_004096d5_caller --> FUN_005e1957
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004096d5` | `—` | `0x4096d5` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4096dc` | FUN_004096d5 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5e19f2` | FUN_005e1957 | FUN_005e1957 | — | CONDITIONAL_JUMP | No | Yes |
