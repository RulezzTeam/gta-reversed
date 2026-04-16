# Function: `FUN_00572180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x572180` |
| **Signature** | `undefined FUN_00572180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x572180\n0x572197"]
    BB1["Block 1\n0x5721a0\n0x5721a2"]
    BB2["Block 2\n0x5721a4\n0x5721a7"]
    BB3["Block 3\n0x5721a9\n0x5721c1"]
    BB4["Block 4\n0x5721c3\n0x5721cf"]
    BB5["Block 5\n0x5721d5\n0x5721d5"]
    BB6["Block 6\n0x5721d1\n0x5721d3"]
    BB7["Block 7\n0x5721d6\n0x5721d9"]
    BB8["Block 8\n0x5721db\n0x5721dd"]
    BB9["Block 9\n0x5721df\n0x5721fd"]
    BB10["Block 10\n0x5721fe\n0x57221d"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x572180 | 0x572197 | 0 | 2 |
| 1 | 0x5721a0 | 0x5721a2 | 2 | 2 |
| 2 | 0x5721a4 | 0x5721a7 | 1 | 2 |
| 3 | 0x5721a9 | 0x5721c1 | 1 | 2 |
| 4 | 0x5721c3 | 0x5721cf | 1 | 2 |
| 5 | 0x5721d5 | 0x5721d5 | 2 | 1 |
| 6 | 0x5721d1 | 0x5721d3 | 1 | 1 |
| 7 | 0x5721d6 | 0x5721d9 | 3 | 2 |
| 8 | 0x5721db | 0x5721dd | 1 | 2 |
| 9 | 0x5721df | 0x5721fd | 2 | 0 |
| 10 | 0x5721fe | 0x57221d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `param_1` | param | 1 |
| `uVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00572180["FUN_00572180"]
    FUN_005728a0_caller["FUN_005728a0"]
    FUN_005728a0_caller --> FUN_00572180
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005728a0` | `—` | `0x5728a0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x572b40` | FUN_005728a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
