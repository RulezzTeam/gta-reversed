# Function: `FUN_006fa670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fa670` |
| **Signature** | `undefined FUN_006fa670(void)` |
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
    BB0["Block 0\n0x6fa670\n0x6fa67b"]
    BB1["Block 1\n0x6fa695\n0x6fa69a"]
    BB2["Block 2\n0x6fa67d\n0x6fa67e"]
    BB3["Block 3\n0x6fa68f\n0x6fa694"]
    BB4["Block 4\n0x6fa680\n0x6fa681"]
    BB5["Block 5\n0x6fa689\n0x6fa68e"]
    BB6["Block 6\n0x6fa683\n0x6fa688"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fa670 | 0x6fa67b | 0 | 2 |
| 1 | 0x6fa695 | 0x6fa69a | 1 | 0 |
| 2 | 0x6fa67d | 0x6fa67e | 1 | 2 |
| 3 | 0x6fa68f | 0x6fa694 | 1 | 0 |
| 4 | 0x6fa680 | 0x6fa681 | 1 | 2 |
| 5 | 0x6fa689 | 0x6fa68e | 1 | 0 |
| 6 | 0x6fa683 | 0x6fa688 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006fa670["FUN_006fa670"]
    FUN_00533790_caller["FUN_00533790"]
    FUN_00533790_caller --> FUN_006fa670
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533790` | `—` | `0x533790` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533853` | FUN_00533790 | — | UNCONDITIONAL_CALL | Yes | Yes |
