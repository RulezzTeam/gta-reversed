# Function: `thunk_FUN_01562c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407a30` |
| **Signature** | `undefined thunk_FUN_01562c80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01562c80` @ `0x1562c80` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x407a30\n0x1562c89"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407a30 | 0x1562c89 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01562c80["thunk_FUN_01562c80"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> thunk_FUN_01562c80
    FUN_005b082b_caller["FUN_005b082b"]
    FUN_005b082b_caller --> thunk_FUN_01562c80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_005b082b` | `—` | `0x5b082b` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44084b` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44085c` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0ac2` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0af7` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1562c80` | FUN_01562c80 | thunk_FUN_01562c80 | — | UNCONDITIONAL_JUMP | No | Yes |
