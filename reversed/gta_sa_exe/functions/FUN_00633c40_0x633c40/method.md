# Function: `FUN_00633c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x633c40` |
| **Signature** | `undefined FUN_00633c40(void)` |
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
    BB0["Block 0\n0x633c40\n0x633c45"]
    BB1["Block 1\n0x633c47\n0x633c4b"]
    BB2["Block 2\n0x633c4d\n0x633c4d"]
    BB3["Block 3\n0x633c54\n0x633c63"]
    BB4["Block 4\n0x633c6a\n0x633c6a"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x633c40 | 0x633c45 | 0 | 2 |
| 1 | 0x633c47 | 0x633c4b | 1 | 2 |
| 2 | 0x633c4d | 0x633c4d | 1 | 1 |
| 3 | 0x633c54 | 0x633c63 | 2 | 1 |
| 4 | 0x633c6a | 0x633c6a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00633c40["FUN_00633c40"]
    FUN_00618280_caller["FUN_00618280"]
    FUN_00618280_caller --> FUN_00633c40
    FUN_006182f0_caller["FUN_006182f0"]
    FUN_006182f0_caller --> FUN_00633c40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00618280` | `—` | `0x618280` |
| `FUN_006182f0` | `—` | `0x6182f0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6182a8` | FUN_00618280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61831c` | FUN_006182f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633d70` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
