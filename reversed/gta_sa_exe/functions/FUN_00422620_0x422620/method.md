# Function: `FUN_00422620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x422620` |
| **Signature** | `undefined FUN_00422620(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x422620\n0x42264a"]
    BB1["Block 1\n0x4226b7\n0x4226bf"]
    BB2["Block 2\n0x42264c\n0x42265c"]
    BB3["Block 3\n0x42265f\n0x4226ae"]
    BB4["Block 4\n0x4226b0\n0x4226b6"]
    BB5["Block 5\n0x4226c1\n0x4226d0"]
    BB6["Block 6\n0x4226d2\n0x4226e8"]
    BB7["Block 7\n0x4226e9\n0x4226ef"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x422620 | 0x42264a | 0 | 2 |
| 1 | 0x4226b7 | 0x4226bf | 1 | 1 |
| 2 | 0x42264c | 0x42265c | 1 | 1 |
| 3 | 0x42265f | 0x4226ae | 2 | 2 |
| 4 | 0x4226b0 | 0x4226b6 | 1 | 0 |
| 5 | 0x4226c1 | 0x4226d0 | 1 | 2 |
| 6 | 0x4226d2 | 0x4226e8 | 1 | 0 |
| 7 | 0x4226e9 | 0x4226ef | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar4` | local | 2 |
| `fVar5` | local | 1 |
| `iVar3` | local | 1 |
| `iVar7` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `pfVar1` | local | 3 |
| `pfVar2` | local | 3 |
| `psVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00422620["FUN_00422620"]
    FUN_00435830_caller["FUN_00435830"]
    FUN_00435830_caller --> FUN_00422620
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00435830` | `—` | `0x435830` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x435f7e` | FUN_00435830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4360f6` | FUN_00435830 | — | UNCONDITIONAL_CALL | Yes | Yes |
