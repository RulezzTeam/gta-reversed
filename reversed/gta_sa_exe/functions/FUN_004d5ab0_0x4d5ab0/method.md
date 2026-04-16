# Function: `FUN_004d5ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d5ab0` |
| **Signature** | `undefined FUN_004d5ab0(void)` |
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
    BB0["Block 0\n0x4d5ab0\n0x4d5ac6"]
    BB1["Block 1\n0x4d5ac8\n0x4d5ad0"]
    BB2["Block 2\n0x4d5ad2\n0x4d5ae3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d5ab0 | 0x4d5ac6 | 0 | 1 |
| 1 | 0x4d5ac8 | 0x4d5ad0 | 2 | 2 |
| 2 | 0x4d5ad2 | 0x4d5ae3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d5ab0["FUN_004d5ab0"]
    FUN_005b082b_caller["FUN_005b082b"]
    FUN_005b082b_caller --> FUN_004d5ab0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b082b` | `—` | `0x5b082b` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b0d0f` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
