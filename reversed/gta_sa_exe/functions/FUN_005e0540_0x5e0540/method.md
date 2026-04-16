# Function: `FUN_005e0540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e0540` |
| **Signature** | `undefined FUN_005e0540(void)` |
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
    BB0["Block 0\n0x5e0540\n0x5e0573"]
    BB1["Block 1\n0x5e0573\n0x5e0573"]
    BB2["Block 2\n0x5e0575\n0x5e0583"]
    BB3["Block 3\n0x5e0585\n0x5e0587"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e0540 | 0x5e0573 | 0 | 1 |
| 1 | 0x5e0573 | 0x5e0573 | 2 | 2 |
| 2 | 0x5e0575 | 0x5e0583 | 1 | 1 |
| 3 | 0x5e0585 | 0x5e0587 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e0540["FUN_005e0540"]
    FUN_005e4730_caller["FUN_005e4730"]
    FUN_005e4730_caller --> FUN_005e0540
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e4730` | `—` | `0x5e4730` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e474b` | FUN_005e4730 | — | UNCONDITIONAL_CALL | Yes | Yes |
