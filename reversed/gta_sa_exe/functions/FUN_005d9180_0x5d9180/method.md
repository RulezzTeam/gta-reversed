# Function: `FUN_005d9180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d9180` |
| **Signature** | `undefined FUN_005d9180(void)` |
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
    BB0["Block 0\n0x5d9180\n0x5d91a8"]
    BB1["Block 1\n0x5d91aa\n0x5d91aa"]
    BB2["Block 2\n0x5d91ad\n0x5d91ad"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d9180 | 0x5d91a8 | 0 | 2 |
| 1 | 0x5d91aa | 0x5d91aa | 1 | 1 |
| 2 | 0x5d91ad | 0x5d91ad | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d9180["FUN_005d9180"]
    FUN_005da230_caller["FUN_005da230"]
    FUN_005da230_caller --> FUN_005d9180
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005da230` | `—` | `0x5da230` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5da2c2` | FUN_005da230 | — | UNCONDITIONAL_CALL | Yes | Yes |
