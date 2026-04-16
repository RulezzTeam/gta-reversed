# Function: `FUN_00454c70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x454c70` |
| **Signature** | `undefined FUN_00454c70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x454c70\n0x454ca2"]
    BB1["Block 1\n0x454ca9\n0x454ca9"]
    BB2["Block 2\n0x454ca4\n0x454ca7"]
    BB3["Block 3\n0x454cae\n0x454cd2"]
    BB4["Block 4\n0x454cdd\n0x454ce2"]
    BB5["Block 5\n0x454cd4\n0x454cdc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x454c70 | 0x454ca2 | 0 | 2 |
| 1 | 0x454ca9 | 0x454ca9 | 1 | 1 |
| 2 | 0x454ca4 | 0x454ca7 | 1 | 1 |
| 3 | 0x454cae | 0x454cd2 | 2 | 2 |
| 4 | 0x454cdd | 0x454ce2 | 1 | 0 |
| 5 | 0x454cd4 | 0x454cdc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00454c70["FUN_00454c70"]
    FUN_00456f20_caller["FUN_00456f20"]
    FUN_00456f20_caller --> FUN_00454c70
    FUN_00458de0_caller["FUN_00458de0"]
    FUN_00458de0_caller --> FUN_00454c70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00456f20` | `—` | `0x456f20` |
| `FUN_00458de0` | `—` | `0x458de0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4572f9` | FUN_00456f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458e42` | FUN_00458de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
