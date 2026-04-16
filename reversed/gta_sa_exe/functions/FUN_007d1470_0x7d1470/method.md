# Function: `FUN_007d1470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d1470` |
| **Signature** | `undefined FUN_007d1470(void)` |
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
    BB0["Block 0\n0x7d1470\n0x7d1478"]
    BB1["Block 1\n0x7d147a\n0x7d147f"]
    BB2["Block 2\n0x7d1481\n0x7d148a"]
    BB3["Block 3\n0x7d148a\n0x7d148a"]
    BB4["Block 4\n0x7d148c\n0x7d1495"]
    BB5["Block 5\n0x7d1497\n0x7d1497"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d1470 | 0x7d1478 | 0 | 2 |
| 1 | 0x7d147a | 0x7d147f | 1 | 2 |
| 2 | 0x7d1481 | 0x7d148a | 1 | 1 |
| 3 | 0x7d148a | 0x7d148a | 2 | 2 |
| 4 | 0x7d148c | 0x7d1495 | 1 | 1 |
| 5 | 0x7d1497 | 0x7d1497 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000000d, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d1470["FUN_007d1470"]
    FUN_007d6ff0_caller["FUN_007d6ff0"]
    FUN_007d6ff0_caller --> FUN_007d1470
    FUN_007ded70_caller["FUN_007ded70"]
    FUN_007ded70_caller --> FUN_007d1470
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d6ff0` | `—` | `0x7d6ff0` |
| `FUN_007ded70` | `—` | `0x7ded70` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7deebd` | FUN_007ded70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d72be` | FUN_007d6ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
