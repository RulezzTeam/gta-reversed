# Function: `FUN_007efac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7efac0` |
| **Signature** | `undefined FUN_007efac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7efac0\n0x7efac6"]
    BB1["Block 1\n0x7efae6\n0x7efb06"]
    BB2["Block 2\n0x7efac8\n0x7efae5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7efac0 | 0x7efac6 | 0 | 2 |
| 1 | 0x7efae6 | 0x7efb06 | 1 | 0 |
| 2 | 0x7efac8 | 0x7efae5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007efac0["FUN_007efac0"]
    FUN_0080a110_caller["FUN_0080a110"]
    FUN_0080a110_caller --> FUN_007efac0
    FUN_0080a0a0_caller["FUN_0080a0a0"]
    FUN_0080a0a0_caller --> FUN_007efac0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080a110` | `—` | `0x80a110` |
| `FUN_0080a0a0` | `—` | `0x80a0a0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80a113` | FUN_0080a110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a0e9` | FUN_0080a0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
