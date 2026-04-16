# Function: `FUN_004c86d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c86d0` |
| **Signature** | `undefined FUN_004c86d0(void)` |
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
    BB0["Block 0\n0x4c86d0\n0x4c86dc"]
    BB1["Block 1\n0x4c86dc\n0x4c86dc"]
    BB2["Block 2\n0x4c86e0\n0x4c86e3"]
    BB3["Block 3\n0x4c86e5\n0x4c86ed"]
    BB4["Block 4\n0x4c86ef\n0x4c86fc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c86d0 | 0x4c86dc | 0 | 1 |
| 1 | 0x4c86dc | 0x4c86dc | 2 | 2 |
| 2 | 0x4c86e0 | 0x4c86e3 | 1 | 2 |
| 3 | 0x4c86e5 | 0x4c86ed | 1 | 1 |
| 4 | 0x4c86ef | 0x4c86fc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `psVar3` | local | 3 |
| `sVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c86d0["FUN_004c86d0"]
    FUN_004c9360_caller["FUN_004c9360"]
    FUN_004c9360_caller --> FUN_004c86d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c9360` | `—` | `0x4c9360` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c93f6` | FUN_004c9360 | — | UNCONDITIONAL_CALL | Yes | Yes |
