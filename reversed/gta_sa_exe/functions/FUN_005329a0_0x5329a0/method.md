# Function: `FUN_005329a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5329a0` |
| **Signature** | `undefined FUN_005329a0(void)` |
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
    BB0["Block 0\n0x5329a0\n0x5329b4"]
    BB1["Block 1\n0x5329b6\n0x5329b6"]
    BB2["Block 2\n0x5329b9\n0x5329bb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5329a0 | 0x5329b4 | 0 | 2 |
| 1 | 0x5329b6 | 0x5329b6 | 1 | 1 |
| 2 | 0x5329b9 | 0x5329bb | 2 | 0 |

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
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005329a0["FUN_005329a0"]
    FUN_00533d30_caller["FUN_00533d30"]
    FUN_00533d30_caller --> FUN_005329a0
    FUN_00533ed0_caller["FUN_00533ed0"]
    FUN_00533ed0_caller --> FUN_005329a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533d30` | `—` | `0x533d30` |
| `FUN_00533ed0` | `—` | `0x533ed0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533f7d` | FUN_00533ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533e45` | FUN_00533d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
