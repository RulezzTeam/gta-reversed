# Function: `FUN_00812140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x812140` |
| **Signature** | `undefined FUN_00812140(void)` |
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
    BB0["Block 0\n0x812140\n0x81214f"]
    BB1["Block 1\n0x812152\n0x812155"]
    BB2["Block 2\n0x812151\n0x812151"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x812140 | 0x81214f | 0 | 2 |
| 1 | 0x812152 | 0x812155 | 1 | 0 |
| 2 | 0x812151 | 0x812151 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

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
    FUN_00812140["FUN_00812140"]
    FUN_004c8810_caller["FUN_004c8810"]
    FUN_004c8810_caller --> FUN_00812140
    FUN_005d7120_caller["FUN_005d7120"]
    FUN_005d7120_caller --> FUN_00812140
    FUN_005d7db0_caller["FUN_005d7db0"]
    FUN_005d7db0_caller --> FUN_00812140
    FUN_004c88b0_caller["FUN_004c88b0"]
    FUN_004c88b0_caller --> FUN_00812140
    FUN_005da560_caller["FUN_005da560"]
    FUN_005da560_caller --> FUN_00812140
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c8810` | `—` | `0x4c8810` |
| `FUN_005d7120` | `—` | `0x5d7120` |
| `FUN_005d7db0` | `—` | `0x5d7db0` |
| `FUN_004c88b0` | `—` | `0x4c88b0` |
| `FUN_005da560` | `—` | `0x5da560` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d712d` | FUN_005d7120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7dbd` | FUN_005d7db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da56d` | FUN_005da560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c88b6` | FUN_004c88b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c885f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8816` | FUN_004c8810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8823` | FUN_004c8810 | — | UNCONDITIONAL_CALL | Yes | Yes |
