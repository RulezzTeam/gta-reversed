# Function: `FUN_007cc530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cc530` |
| **Signature** | `undefined FUN_007cc530(void)` |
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
    BB0["Block 0\n0x7cc530\n0x7cc53c"]
    BB1["Block 1\n0x7cc540\n0x7cc543"]
    BB2["Block 2\n0x7cc551\n0x7cc556"]
    BB3["Block 3\n0x7cc545\n0x7cc54c"]
    BB4["Block 4\n0x7cc54e\n0x7cc550"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cc530 | 0x7cc53c | 0 | 1 |
| 1 | 0x7cc540 | 0x7cc543 | 2 | 2 |
| 2 | 0x7cc551 | 0x7cc556 | 1 | 0 |
| 3 | 0x7cc545 | 0x7cc54c | 1 | 2 |
| 4 | 0x7cc54e | 0x7cc550 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007cc530["FUN_007cc530"]
    FUN_00532d70_caller["FUN_00532d70"]
    FUN_00532d70_caller --> FUN_007cc530
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00532d70` | `—` | `0x532d70` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x532d76` | FUN_00532d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
