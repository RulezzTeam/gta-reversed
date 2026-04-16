# Function: `thunk_FUN_01567b60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407f80` |
| **Signature** | `undefined thunk_FUN_01567b60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01567b60` @ `0x1567b60` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x407f80\n0x1567b71"]
    BB1["Block 1\n0x1567b73\n0x1567b7b"]
    BB2["Block 2\n0x1567b7d\n0x1567b85"]
    BB3["Block 3\n0x1567b8d\n0x1567b8f"]
    BB4["Block 4\n0x1567b87\n0x1567b8c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407f80 | 0x1567b71 | 0 | 2 |
| 1 | 0x1567b73 | 0x1567b7b | 1 | 2 |
| 2 | 0x1567b7d | 0x1567b85 | 1 | 2 |
| 3 | 0x1567b8d | 0x1567b8f | 2 | 0 |
| 4 | 0x1567b87 | 0x1567b8c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 2 |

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
    thunk_FUN_01567b60["thunk_FUN_01567b60"]
    FUN_00611c50_caller["FUN_00611c50"]
    FUN_00611c50_caller --> thunk_FUN_01567b60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00611c50` | `—` | `0x611c50` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x611dbc` | FUN_00611c50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1567b60` | FUN_01567b60 | thunk_FUN_01567b60 | — | UNCONDITIONAL_JUMP | No | Yes |
