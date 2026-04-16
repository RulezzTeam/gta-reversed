# Function: `FUN_00455200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x455200` |
| **Signature** | `undefined FUN_00455200(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x455200\n0x455209"]
    BB1["Block 1\n0x455210\n0x455215"]
    BB2["Block 2\n0x455217\n0x45521a"]
    BB3["Block 3\n0x45521c\n0x455220"]
    BB4["Block 4\n0x455228\n0x455228"]
    BB5["Block 5\n0x455222\n0x455226"]
    BB6["Block 6\n0x45522e\n0x455236"]
    BB7["Block 7\n0x455238\n0x455238"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x455200 | 0x455209 | 0 | 1 |
| 1 | 0x455210 | 0x455215 | 2 | 2 |
| 2 | 0x455217 | 0x45521a | 1 | 2 |
| 3 | 0x45521c | 0x455220 | 1 | 2 |
| 4 | 0x455228 | 0x455228 | 1 | 1 |
| 5 | 0x455222 | 0x455226 | 1 | 1 |
| 6 | 0x45522e | 0x455236 | 4 | 2 |
| 7 | 0x455238 | 0x455238 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00455200["FUN_00455200"]
    FUN_004414c0_caller["FUN_004414c0"]
    FUN_004414c0_caller --> FUN_00455200
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004414c0` | `—` | `0x4414c0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44154d` | FUN_004414c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
