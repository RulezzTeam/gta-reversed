# Function: `FUN_005eb4c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb4c0` |
| **Signature** | `undefined FUN_005eb4c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb4c0\n0x5eb4c5"]
    BB1["Block 1\n0x5eb4cb\n0x5eb4d0"]
    BB2["Block 2\n0x5eb4c7\n0x5eb4c9"]
    BB3["Block 3\n0x5eb4d3\n0x5eb4dd"]
    BB4["Block 4\n0x5eb4df\n0x5eb4df"]
    BB5["Block 5\n0x5eb4e2\n0x5eb4e4"]
    BB6["Block 6\n0x5eb4e6\n0x5eb4ec"]
    BB7["Block 7\n0x5eb4ee\n0x5eb4f3"]
    BB8["Block 8\n0x5eb4f9\n0x5eb4fe"]
    BB9["Block 9\n0x5eb4f5\n0x5eb4f7"]
    BB10["Block 10\n0x5eb501\n0x5eb505"]
    BB11["Block 11\n0x5eb507\n0x5eb50a"]
    BB12["Block 12\n0x5eb510\n0x5eb512"]
    BB13["Block 13\n0x5eb523\n0x5eb527"]
    BB14["Block 14\n0x5eb514\n0x5eb51a"]
    BB15["Block 15\n0x5eb51c\n0x5eb520"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb4c0 | 0x5eb4c5 | 0 | 2 |
| 1 | 0x5eb4cb | 0x5eb4d0 | 1 | 1 |
| 2 | 0x5eb4c7 | 0x5eb4c9 | 1 | 1 |
| 3 | 0x5eb4d3 | 0x5eb4dd | 2 | 2 |
| 4 | 0x5eb4df | 0x5eb4df | 1 | 1 |
| 5 | 0x5eb4e2 | 0x5eb4e4 | 2 | 2 |
| 6 | 0x5eb4e6 | 0x5eb4ec | 1 | 2 |
| 7 | 0x5eb4ee | 0x5eb4f3 | 2 | 2 |
| 8 | 0x5eb4f9 | 0x5eb4fe | 1 | 1 |
| 9 | 0x5eb4f5 | 0x5eb4f7 | 1 | 1 |
| 10 | 0x5eb501 | 0x5eb505 | 2 | 2 |
| 11 | 0x5eb507 | 0x5eb50a | 1 | 1 |
| 12 | 0x5eb510 | 0x5eb512 | 2 | 2 |
| 13 | 0x5eb523 | 0x5eb527 | 2 | 0 |
| 14 | 0x5eb514 | 0x5eb51a | 1 | 2 |
| 15 | 0x5eb51c | 0x5eb520 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 6 |
| `uVar1` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005eb4c0["FUN_005eb4c0"]
    FUN_005eb690_caller["FUN_005eb690"]
    FUN_005eb690_caller --> FUN_005eb4c0
    FUN_005eb640_caller["FUN_005eb640"]
    FUN_005eb640_caller --> FUN_005eb4c0
    FUN_005eb7b0_caller["FUN_005eb7b0"]
    FUN_005eb7b0_caller --> FUN_005eb4c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005eb690` | `—` | `0x5eb690` |
| `FUN_005eb640` | `—` | `0x5eb640` |
| `FUN_005eb7b0` | `—` | `0x5eb7b0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5eb6ca` | FUN_005eb690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eb668` | FUN_005eb640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eb7ec` | FUN_005eb7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
