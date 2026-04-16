# Function: `FUN_005eb260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb260` |
| **Signature** | `undefined FUN_005eb260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb260\n0x5eb26f"]
    BB1["Block 1\n0x5eb26f\n0x5eb26f"]
    BB2["Block 2\n0x5eb271\n0x5eb27e"]
    BB3["Block 3\n0x5eb280\n0x5eb287"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb260 | 0x5eb26f | 0 | 1 |
| 1 | 0x5eb26f | 0x5eb26f | 2 | 2 |
| 2 | 0x5eb271 | 0x5eb27e | 1 | 1 |
| 3 | 0x5eb280 | 0x5eb287 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_4 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005eb260["FUN_005eb260"]
    FUN_005eda50_caller["FUN_005eda50"]
    FUN_005eda50_caller --> FUN_005eb260
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005eda50` | `—` | `0x5eda50` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5edcb1` | FUN_005eda50 | — | UNCONDITIONAL_CALL | Yes | Yes |
