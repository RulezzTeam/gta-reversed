# Function: `FUN_00cbee60`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbee60` |
| **Signature** | `undefined FUN_00cbee60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0xcbee60\n0xcbee6e"]
    BB1["Block 1\n0xcbee70\n0xcbee88"]
    BB2["Block 2\n0xcbee8d\n0xcbee8e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcbee60 | 0xcbee6e | 0 | 2 |
| 1 | 0xcbee70 | 0xcbee88 | 1 | 1 |
| 2 | 0xcbee8d | 0xcbee8e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cbee60["FUN_00cbee60"]
    FUN_00cbf530_caller["FUN_00cbf530"]
    FUN_00cbf530_caller --> FUN_00cbee60
    FUN_00cbf3a0_caller["FUN_00cbf3a0"]
    FUN_00cbf3a0_caller --> FUN_00cbee60
    FUN_00cbfe00_caller["FUN_00cbfe00"]
    FUN_00cbfe00_caller --> FUN_00cbee60
    FUN_00cbecc0_caller["FUN_00cbecc0"]
    FUN_00cbecc0_caller --> FUN_00cbee60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cbf530` | `—` | `0xcbf530` |
| `FUN_00cbf3a0` | `—` | `0xcbf3a0` |
| `FUN_00cbfe00` | `—` | `0xcbfe00` |
| `FUN_00cbecc0` | `—` | `0xcbecc0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbed5a` | FUN_00cbecc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf40c` | FUN_00cbf3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf441` | FUN_00cbf3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf46d` | FUN_00cbf3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf5ca` | FUN_00cbf530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbffa7` | FUN_00cbfe00 | — | UNCONDITIONAL_CALL | Yes | Yes |
