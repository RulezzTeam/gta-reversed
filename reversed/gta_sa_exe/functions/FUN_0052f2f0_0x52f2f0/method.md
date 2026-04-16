# Function: `FUN_0052f2f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52f2f0` |
| **Signature** | `undefined FUN_0052f2f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x52f2f0\n0x52f300"]
    BB1["Block 1\n0x52f32f\n0x52f334"]
    BB2["Block 2\n0x52f317\n0x52f31c"]
    BB3["Block 3\n0x52f307\n0x52f30c"]
    BB4["Block 4\n0x52f31f\n0x52f324"]
    BB5["Block 5\n0x52f30f\n0x52f314"]
    BB6["Block 6\n0x52f327\n0x52f32c"]
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52f2f0 | 0x52f300 | 0 | 6 |
| 1 | 0x52f32f | 0x52f334 | 1 | 0 |
| 2 | 0x52f317 | 0x52f31c | 1 | 0 |
| 3 | 0x52f307 | 0x52f30c | 1 | 0 |
| 4 | 0x52f31f | 0x52f324 | 1 | 0 |
| 5 | 0x52f30f | 0x52f314 | 1 | 0 |
| 6 | 0x52f327 | 0x52f32c | 1 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0052f2f0["FUN_0052f2f0"]
    FUN_00531c90_caller["FUN_00531c90"]
    FUN_00531c90_caller --> FUN_0052f2f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00531c90` | `—` | `0x531c90` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x531cc9` | FUN_00531c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
