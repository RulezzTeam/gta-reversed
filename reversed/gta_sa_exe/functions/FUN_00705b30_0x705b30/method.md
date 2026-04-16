# Function: `FUN_00705b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x705b30` |
| **Signature** | `undefined FUN_00705b30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x705b30\n0x705b33"]
    BB1["Block 1\n0x705b35\n0x705b45"]
    BB2["Block 2\n0x705b4b\n0x705b4b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x705b30 | 0x705b33 | 0 | 2 |
| 1 | 0x705b35 | 0x705b45 | 1 | 1 |
| 2 | 0x705b4b | 0x705b4b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00705b30["FUN_00705b30"]
    FUN_0045d390_caller["FUN_0045d390"]
    FUN_0045d390_caller --> FUN_00705b30
    FUN_00542450_caller["FUN_00542450"]
    FUN_00542450_caller --> FUN_00705b30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045d390` | `—` | `0x45d390` |
| `FUN_00542450` | `—` | `0x542450` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54248b` | FUN_00542450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d416` | FUN_0045d390 | — | UNCONDITIONAL_CALL | Yes | Yes |
