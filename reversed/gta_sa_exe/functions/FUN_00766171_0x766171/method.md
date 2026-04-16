# Function: `FUN_00766171`

| Property | Value |
| -------- | ----- |
| **Address** | `0x766171` |
| **Signature** | `undefined FUN_00766171(void)` |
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
    BB0["Block 0\n0x766171\n0x766186"]
    BB1["Block 1\n0x766188\n0x766193"]
    BB2["Block 2\n0x766195\n0x766198"]
    BB3["Block 3\n0x76619c\n0x76619c"]
    BB4["Block 4\n0x76619e\n0x76619e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x766171 | 0x766186 | 0 | 2 |
| 1 | 0x766188 | 0x766193 | 1 | 2 |
| 2 | 0x766195 | 0x766198 | 1 | 1 |
| 3 | 0x76619c | 0x76619c | 2 | 1 |
| 4 | 0x76619e | 0x76619e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 2 |
| `param_2` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00766171["FUN_00766171"]
    FUN_0076a0ab_caller["FUN_0076a0ab"]
    FUN_0076a0ab_caller --> FUN_00766171
    FUN_0076a1d3_caller["FUN_0076a1d3"]
    FUN_0076a1d3_caller --> FUN_00766171
    FUN_0076a270_caller["FUN_0076a270"]
    FUN_0076a270_caller --> FUN_00766171
    FUN_0076a32c_caller["FUN_0076a32c"]
    FUN_0076a32c_caller --> FUN_00766171
    FUN_0076a02e_caller["FUN_0076a02e"]
    FUN_0076a02e_caller --> FUN_00766171
    FUN_0076ab6f_caller["FUN_0076ab6f"]
    FUN_0076ab6f_caller --> FUN_00766171
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076a0ab` | `—` | `0x76a0ab` |
| `FUN_0076a1d3` | `—` | `0x76a1d3` |
| `FUN_0076a270` | `—` | `0x76a270` |
| `FUN_0076a32c` | `—` | `0x76a32c` |
| `FUN_0076a02e` | `—` | `0x76a02e` |
| `FUN_0076ab6f` | `—` | `0x76ab6f` |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76a08a` | FUN_0076a02e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a117` | FUN_0076a0ab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a20d` | FUN_0076a1d3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a303` | FUN_0076a270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a3d0` | FUN_0076a32c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769223` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769316` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7693a1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769451` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76968f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769742` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769ee2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76abb4` | FUN_0076ab6f | — | UNCONDITIONAL_CALL | Yes | Yes |
