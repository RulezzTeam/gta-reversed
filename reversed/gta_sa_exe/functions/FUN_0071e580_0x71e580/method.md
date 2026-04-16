# Function: `FUN_0071e580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71e580` |
| **Signature** | `undefined FUN_0071e580(void)` |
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
    BB0["Block 0\n0x71e580\n0x71e589"]
    BB1["Block 1\n0x71e58b\n0x71e58e"]
    BB2["Block 2\n0x71e590\n0x71e5ae"]
    BB3["Block 3\n0x71e5be\n0x71e5c1"]
    BB4["Block 4\n0x71e5b0\n0x71e5b6"]
    BB5["Block 5\n0x71e5b8\n0x71e5bb"]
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
| 0 | 0x71e580 | 0x71e589 | 0 | 2 |
| 1 | 0x71e58b | 0x71e58e | 1 | 1 |
| 2 | 0x71e590 | 0x71e5ae | 2 | 2 |
| 3 | 0x71e5be | 0x71e5c1 | 1 | 0 |
| 4 | 0x71e5b0 | 0x71e5b6 | 1 | 2 |
| 5 | 0x71e5b8 | 0x71e5bb | 2 | 0 |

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
| parameter | param_1 | float |
| parameter | param_2 | float |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0071e580["FUN_0071e580"]
    FUN_0071fae0_caller["FUN_0071fae0"]
    FUN_0071fae0_caller --> FUN_0071e580
    FUN_007200b0_caller["FUN_007200b0"]
    FUN_007200b0_caller --> FUN_0071e580
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0071fae0` | `—` | `0x71fae0` |
| `FUN_007200b0` | `—` | `0x7200b0` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x720169` | FUN_007200b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fbc3` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fc02` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fc65` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fd12` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fdd4` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fe9f` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ff8d` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72003d` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
