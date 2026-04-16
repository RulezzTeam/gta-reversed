# Function: `thunk_FUN_01561580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x455240` |
| **Signature** | `undefined thunk_FUN_01561580(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01561580` @ `0x1561580` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x455240\n0x15615b1"]
    BB1["Block 1\n0x15615b3\n0x15615b3"]
    BB2["Block 2\n0x15615bc\n0x15615bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x455240 | 0x15615b1 | 0 | 2 |
| 1 | 0x15615b3 | 0x15615b3 | 1 | 1 |
| 2 | 0x15615bc | 0x15615bc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01561580["thunk_FUN_01561580"]
    FUN_00458de0_caller["FUN_00458de0"]
    FUN_00458de0_caller --> thunk_FUN_01561580
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00458de0` | `—` | `0x458de0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45909f` | FUN_00458de0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1561580` | FUN_01561580 | thunk_FUN_01561580 | — | UNCONDITIONAL_JUMP | No | Yes |
