# Function: `FUN_0115f218`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115f218` |
| **Signature** | `undefined FUN_0115f218(void)` |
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
    BB0["Block 0\n0x115f218\n0x115f218"]
    BB1["Block 1\n0x115f21c\n0x115f224"]
    BB2["Block 2\n0x115f226\n0x115f22d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115f218 | 0x115f218 | 0 | 1 |
| 1 | 0x115f21c | 0x115f224 | 2 | 2 |
| 2 | 0x115f226 | 0x115f22d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `psVar2` | local | 3 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0115f218["FUN_0115f218"]
    _wcstombs_caller["_wcstombs"]
    _wcstombs_caller --> FUN_0115f218
    FUN_01169c50_caller["FUN_01169c50"]
    FUN_01169c50_caller --> FUN_0115f218
    FUN_0116a210_caller["FUN_0116a210"]
    FUN_0116a210_caller --> FUN_0115f218
    FUN_01168fb0_caller["FUN_01168fb0"]
    FUN_01168fb0_caller --> FUN_0115f218
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_wcstombs` | `—` | `0x115b6ab` |
| `FUN_01169c50` | `—` | `0x1169c50` |
| `FUN_0116a210` | `—` | `0x116a210` |
| `FUN_01168fb0` | `—` | `0x1168fb0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115b82c` | _wcstombs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169284` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169c6f` | FUN_01169c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116a22e` | FUN_0116a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
