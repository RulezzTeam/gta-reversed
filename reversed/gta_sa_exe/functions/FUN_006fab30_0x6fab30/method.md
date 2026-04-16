# Function: `FUN_006fab30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fab30` |
| **Signature** | `undefined FUN_006fab30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6fab30\n0x6fab72"]
    BB1["Block 1\n0x6fab74\n0x6fab83"]
    BB2["Block 2\n0x6fab97\n0x6faba6"]
    BB3["Block 3\n0x6fabb0\n0x6fabbf"]
    BB4["Block 4\n0x6fabd9\n0x6fabe0"]
    BB5["Block 5\n0x6fabc1\n0x6fabd8"]
    BB6["Block 6\n0x6faba8\n0x6fabaf"]
    BB7["Block 7\n0x6fab85\n0x6fab96"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fab30 | 0x6fab72 | 0 | 2 |
| 1 | 0x6fab74 | 0x6fab83 | 1 | 2 |
| 2 | 0x6fab97 | 0x6faba6 | 1 | 2 |
| 3 | 0x6fabb0 | 0x6fabbf | 1 | 2 |
| 4 | 0x6fabd9 | 0x6fabe0 | 2 | 0 |
| 5 | 0x6fabc1 | 0x6fabd8 | 1 | 0 |
| 6 | 0x6faba8 | 0x6fabaf | 1 | 0 |
| 7 | 0x6fab85 | 0x6fab96 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_006fab30["FUN_006fab30"]
    FUN_006fc7a0_caller["FUN_006fc7a0"]
    FUN_006fc7a0_caller --> FUN_006fab30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006fc7a0` | `—` | `0x6fc7a0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fc7ac` | FUN_006fc7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
