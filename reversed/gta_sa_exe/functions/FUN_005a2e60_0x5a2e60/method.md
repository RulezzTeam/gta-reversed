# Function: `FUN_005a2e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a2e60` |
| **Signature** | `undefined FUN_005a2e60(void)` |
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
    BB0["Block 0\n0x5a2e60\n0x5a2e63"]
    BB1["Block 1\n0x5a2e68\n0x5a2e8a"]
    BB2["Block 2\n0x5a2e8c\n0x5a2e8c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a2e60 | 0x5a2e63 | 0 | 1 |
| 1 | 0x5a2e68 | 0x5a2e8a | 2 | 2 |
| 2 | 0x5a2e8c | 0x5a2e8c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_2 | float |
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
    FUN_005a2e60["FUN_005a2e60"]
    FUN_005a32d0_caller["FUN_005a32d0"]
    FUN_005a32d0_caller --> FUN_005a2e60
    FUN_007223d0_caller["FUN_007223d0"]
    FUN_007223d0_caller --> FUN_005a2e60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a32d0` | `—` | `0x5a32d0` |
| `FUN_007223d0` | `—` | `0x7223d0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a37fe` | FUN_005a32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7225c0` | FUN_007223d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
