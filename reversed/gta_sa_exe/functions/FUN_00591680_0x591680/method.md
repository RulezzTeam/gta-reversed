# Function: `FUN_00591680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x591680` |
| **Signature** | `undefined FUN_00591680(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x591680\n0x59168a"]
    BB1["Block 1\n0x59168c\n0x591692"]
    BB2["Block 2\n0x591694\n0x5916a4"]
    BB3["Block 3\n0x5916a6\n0x5916b3"]
    BB4["Block 4\n0x5916b5\n0x5916b9"]
    BB5["Block 5\n0x5916bb\n0x5916c4"]
    BB6["Block 6\n0x5916c8\n0x5916cc"]
    BB7["Block 7\n0x5916d0\n0x5916d5"]
    BB8["Block 8\n0x5916d7\n0x5916d9"]
    BB9["Block 9\n0x5916f5\n0x5916fb"]
    BB10["Block 10\n0x5916db\n0x5916dd"]
    BB11["Block 11\n0x5916f5\n0x5916fb"]
    BB12["Block 12\n0x5916df\n0x5916e2"]
    BB13["Block 13\n0x5916e4\n0x5916ea"]
    BB14["Block 14\n0x5916ec\n0x5916f2"]
    BB15["Block 15\n0x5916f5\n0x5916fb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB15
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB15
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB7
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x591680 | 0x59168a | 0 | 2 |
| 1 | 0x59168c | 0x591692 | 1 | 2 |
| 2 | 0x591694 | 0x5916a4 | 1 | 2 |
| 3 | 0x5916a6 | 0x5916b3 | 1 | 2 |
| 4 | 0x5916b5 | 0x5916b9 | 1 | 2 |
| 5 | 0x5916bb | 0x5916c4 | 1 | 1 |
| 6 | 0x5916c8 | 0x5916cc | 2 | 2 |
| 7 | 0x5916d0 | 0x5916d5 | 2 | 2 |
| 8 | 0x5916d7 | 0x5916d9 | 1 | 2 |
| 9 | 0x5916f5 | 0x5916fb | 1 | 0 |
| 10 | 0x5916db | 0x5916dd | 1 | 2 |
| 11 | 0x5916f5 | 0x5916fb | 1 | 0 |
| 12 | 0x5916df | 0x5916e2 | 2 | 2 |
| 13 | 0x5916e4 | 0x5916ea | 2 | 2 |
| 14 | 0x5916ec | 0x5916f2 | 2 | 0 |
| 15 | 0x5916f5 | 0x5916fb | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | char |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00591680["FUN_00591680"]
    FUN_00592aa0_caller["FUN_00592aa0"]
    FUN_00592aa0_caller --> FUN_00591680
    FUN_00591c50_caller["FUN_00591c50"]
    FUN_00591c50_caller --> FUN_00591680
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00592aa0` | `—` | `0x592aa0` |
| `FUN_00591c50` | `—` | `0x591c50` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x591cd3` | FUN_00591c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592b59` | FUN_00592aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
