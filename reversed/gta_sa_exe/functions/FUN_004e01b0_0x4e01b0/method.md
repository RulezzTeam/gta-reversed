# Function: `FUN_004e01b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e01b0` |
| **Signature** | `undefined FUN_004e01b0(void)` |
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
    BB0["Block 0\n0x4e01b0\n0x4e01b5"]
    BB1["Block 1\n0x4e01b7\n0x4e01c2"]
    BB2["Block 2\n0x4e01c9\n0x4e01d2"]
    BB3["Block 3\n0x4e01c4\n0x4e01c6"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e01b0 | 0x4e01b5 | 0 | 2 |
| 1 | 0x4e01b7 | 0x4e01c2 | 1 | 2 |
| 2 | 0x4e01c9 | 0x4e01d2 | 1 | 0 |
| 3 | 0x4e01c4 | 0x4e01c6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e01b0["FUN_004e01b0"]
    FUN_004e0670_caller["FUN_004e0670"]
    FUN_004e0670_caller --> FUN_004e01b0
    FUN_004e07a0_caller["FUN_004e07a0"]
    FUN_004e07a0_caller --> FUN_004e01b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e0670` | `—` | `0x4e0670` |
| `FUN_004e07a0` | `—` | `0x4e07a0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e06dd` | FUN_004e0670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0843` | FUN_004e07a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
