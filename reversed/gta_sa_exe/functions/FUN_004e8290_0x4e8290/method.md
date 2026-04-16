# Function: `FUN_004e8290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e8290` |
| **Signature** | `undefined FUN_004e8290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4e8290\n0x4e8296"]
    BB1["Block 1\n0x4e8298\n0x4e82a0"]
    BB2["Block 2\n0x4e82a2\n0x4e82a2"]
    BB3["Block 3\n0x4e82a4\n0x4e82ac"]
    BB4["Block 4\n0x4e82ae\n0x4e82b6"]
    BB5["Block 5\n0x4e82c1\n0x4e82cf"]
    BB6["Block 6\n0x4e82b8\n0x4e82be"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e8290 | 0x4e8296 | 0 | 2 |
| 1 | 0x4e8298 | 0x4e82a0 | 1 | 2 |
| 2 | 0x4e82a2 | 0x4e82a2 | 1 | 1 |
| 3 | 0x4e82a4 | 0x4e82ac | 3 | 2 |
| 4 | 0x4e82ae | 0x4e82b6 | 1 | 2 |
| 5 | 0x4e82c1 | 0x4e82cf | 2 | 0 |
| 6 | 0x4e82b8 | 0x4e82be | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e8290["FUN_004e8290"]
    FUN_00507e10_caller["FUN_00507e10"]
    FUN_00507e10_caller --> FUN_004e8290
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507e10` | `—` | `0x507e10` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507e23` | FUN_00507e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
