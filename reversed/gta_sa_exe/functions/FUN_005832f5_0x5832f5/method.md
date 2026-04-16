# Function: `FUN_005832f5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5832f5` |
| **Signature** | `undefined FUN_005832f5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5832f5\n0x5832f7"]
    BB1["Block 1\n0x583313\n0x583337"]
    BB2["Block 2\n0x583339\n0x58334a"]
    BB3["Block 3\n0x58334d\n0x58334d"]
    BB4["Block 4\n0x5832f9\n0x583312"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5832f5 | 0x5832f7 | 0 | 2 |
| 1 | 0x583313 | 0x583337 | 1 | 2 |
| 2 | 0x583339 | 0x58334a | 1 | 1 |
| 3 | 0x58334d | 0x58334d | 2 | 0 |
| 4 | 0x5832f9 | 0x583312 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `in_AL` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_005832f5["FUN_005832f5"]
    thunk_FUN_005832f5_caller["thunk_FUN_005832f5"]
    thunk_FUN_005832f5_caller --> FUN_005832f5
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_005832f5` | `—` | `0x401ec5` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401eca` | thunk_FUN_005832f5 | — | UNCONDITIONAL_CALL | Yes | Yes |
