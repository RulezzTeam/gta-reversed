# Function: `FUN_007ed1e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ed1e0` |
| **Signature** | `undefined FUN_007ed1e0(void)` |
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
    BB0["Block 0\n0x7ed1e0\n0x7ed1ec"]
    BB1["Block 1\n0x7ed1f3\n0x7ed1f8"]
    BB2["Block 2\n0x7ed1f9\n0x7ed1fb"]
    BB0 -->|"branch"| BB2
    BB0 -->|"branch"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ed1e0 | 0x7ed1ec | 0 | 2 |
| 1 | 0x7ed1f3 | 0x7ed1f8 | 1 | 0 |
| 2 | 0x7ed1f9 | 0x7ed1fb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ed1e0["FUN_007ed1e0"]
    FUN_007ed590_caller["FUN_007ed590"]
    FUN_007ed590_caller --> FUN_007ed1e0
    FUN_007ed0f0_caller["FUN_007ed0f0"]
    FUN_007ed0f0_caller --> FUN_007ed1e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ed590` | `—` | `0x7ed590` |
| `FUN_007ed0f0` | `—` | `0x7ed0f0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ed18e` | FUN_007ed0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed5de` | FUN_007ed590 | — | UNCONDITIONAL_CALL | Yes | Yes |
