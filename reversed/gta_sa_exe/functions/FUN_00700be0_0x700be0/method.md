# Function: `FUN_00700be0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x700be0` |
| **Signature** | `undefined FUN_00700be0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x700be0\n0x700bef"]
    BB1["Block 1\n0x700bfc\n0x700c0b"]
    BB2["Block 2\n0x700c18\n0x700c21"]
    BB3["Block 3\n0x700c0d\n0x700c17"]
    BB4["Block 4\n0x700bf1\n0x700bfb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x700be0 | 0x700bef | 0 | 2 |
| 1 | 0x700bfc | 0x700c0b | 1 | 2 |
| 2 | 0x700c18 | 0x700c21 | 1 | 0 |
| 3 | 0x700c0d | 0x700c17 | 1 | 0 |
| 4 | 0x700bf1 | 0x700bfb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00700be0["FUN_00700be0"]
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> FUN_00700be0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007046e0` | `—` | `0x7046e0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x704d73` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704e7c` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
