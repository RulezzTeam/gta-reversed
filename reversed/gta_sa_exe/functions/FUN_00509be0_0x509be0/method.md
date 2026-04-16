# Function: `FUN_00509be0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x509be0` |
| **Signature** | `undefined FUN_00509be0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x509be0\n0x509bf1"]
    BB1["Block 1\n0x509bf3\n0x509bf5"]
    BB2["Block 2\n0x509c00\n0x509c11"]
    BB3["Block 3\n0x509c13\n0x509c13"]
    BB4["Block 4\n0x509c15\n0x509c22"]
    BB5["Block 5\n0x509c24\n0x509c26"]
    BB6["Block 6\n0x509c30\n0x509c41"]
    BB7["Block 7\n0x509c43\n0x509c43"]
    BB8["Block 8\n0x509c45\n0x509c45"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x509be0 | 0x509bf1 | 0 | 2 |
| 1 | 0x509bf3 | 0x509bf5 | 1 | 1 |
| 2 | 0x509c00 | 0x509c11 | 2 | 2 |
| 3 | 0x509c13 | 0x509c13 | 1 | 1 |
| 4 | 0x509c15 | 0x509c22 | 2 | 2 |
| 5 | 0x509c24 | 0x509c26 | 1 | 1 |
| 6 | 0x509c30 | 0x509c41 | 2 | 2 |
| 7 | 0x509c43 | 0x509c43 | 1 | 1 |
| 8 | 0x509c45 | 0x509c45 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 6 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00509be0["FUN_00509be0"]
    FUN_00509df0_caller["FUN_00509df0"]
    FUN_00509df0_caller --> FUN_00509be0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00509df0` | `—` | `0x509df0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50a002` | FUN_00509df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a019` | FUN_00509df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
