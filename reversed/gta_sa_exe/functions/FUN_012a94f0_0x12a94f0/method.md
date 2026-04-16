# Function: `FUN_012a94f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a94f0` |
| **Signature** | `undefined FUN_012a94f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x12a94f0\n0x12a94f5"]
    BB1["Block 1\n0x12a9502\n0x12a9508"]
    BB2["Block 2\n0x12a9519\n0x12a951c"]
    BB3["Block 3\n0x12a950a\n0x12a9512"]
    BB4["Block 4\n0x12a9515\n0x12a9515"]
    BB5["Block 5\n0x12a94f7\n0x12a9517"]
    BB6["Block 6\n0x12a9515\n0x12a9515"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB1
    BB6 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a94f0 | 0x12a94f5 | 0 | 1 |
| 1 | 0x12a9502 | 0x12a9508 | 2 | 2 |
| 2 | 0x12a9519 | 0x12a951c | 1 | 0 |
| 3 | 0x12a950a | 0x12a9512 | 1 | 1 |
| 4 | 0x12a9515 | 0x12a9515 | 2 | 2 |
| 5 | 0x12a94f7 | 0x12a9517 | 1 | 1 |
| 6 | 0x12a9515 | 0x12a9515 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a94f0["FUN_012a94f0"]
    FUN_012a83d0_caller["FUN_012a83d0"]
    FUN_012a83d0_caller --> FUN_012a94f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a83d0` | `—` | `0x12a83d0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a8780` | FUN_012a83d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8810` | FUN_012a83d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
