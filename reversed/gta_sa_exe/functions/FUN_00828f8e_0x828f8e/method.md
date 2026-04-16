# Function: `FUN_00828f8e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x828f8e` |
| **Signature** | `undefined FUN_00828f8e(void)` |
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
    BB0["Block 0\n0x828f8e\n0x828f9a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x828f8e | 0x828f9a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00828f8e["FUN_00828f8e"]
    FUN_0082218d_caller["FUN_0082218d"]
    FUN_0082218d_caller --> FUN_00828f8e
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082218d` | `—` | `0x82218d` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8221ef` | FUN_0082218d | — | CONDITIONAL_JUMP | No | Yes |
| `0x82220c` | FUN_0082218d | — | CONDITIONAL_JUMP | No | Yes |
| `0x8222b3` | FUN_0082218d | — | CONDITIONAL_JUMP | No | Yes |
| `0x822317` | FUN_0082218d | — | CONDITIONAL_JUMP | No | Yes |
| `0x8223cf` | FUN_0082239d | — | CONDITIONAL_JUMP | No | Yes |
| `0x822433` | FUN_0082239d | — | CONDITIONAL_JUMP | No | Yes |
| `0x82231f` | FUN_0082218d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822328` | FUN_0082218d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821ebd` | FUN_00821e8d | — | CONDITIONAL_JUMP | No | Yes |
| `0x821f23` | FUN_00821e8d | — | CONDITIONAL_JUMP | No | Yes |
