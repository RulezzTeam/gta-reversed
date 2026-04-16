# Function: `FUN_0069fbd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69fbd0` |
| **Signature** | `undefined FUN_0069fbd0(void)` |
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
    BB0["Block 0\n0x69fbd0\n0x69fbd9"]
    BB1["Block 1\n0x69fbe0\n0x69fbe8"]
    BB2["Block 2\n0x69fbea\n0x69fbea"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69fbd0 | 0x69fbd9 | 0 | 1 |
| 1 | 0x69fbe0 | 0x69fbe8 | 2 | 2 |
| 2 | 0x69fbea | 0x69fbea | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `pcVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069fbd0["FUN_0069fbd0"]
    FUN_00573260_caller["FUN_00573260"]
    FUN_00573260_caller --> FUN_0069fbd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00573260` | `—` | `0x573260` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57328a` | FUN_00573260 | — | UNCONDITIONAL_CALL | Yes | Yes |
