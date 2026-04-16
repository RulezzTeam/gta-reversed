# Function: `FUN_007850e4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7850e4` |
| **Signature** | `undefined FUN_007850e4(void)` |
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
    BB0["Block 0\n0x7850e4\n0x7850eb"]
    BB1["Block 1\n0x7850f5\n0x7850f5"]
    BB2["Block 2\n0x7850ed\n0x7850f3"]
    BB3["Block 3\n0x7850f7\n0x7850f7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7850e4 | 0x7850eb | 0 | 2 |
| 1 | 0x7850f5 | 0x7850f5 | 1 | 1 |
| 2 | 0x7850ed | 0x7850f3 | 1 | 1 |
| 3 | 0x7850f7 | 0x7850f7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007850e4["FUN_007850e4"]
    FUN_00773e3b_caller["FUN_00773e3b"]
    FUN_00773e3b_caller --> FUN_007850e4
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00773e3b` | `—` | `0x773e3b` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7740c5` | FUN_00773e3b | — | UNCONDITIONAL_CALL | Yes | Yes |
