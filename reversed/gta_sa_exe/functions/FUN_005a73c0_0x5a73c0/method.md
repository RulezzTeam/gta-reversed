# Function: `FUN_005a73c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a73c0` |
| **Signature** | `undefined FUN_005a73c0(void)` |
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
    BB0["Block 0\n0x5a73c0\n0x5a73e9"]
    BB1["Block 1\n0x5a73eb\n0x5a73eb"]
    BB2["Block 2\n0x5a73ee\n0x5a73ee"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a73c0 | 0x5a73e9 | 0 | 2 |
| 1 | 0x5a73eb | 0x5a73eb | 1 | 1 |
| 2 | 0x5a73ee | 0x5a73ee | 2 | 0 |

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
    FUN_005a73c0["FUN_005a73c0"]
    FUN_005a6fe0_caller["FUN_005a6fe0"]
    FUN_005a6fe0_caller --> FUN_005a73c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a6fe0` | `—` | `0x5a6fe0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a7019` | FUN_005a6fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
