# Function: `FUN_00828f05`

| Property | Value |
| -------- | ----- |
| **Address** | `0x828f05` |
| **Signature** | `undefined FUN_00828f05(void)` |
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
    BB0["Block 0\n0x828f05\n0x828f1b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x828f05 | 0x828f1b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00828f05["FUN_00828f05"]
    FUN_0082239d_caller["FUN_0082239d"]
    FUN_0082239d_caller --> FUN_00828f05
    FUN_00821e8d_caller["FUN_00821e8d"]
    FUN_00821e8d_caller --> FUN_00828f05
    FUN_0082218d_caller["FUN_0082218d"]
    FUN_0082218d_caller --> FUN_00828f05
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082239d` | `—` | `0x82239d` |
| `FUN_00821e8d` | `—` | `0x821e8d` |
| `FUN_0082218d` | `—` | `0x82218d` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82219c` | FUN_0082218d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8223ac` | FUN_0082239d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821e9c` | FUN_00821e8d | — | UNCONDITIONAL_CALL | Yes | Yes |
