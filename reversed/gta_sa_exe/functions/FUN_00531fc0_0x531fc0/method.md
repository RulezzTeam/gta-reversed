# Function: `FUN_00531fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x531fc0` |
| **Signature** | `undefined FUN_00531fc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x531fc0\n0x531fd3"]
    BB1["Block 1\n0x531fe1\n0x531fe7"]
    BB2["Block 2\n0x531fe8\n0x531fee"]
    BB3["Block 3\n0x531fda\n0x531fe0"]
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x531fc0 | 0x531fd3 | 0 | 3 |
| 1 | 0x531fe1 | 0x531fe7 | 1 | 0 |
| 2 | 0x531fe8 | 0x531fee | 1 | 0 |
| 3 | 0x531fda | 0x531fe0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00531fc0["FUN_00531fc0"]
    FUN_00532010_caller["FUN_00532010"]
    FUN_00532010_caller --> FUN_00531fc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00532010` | `—` | `0x532010` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x532159` | FUN_00532010 | — | UNCONDITIONAL_CALL | Yes | Yes |
