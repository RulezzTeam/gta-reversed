# Function: `FUN_0059add0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59add0` |
| **Signature** | `undefined FUN_0059add0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x59add0\n0x59add8"]
    BB1["Block 1\n0x59addd\n0x59addd"]
    BB2["Block 2\n0x59addf\n0x59ade1"]
    BB3["Block 3\n0x59addd\n0x59addd"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59add0 | 0x59add8 | 0 | 1 |
| 1 | 0x59addd | 0x59addd | 2 | 2 |
| 2 | 0x59addf | 0x59ade1 | 1 | 0 |
| 3 | 0x59addd | 0x59addd | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 4 |
| `param_1` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059add0["FUN_0059add0"]
    FUN_0045e300_caller["FUN_0045e300"]
    FUN_0045e300_caller --> FUN_0059add0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045e300` | `—` | `0x45e300` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45e4ac` | FUN_0045e300 | — | UNCONDITIONAL_CALL | Yes | Yes |
