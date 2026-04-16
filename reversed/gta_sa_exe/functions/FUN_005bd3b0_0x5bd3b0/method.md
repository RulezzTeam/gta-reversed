# Function: `FUN_005bd3b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bd3b0` |
| **Signature** | `undefined FUN_005bd3b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5bd3b0\n0x5bd3ba"]
    BB1["Block 1\n0x5bd3e5\n0x5bd3ea"]
    BB2["Block 2\n0x5bd3df\n0x5bd3e4"]
    BB3["Block 3\n0x5bd3d9\n0x5bd3de"]
    BB4["Block 4\n0x5bd3d3\n0x5bd3d8"]
    BB5["Block 5\n0x5bd3cd\n0x5bd3d2"]
    BB6["Block 6\n0x5bd3c7\n0x5bd3cc"]
    BB7["Block 7\n0x5bd3eb\n0x5bd3f0"]
    BB8["Block 8\n0x5bd3c1\n0x5bd3c6"]
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bd3b0 | 0x5bd3ba | 0 | 8 |
| 1 | 0x5bd3e5 | 0x5bd3ea | 1 | 0 |
| 2 | 0x5bd3df | 0x5bd3e4 | 1 | 0 |
| 3 | 0x5bd3d9 | 0x5bd3de | 1 | 0 |
| 4 | 0x5bd3d3 | 0x5bd3d8 | 1 | 0 |
| 5 | 0x5bd3cd | 0x5bd3d2 | 1 | 0 |
| 6 | 0x5bd3c7 | 0x5bd3cc | 1 | 0 |
| 7 | 0x5bd3eb | 0x5bd3f0 | 1 | 0 |
| 8 | 0x5bd3c1 | 0x5bd3c6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005bd3b0["FUN_005bd3b0"]
    FUN_005bedc0_caller["FUN_005bedc0"]
    FUN_005bedc0_caller --> FUN_005bd3b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bedc0` | `—` | `0x5bedc0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf219` | FUN_005bedc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf22c` | FUN_005bedc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
