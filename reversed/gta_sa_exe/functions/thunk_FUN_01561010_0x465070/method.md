# Function: `thunk_FUN_01561010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x465070` |
| **Signature** | `undefined thunk_FUN_01561010(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01561010` @ `0x1561010` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x465070\n0x1561035"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x465070 | 0x1561035 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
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

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01561010["thunk_FUN_01561010"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> thunk_FUN_01561010
    FUN_00739860_caller["FUN_00739860"]
    FUN_00739860_caller --> thunk_FUN_01561010
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_00739860` | `—` | `0x739860` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46bdf5` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f5fa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469887` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471706` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73996c` | FUN_00739860 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1561010` | FUN_01561010 | thunk_FUN_01561010 | — | UNCONDITIONAL_JUMP | No | Yes |
