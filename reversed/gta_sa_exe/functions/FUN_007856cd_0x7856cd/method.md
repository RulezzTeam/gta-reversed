# Function: `FUN_007856cd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7856cd` |
| **Signature** | `undefined FUN_007856cd(void)` |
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
    BB0["Block 0\n0x7856cd\n0x7856cf"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7856cd | 0x7856cf | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007856cd["FUN_007856cd"]
    FUN_00789ba9_caller["FUN_00789ba9"]
    FUN_00789ba9_caller --> FUN_007856cd
    FUN_00784f26_caller["FUN_00784f26"]
    FUN_00784f26_caller --> FUN_007856cd
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00789ba9` | `—` | `0x789ba9` |
| `FUN_00784f26` | `—` | `0x784f26` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x784f38` | FUN_00784f26 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789dc3` | FUN_00789ba9 | — | UNCONDITIONAL_CALL | Yes | Yes |
