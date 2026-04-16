# Function: `FUN_004d8e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8e90` |
| **Signature** | `undefined FUN_004d8e90(void)` |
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
    BB0["Block 0\n0x4d8e90\n0x4d8e9c"]
    BB1["Block 1\n0x4d8ea1\n0x4d8ea1"]
    BB2["Block 2\n0x4d8ea3\n0x4d8ea5"]
    BB3["Block 3\n0x4d8ea1\n0x4d8ea1"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8e90 | 0x4d8e9c | 0 | 1 |
| 1 | 0x4d8ea1 | 0x4d8ea1 | 2 | 2 |
| 2 | 0x4d8ea3 | 0x4d8ea5 | 1 | 0 |
| 3 | 0x4d8ea1 | 0x4d8ea1 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `puVar2` | local | 3 |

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
    FUN_004d8e90["FUN_004d8e90"]
    FUN_004f0000_caller["FUN_004f0000"]
    FUN_004f0000_caller --> FUN_004d8e90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f0000` | `—` | `0x4f0000` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f0106` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
