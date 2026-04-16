# Function: `FUN_007b4d5c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b4d5c` |
| **Signature** | `undefined FUN_007b4d5c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4d5c\n0x7b4d5e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b4d5c | 0x7b4d5e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007b4d5c["FUN_007b4d5c"]
    FUN_00789ba9_caller["FUN_00789ba9"]
    FUN_00789ba9_caller --> FUN_007b4d5c
    FUN_00784ecf_caller["FUN_00784ecf"]
    FUN_00784ecf_caller --> FUN_007b4d5c
    FUN_00784fd7_caller["FUN_00784fd7"]
    FUN_00784fd7_caller --> FUN_007b4d5c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00789ba9` | `—` | `0x789ba9` |
| `FUN_00784ecf` | `—` | `0x784ecf` |
| `FUN_00784fd7` | `—` | `0x784fd7` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x784ee1` | FUN_00784ecf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784fe9` | FUN_00784fd7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789d78` | FUN_00789ba9 | — | UNCONDITIONAL_CALL | Yes | Yes |
