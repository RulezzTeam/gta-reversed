# Function: `FUN_00cc3500`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3500` |
| **Signature** | `undefined FUN_00cc3500(void)` |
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
    BB0["Block 0\n0xcc3500\n0xcc353f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc3500 | 0xcc353f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uStack_10` | local | 1 |
| `uStack_14` | local | 1 |
| `uStack_18` | local | 1 |
| `uStack_8` | local | 1 |
| `uStack_c` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc3500["FUN_00cc3500"]
    FUN_00cc3650_caller["FUN_00cc3650"]
    FUN_00cc3650_caller --> FUN_00cc3500
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc3650` | `—` | `0xcc3650` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3694` | FUN_00cc3650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc36b2` | FUN_00cc3650 | — | UNCONDITIONAL_CALL | Yes | Yes |
