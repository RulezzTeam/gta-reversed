# Function: `FUN_0053cb00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53cb00` |
| **Signature** | `undefined FUN_0053cb00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x53cb00\n0x53cb0f"]
    BB1["Block 1\n0x53cb0f\n0x53cb0f"]
    BB2["Block 2\n0x53cb11\n0x53cb22"]
    BB3["Block 3\n0x53cb2f\n0x53cb2f"]
    BB4["Block 4\n0x53cb31\n0x53cb42"]
    BB5["Block 5\n0x53cb44\n0x53cb44"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53cb00 | 0x53cb0f | 0 | 1 |
| 1 | 0x53cb0f | 0x53cb0f | 2 | 2 |
| 2 | 0x53cb11 | 0x53cb22 | 1 | 1 |
| 3 | 0x53cb2f | 0x53cb2f | 2 | 2 |
| 4 | 0x53cb31 | 0x53cb42 | 1 | 1 |
| 5 | 0x53cb44 | 0x53cb44 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053cb00["FUN_0053cb00"]
    FUN_006c34e6_caller["FUN_006c34e6"]
    FUN_006c34e6_caller --> FUN_0053cb00
    FUN_0068aa70_caller["FUN_0068aa70"]
    FUN_0068aa70_caller --> FUN_0053cb00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c34e6` | `—` | `0x6c34e6` |
| `FUN_0068aa70` | `—` | `0x68aa70` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c3986` | FUN_006c34e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ad67` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
