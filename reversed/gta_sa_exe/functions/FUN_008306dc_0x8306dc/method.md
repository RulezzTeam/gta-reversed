# Function: `FUN_008306dc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8306dc` |
| **Signature** | `undefined FUN_008306dc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x8306dc\n0x8306dc"]
    BB1["Block 1\n0x8306de\n0x8306ea"]
    BB2["Block 2\n0x8306f7\n0x8306f9"]
    BB3["Block 3\n0x8306ec\n0x8306f1"]
    BB4["Block 4\n0x8306f3\n0x8306f6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8306dc | 0x8306dc | 0 | 1 |
| 1 | 0x8306de | 0x8306ea | 2 | 2 |
| 2 | 0x8306f7 | 0x8306f9 | 1 | 0 |
| 3 | 0x8306ec | 0x8306f1 | 1 | 2 |
| 4 | 0x8306f3 | 0x8306f6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008306dc["FUN_008306dc"]
    lpLocaleEnumProc_0083082f_caller["lpLocaleEnumProc_0083082f"]
    lpLocaleEnumProc_0083082f_caller --> FUN_008306dc
    lpLocaleEnumProc_00830940_caller["lpLocaleEnumProc_00830940"]
    lpLocaleEnumProc_00830940_caller --> FUN_008306dc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `lpLocaleEnumProc_0083082f` | `—` | `0x83082f` |
| `lpLocaleEnumProc_00830940` | `—` | `0x830940` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83088f` | lpLocaleEnumProc_0083082f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830a62` | lpLocaleEnumProc_00830940 | — | UNCONDITIONAL_CALL | Yes | Yes |
