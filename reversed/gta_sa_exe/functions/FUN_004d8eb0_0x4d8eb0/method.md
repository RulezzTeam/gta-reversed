# Function: `FUN_004d8eb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8eb0` |
| **Signature** | `undefined FUN_004d8eb0(void)` |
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
    BB0["Block 0\n0x4d8eb0\n0x4d8ebc"]
    BB1["Block 1\n0x4d8ec1\n0x4d8ec1"]
    BB2["Block 2\n0x4d8ec3\n0x4d8ec5"]
    BB3["Block 3\n0x4d8ec1\n0x4d8ec1"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8eb0 | 0x4d8ebc | 0 | 1 |
| 1 | 0x4d8ec1 | 0x4d8ec1 | 2 | 2 |
| 2 | 0x4d8ec3 | 0x4d8ec5 | 1 | 0 |
| 3 | 0x4d8ec1 | 0x4d8ec1 | 1 | 1 |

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
    FUN_004d8eb0["FUN_004d8eb0"]
    FUN_004f0000_caller["FUN_004f0000"]
    FUN_004f0000_caller --> FUN_004d8eb0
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
| `0x4f0117` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
