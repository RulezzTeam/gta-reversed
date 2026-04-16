# Function: `FUN_0045af48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45af48` |
| **Signature** | `undefined FUN_0045af48(void)` |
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
    BB0["Block 0\n0x45af48\n0x45af48"]
    BB1["Block 1\n0x45af48\n0x45af6a"]
    BB2["Block 2\n0x45af6c\n0x45af6c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45af48 | 0x45af48 | 0 | 1 |
| 1 | 0x45af48 | 0x45af6a | 2 | 2 |
| 2 | 0x45af6c | 0x45af6c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0045af48["FUN_0045af48"]
    FUN_00401ba5_caller["FUN_00401ba5"]
    FUN_00401ba5_caller --> FUN_0045af48
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401ba5` | `—` | `0x401ba5` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45af6a` | FUN_0045af48 | — | CONDITIONAL_JUMP | No | Yes |
| `0x401baa` | FUN_00401ba5 | — | UNCONDITIONAL_CALL | Yes | Yes |
