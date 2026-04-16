# Function: `FUN_007d5440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d5440` |
| **Signature** | `undefined FUN_007d5440(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7d5440\n0x7d5446"]
    BB1["Block 1\n0x7d5448\n0x7d544e"]
    BB2["Block 2\n0x7d5450\n0x7d5454"]
    BB3["Block 3\n0x7d5456\n0x7d545c"]
    BB4["Block 4\n0x7d5475\n0x7d5477"]
    BB5["Block 5\n0x7d545e\n0x7d5474"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d5440 | 0x7d5446 | 0 | 2 |
| 1 | 0x7d5448 | 0x7d544e | 1 | 2 |
| 2 | 0x7d5450 | 0x7d5454 | 1 | 2 |
| 3 | 0x7d5456 | 0x7d545c | 1 | 2 |
| 4 | 0x7d5475 | 0x7d5477 | 4 | 0 |
| 5 | 0x7d545e | 0x7d5474 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | uint * |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007d5440["FUN_007d5440"]
    FUN_007cf9b0_caller["FUN_007cf9b0"]
    FUN_007cf9b0_caller --> FUN_007d5440
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cf9b0` | `—` | `0x7cf9b0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cfcab` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
