# Function: `thunk_FUN_015638f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41cc10` |
| **Signature** | `undefined thunk_FUN_015638f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015638f0` @ `0x15638f0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x41cc10\n0x15638fb"]
    BB1["Block 1\n0x1563902\n0x156390c"]
    BB2["Block 2\n0x15638fd\n0x15638ff"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41cc10 | 0x15638fb | 0 | 2 |
| 1 | 0x1563902 | 0x156390c | 1 | 0 |
| 2 | 0x15638fd | 0x15638ff | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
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
    thunk_FUN_015638f0["thunk_FUN_015638f0"]
    FUN_006cd2f0_caller["FUN_006cd2f0"]
    FUN_006cd2f0_caller --> thunk_FUN_015638f0
    FUN_0051e566_caller["FUN_0051e566"]
    FUN_0051e566_caller --> thunk_FUN_015638f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |
| `FUN_0051e566` | `—` | `0x51e566` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51ef68` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f16f` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e05c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd8fb` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15638f0` | FUN_015638f0 | thunk_FUN_015638f0 | — | UNCONDITIONAL_JUMP | No | Yes |
