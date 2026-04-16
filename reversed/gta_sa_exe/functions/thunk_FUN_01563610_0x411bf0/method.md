# Function: `thunk_FUN_01563610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x411bf0` |
| **Signature** | `undefined thunk_FUN_01563610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01563610` @ `0x1563610` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x411bf0\n0x1563617"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x411bf0 | 0x1563617 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01563610["thunk_FUN_01563610"]
    FUN_006a4ec9_caller["FUN_006a4ec9"]
    FUN_006a4ec9_caller --> thunk_FUN_01563610
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a4ec9` | `—` | `0x6a4ec9` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a548c` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5916` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1563610` | FUN_01563610 | thunk_FUN_01563610 | — | UNCONDITIONAL_JUMP | No | Yes |
