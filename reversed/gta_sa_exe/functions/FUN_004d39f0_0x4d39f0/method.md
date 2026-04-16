# Function: `FUN_004d39f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d39f0` |
| **Signature** | `undefined FUN_004d39f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4d39f0\n0x4d3a09"]
    BB1["Block 1\n0x4d3a10\n0x4d3a12"]
    BB2["Block 2\n0x4d3a1e\n0x4d3a1f"]
    BB3["Block 3\n0x4d3a14\n0x4d3a1a"]
    BB4["Block 4\n0x4d3a1c\n0x4d3a1f"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d39f0 | 0x4d3a09 | 0 | 2 |
| 1 | 0x4d3a10 | 0x4d3a12 | 2 | 2 |
| 2 | 0x4d3a1e | 0x4d3a1f | 1 | 0 |
| 3 | 0x4d3a14 | 0x4d3a1a | 1 | 2 |
| 4 | 0x4d3a1c | 0x4d3a1f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d39f0["FUN_004d39f0"]
    FUN_004c5140_caller["FUN_004c5140"]
    FUN_004c5140_caller --> FUN_004d39f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c5140` | `—` | `0x4c5140` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c51d4` | FUN_004c5140 | — | UNCONDITIONAL_CALL | Yes | Yes |
