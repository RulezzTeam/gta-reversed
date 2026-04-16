# Function: `FUN_005f69c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f69c0` |
| **Signature** | `undefined FUN_005f69c0(void)` |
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
    BB0["Block 0\n0x5f69c0\n0x5f69c6"]
    BB1["Block 1\n0x5f69c8\n0x5f69cb"]
    BB2["Block 2\n0x5f69d5\n0x5f69d7"]
    BB3["Block 3\n0x5f69cd\n0x5f69d2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f69c0 | 0x5f69c6 | 0 | 2 |
| 1 | 0x5f69c8 | 0x5f69cb | 1 | 2 |
| 2 | 0x5f69d5 | 0x5f69d7 | 2 | 0 |
| 3 | 0x5f69cd | 0x5f69d2 | 1 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f69c0["FUN_005f69c0"]
    FUN_00643a60_caller["FUN_00643a60"]
    FUN_00643a60_caller --> FUN_005f69c0
    FUN_0043f1f0_caller["FUN_0043f1f0"]
    FUN_0043f1f0_caller --> FUN_005f69c0
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_005f69c0
    FUN_0063f970_caller["FUN_0063f970"]
    FUN_0063f970_caller --> FUN_005f69c0
    FUN_0063a890_caller["FUN_0063a890"]
    FUN_0063a890_caller --> FUN_005f69c0
    FUN_004b9ff7_caller["FUN_004b9ff7"]
    FUN_004b9ff7_caller --> FUN_005f69c0
    FUN_0063e040_caller["FUN_0063e040"]
    FUN_0063e040_caller --> FUN_005f69c0
    FUN_00644470_caller["FUN_00644470"]
    FUN_00644470_caller --> FUN_005f69c0
    FUN_00464dcf_caller["FUN_00464dcf"]
    FUN_00464dcf_caller --> FUN_005f69c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00643a60` | `—` | `0x643a60` |
| `FUN_0043f1f0` | `—` | `0x43f1f0` |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_0063f970` | `—` | `0x63f970` |
| `FUN_0063a890` | `—` | `0x63a890` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_00464dcf` | `—` | `0x464dcf` |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ba5b4` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba683` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bae1` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f227` | FUN_0043f1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a93c` | FUN_0063a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63aaa6` | FUN_0063a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e73b` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fbbb` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fda5` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63febb` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640059` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643b15` | FUN_00643a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64457a` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497d31` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4987e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4acbae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5025` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642087` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464ecd` | FUN_00464dcf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48aa15` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
