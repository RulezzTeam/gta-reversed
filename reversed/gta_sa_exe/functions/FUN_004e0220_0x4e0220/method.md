# Function: `FUN_004e0220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e0220` |
| **Signature** | `undefined FUN_004e0220(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0220\n0x4e0225"]
    BB1["Block 1\n0x4e022c\n0x4e0248"]
    BB2["Block 2\n0x4e0227\n0x4e0229"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e0220 | 0x4e0225 | 0 | 2 |
| 1 | 0x4e022c | 0x4e0248 | 1 | 0 |
| 2 | 0x4e0227 | 0x4e0229 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | short |
| parameter | param_1 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e0220["FUN_004e0220"]
    FUN_004d88c0_caller["FUN_004d88c0"]
    FUN_004d88c0_caller --> FUN_004e0220
    FUN_004e0670_caller["FUN_004e0670"]
    FUN_004e0670_caller --> FUN_004e0220
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` |
| `FUN_004e0670` | `—` | `0x4e0670` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d88c6` | FUN_004d88c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e06ad` | FUN_004e0670 | — | UNCONDITIONAL_CALL | Yes | Yes |
