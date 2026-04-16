# Function: `FUN_004e0250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e0250` |
| **Signature** | `undefined FUN_004e0250(void)` |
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
    BB0["Block 0\n0x4e0250\n0x4e0255"]
    BB1["Block 1\n0x4e025c\n0x4e027d"]
    BB2["Block 2\n0x4e0257\n0x4e0259"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e0250 | 0x4e0255 | 0 | 2 |
| 1 | 0x4e025c | 0x4e027d | 1 | 0 |
| 2 | 0x4e0257 | 0x4e0259 | 1 | 0 |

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
    FUN_004e0250["FUN_004e0250"]
    FUN_004d88d0_caller["FUN_004d88d0"]
    FUN_004d88d0_caller --> FUN_004e0250
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d88d0` | `—` | `0x4d88d0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d88d6` | FUN_004d88d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
