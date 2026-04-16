# Function: `FUN_01159b90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1159b90` |
| **Signature** | `undefined FUN_01159b90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x1159b90\n0x1159b9d"]
    BB1["Block 1\n0x1159b9f\n0x1159ba6"]
    BB2["Block 2\n0x1159ba8\n0x1159baa"]
    BB3["Block 3\n0x1159bac\n0x1159bb3"]
    BB4["Block 4\n0x1159bb5\n0x1159bb7"]
    BB5["Block 5\n0x1159bb9\n0x1159bc0"]
    BB6["Block 6\n0x1159be0\n0x1159be3"]
    BB7["Block 7\n0x1159bc2\n0x1159bce"]
    BB8["Block 8\n0x1159bd3\n0x1159bda"]
    BB9["Block 9\n0x1159bdc\n0x1159bdf"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1159b90 | 0x1159b9d | 0 | 2 |
| 1 | 0x1159b9f | 0x1159ba6 | 1 | 2 |
| 2 | 0x1159ba8 | 0x1159baa | 1 | 2 |
| 3 | 0x1159bac | 0x1159bb3 | 2 | 2 |
| 4 | 0x1159bb5 | 0x1159bb7 | 1 | 2 |
| 5 | 0x1159bb9 | 0x1159bc0 | 2 | 2 |
| 6 | 0x1159be0 | 0x1159be3 | 4 | 0 |
| 7 | 0x1159bc2 | 0x1159bce | 1 | 1 |
| 8 | 0x1159bd3 | 0x1159bda | 2 | 2 |
| 9 | 0x1159bdc | 0x1159bdf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01159b90["FUN_01159b90"]
    FUN_01157358_caller["FUN_01157358"]
    FUN_01157358_caller --> FUN_01159b90
    FUN_01157470_caller["FUN_01157470"]
    FUN_01157470_caller --> FUN_01159b90
    FUN_01156ba0_caller["FUN_01156ba0"]
    FUN_01156ba0_caller --> FUN_01159b90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157358` | `—` | `0x1157358` |
| `FUN_01157470` | `—` | `0x1157470` |
| `FUN_01156ba0` | `—` | `0x1156ba0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11573a9` | FUN_01157358 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1157649` | FUN_01157470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156bb0` | FUN_01156ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
