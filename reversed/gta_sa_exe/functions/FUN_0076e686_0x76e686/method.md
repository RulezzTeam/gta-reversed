# Function: `FUN_0076e686`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76e686` |
| **Signature** | `undefined FUN_0076e686(void)` |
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
    BB0["Block 0\n0x76e686\n0x76e686"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76e686 | 0x76e686 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076e686["FUN_0076e686"]
    FUN_0076b59a_caller["FUN_0076b59a"]
    FUN_0076b59a_caller --> FUN_0076e686
    FUN_0076d37e_caller["FUN_0076d37e"]
    FUN_0076d37e_caller --> FUN_0076e686
    FUN_0076ccad_caller["FUN_0076ccad"]
    FUN_0076ccad_caller --> FUN_0076e686
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076b59a` | `—` | `0x76b59a` |
| `FUN_0076d37e` | `—` | `0x76d37e` |
| `FUN_0076ccad` | `—` | `0x76ccad` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76d523` | FUN_0076d37e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d59e` | FUN_0076d37e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d1b1` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d2ff` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d333` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b5ea` | FUN_0076b59a | — | UNCONDITIONAL_CALL | Yes | Yes |
