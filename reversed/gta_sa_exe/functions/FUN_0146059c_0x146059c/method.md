# Function: `FUN_0146059c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146059c` |
| **Signature** | `undefined FUN_0146059c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x146059c\n0x146059f"]
    BB1["Block 1\n0x14605aa\n0x14605b0"]
    BB2["Block 2\n0x14605c4\n0x14605c5"]
    BB3["Block 3\n0x14605a1\n0x14605c2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146059c | 0x146059f | 0 | 1 |
| 1 | 0x14605aa | 0x14605b0 | 2 | 2 |
| 2 | 0x14605c4 | 0x14605c5 | 1 | 0 |
| 3 | 0x14605a1 | 0x14605c2 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0146059c["FUN_0146059c"]
    FUN_0146004c_caller["FUN_0146004c"]
    FUN_0146004c_caller --> FUN_0146059c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146004c` | `—` | `0x146004c` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14602ed` | FUN_0146004c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460353` | FUN_0146004c | — | UNCONDITIONAL_CALL | Yes | Yes |
