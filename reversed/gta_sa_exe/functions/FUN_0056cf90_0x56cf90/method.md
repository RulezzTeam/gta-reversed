# Function: `FUN_0056cf90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56cf90` |
| **Signature** | `undefined FUN_0056cf90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x56cf90\n0x56cfab"]
    BB1["Block 1\n0x56cfb3\n0x56cfbc"]
    BB2["Block 2\n0x56cfbe\n0x56cfc3"]
    BB3["Block 3\n0x56cfc5\n0x56cfca"]
    BB4["Block 4\n0x56cfcc\n0x56cfd2"]
    BB5["Block 5\n0x56cfd4\n0x56cfda"]
    BB6["Block 6\n0x56cfdc\n0x56cfe4"]
    BB7["Block 7\n0x56cfe6\n0x56cfe8"]
    BB8["Block 8\n0x56cfea\n0x56cfec"]
    BB9["Block 9\n0x56cfee\n0x56cff3"]
    BB10["Block 10\n0x56cffa\n0x56cffa"]
    BB11["Block 11\n0x56cff5\n0x56cff8"]
    BB12["Block 12\n0x56cffd\n0x56d02c"]
    BB13["Block 13\n0x56d02e\n0x56d034"]
    BB14["Block 14\n0x56d038\n0x56d03c"]
    BB15["Block 15\n0x56d042\n0x56d04b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56cf90 | 0x56cfab | 0 | 1 |
| 1 | 0x56cfb3 | 0x56cfbc | 2 | 2 |
| 2 | 0x56cfbe | 0x56cfc3 | 1 | 2 |
| 3 | 0x56cfc5 | 0x56cfca | 1 | 2 |
| 4 | 0x56cfcc | 0x56cfd2 | 1 | 2 |
| 5 | 0x56cfd4 | 0x56cfda | 1 | 2 |
| 6 | 0x56cfdc | 0x56cfe4 | 1 | 2 |
| 7 | 0x56cfe6 | 0x56cfe8 | 2 | 2 |
| 8 | 0x56cfea | 0x56cfec | 1 | 2 |
| 9 | 0x56cfee | 0x56cff3 | 2 | 2 |
| 10 | 0x56cffa | 0x56cffa | 1 | 1 |
| 11 | 0x56cff5 | 0x56cff8 | 1 | 1 |
| 12 | 0x56cffd | 0x56d02c | 2 | 2 |
| 13 | 0x56d02e | 0x56d034 | 1 | 1 |
| 14 | 0x56d038 | 0x56d03c | 8 | 2 |
| 15 | 0x56d042 | 0x56d04b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_8` | local | 10 |
| `fVar2` | local | 1 |
| `iStack_4` | local | 3 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar3` | local | 3 |
| `piVar4` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | int * |
| parameter | param_3 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0056cf90["FUN_0056cf90"]
    FUN_0056d050_caller["FUN_0056d050"]
    FUN_0056d050_caller --> FUN_0056cf90
    FUN_0065a020_caller["FUN_0065a020"]
    FUN_0065a020_caller --> FUN_0056cf90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056d050` | `—` | `0x56d050` |
| `FUN_0065a020` | `—` | `0x65a020` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56d05c` | FUN_0056d050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a04d` | FUN_0065a020 | — | UNCONDITIONAL_CALL | Yes | Yes |
