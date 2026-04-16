# Function: `thunk_FUN_015703d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407d10` |
| **Signature** | `undefined thunk_FUN_015703d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015703d0` @ `0x15703d0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x407d10\n0x15703d9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407d10 | 0x15703d9 | 0 | 0 |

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
    thunk_FUN_015703d0["thunk_FUN_015703d0"]
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> thunk_FUN_015703d0
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> thunk_FUN_015703d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |
| `FUN_00468560` | `—` | `0x468560` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53be19` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dbfd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dc0e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468643` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15703d0` | FUN_015703d0 | thunk_FUN_015703d0 | — | UNCONDITIONAL_JUMP | No | Yes |
