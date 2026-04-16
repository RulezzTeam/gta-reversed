# Function: `FUN_004f3340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f3340` |
| **Signature** | `undefined FUN_004f3340(void)` |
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
    BB0["Block 0\n0x4f3340\n0x4f3347"]
    BB1["Block 1\n0x4f3349\n0x4f3349"]
    BB2["Block 2\n0x4f334e\n0x4f334e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f3340 | 0x4f3347 | 0 | 2 |
| 1 | 0x4f3349 | 0x4f3349 | 1 | 1 |
| 2 | 0x4f334e | 0x4f334e | 2 | 0 |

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
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f3340["FUN_004f3340"]
    FUN_004ea930_caller["FUN_004ea930"]
    FUN_004ea930_caller --> FUN_004f3340
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ea930` | `—` | `0x4ea930` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ea991` | FUN_004ea930 | — | UNCONDITIONAL_CALL | Yes | Yes |
