# Function: `FUN_005982b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5982b0` |
| **Signature** | `undefined FUN_005982b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5982b0\n0x5982bb"]
    BB1["Block 1\n0x5982bd\n0x5982ca"]
    BB2["Block 2\n0x5982d0\n0x5982d2"]
    BB3["Block 3\n0x5982e2\n0x5982e5"]
    BB4["Block 4\n0x5982d4\n0x5982da"]
    BB5["Block 5\n0x5982dc\n0x5982df"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5982b0 | 0x5982bb | 0 | 2 |
| 1 | 0x5982bd | 0x5982ca | 1 | 1 |
| 2 | 0x5982d0 | 0x5982d2 | 2 | 2 |
| 3 | 0x5982e2 | 0x5982e5 | 1 | 0 |
| 4 | 0x5982d4 | 0x5982da | 1 | 2 |
| 5 | 0x5982dc | 0x5982df | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005982b0["FUN_005982b0"]
    FUN_00593bf0_caller["FUN_00593bf0"]
    FUN_00593bf0_caller --> FUN_005982b0
    FUN_005934e0_caller["FUN_005934e0"]
    FUN_005934e0_caller --> FUN_005982b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00593bf0` | `—` | `0x593bf0` |
| `FUN_005934e0` | `—` | `0x5934e0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x593d4a` | FUN_00593bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593739` | FUN_005934e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
