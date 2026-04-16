# Function: `FUN_00572270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x572270` |
| **Signature** | `undefined FUN_00572270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x572270\n0x57228b"]
    BB1["Block 1\n0x57228d\n0x5722a0"]
    BB2["Block 2\n0x5722a2\n0x5722b6"]
    BB3["Block 3\n0x5722b8\n0x5722cc"]
    BB4["Block 4\n0x5722ce\n0x5722e2"]
    BB5["Block 5\n0x5722e4\n0x5722f8"]
    BB6["Block 6\n0x5722fd\n0x5722ff"]
    BB7["Block 7\n0x5722fa\n0x5722fc"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x572270 | 0x57228b | 0 | 2 |
| 1 | 0x57228d | 0x5722a0 | 1 | 2 |
| 2 | 0x5722a2 | 0x5722b6 | 1 | 2 |
| 3 | 0x5722b8 | 0x5722cc | 1 | 2 |
| 4 | 0x5722ce | 0x5722e2 | 1 | 2 |
| 5 | 0x5722e4 | 0x5722f8 | 1 | 2 |
| 6 | 0x5722fd | 0x5722ff | 6 | 0 |
| 7 | 0x5722fa | 0x5722fc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 6 |
| `fVar2` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `sVar4` | local | 1 |
| `uVar3` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00572270["FUN_00572270"]
    FUN_00572368_caller["FUN_00572368"]
    FUN_00572368_caller --> FUN_00572270
    FUN_00572b9d_caller["FUN_00572b9d"]
    FUN_00572b9d_caller --> FUN_00572270
    FUN_00572300_caller["FUN_00572300"]
    FUN_00572300_caller --> FUN_00572270
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00572368` | `—` | `0x572368` |
| `FUN_00572b9d` | `—` | `0x572b9d` |
| `FUN_00572300` | `—` | `0x572300` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57232d` | FUN_00572300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5723bc` | FUN_00572368 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572bce` | FUN_00572b9d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572c23` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
