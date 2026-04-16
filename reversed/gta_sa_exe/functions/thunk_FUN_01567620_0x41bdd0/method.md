# Function: `thunk_FUN_01567620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41bdd0` |
| **Signature** | `undefined thunk_FUN_01567620(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01567620` @ `0x1567620` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x41bdd0\n0x1567627"]
    BB1["Block 1\n0x1567645\n0x156764c"]
    BB2["Block 2\n0x1567629\n0x1567642"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41bdd0 | 0x1567627 | 0 | 2 |
| 1 | 0x1567645 | 0x156764c | 1 | 0 |
| 2 | 0x1567629 | 0x1567642 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01567620["thunk_FUN_01567620"]
    FUN_006cd2f0_caller["FUN_006cd2f0"]
    FUN_006cd2f0_caller --> thunk_FUN_01567620
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x498e4b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476877` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d391` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467c45` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467cc2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467f01` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fd69` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4800ae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd486` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd7d5` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1567620` | FUN_01567620 | thunk_FUN_01567620 | — | UNCONDITIONAL_JUMP | No | Yes |
