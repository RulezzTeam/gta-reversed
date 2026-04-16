# Function: `FUN_014887cc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14887cc` |
| **Signature** | `undefined FUN_014887cc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14887cc\n0x14887e1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14887cc | 0x14887e1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014887cc["FUN_014887cc"]
    FUN_01489bec_caller["FUN_01489bec"]
    FUN_01489bec_caller --> FUN_014887cc
    FUN_0148831c_caller["FUN_0148831c"]
    FUN_0148831c_caller --> FUN_014887cc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01489bec` | `—` | `0x1489bec` |
| `FUN_0148831c` | `—` | `0x148831c` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1489bf9` | FUN_01489bec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488613` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
