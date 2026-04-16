# Function: `FUN_0052fd40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52fd40` |
| **Signature** | `undefined FUN_0052fd40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x52fd40\n0x52fd54"]
    BB1["Block 1\n0x52fd56\n0x52fd56"]
    BB2["Block 2\n0x52fd5c\n0x52fd63"]
    BB3["Block 3\n0x52fd65\n0x52fd65"]
    BB4["Block 4\n0x52fd6b\n0x52fd6c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52fd40 | 0x52fd54 | 0 | 2 |
| 1 | 0x52fd56 | 0x52fd56 | 1 | 1 |
| 2 | 0x52fd5c | 0x52fd63 | 2 | 2 |
| 3 | 0x52fd65 | 0x52fd65 | 1 | 1 |
| 4 | 0x52fd6b | 0x52fd6c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0052fd40["FUN_0052fd40"]
    FUN_00531070_caller["FUN_00531070"]
    FUN_00531070_caller --> FUN_0052fd40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00531070` | `—` | `0x531070` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53111b` | FUN_00531070 | — | UNCONDITIONAL_CALL | Yes | Yes |
