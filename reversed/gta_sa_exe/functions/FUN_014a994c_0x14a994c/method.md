# Function: `FUN_014a994c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a994c` |
| **Signature** | `undefined FUN_014a994c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x14a994c\n0x14a995a"]
    BB1["Block 1\n0x14a9965\n0x14a9969"]
    BB2["Block 2\n0x14a996b\n0x14a9972"]
    BB3["Block 3\n0x14a997d\n0x14a9981"]
    BB4["Block 4\n0x14a9983\n0x14a998a"]
    BB5["Block 5\n0x14a9995\n0x14a9999"]
    BB6["Block 6\n0x14a998c\n0x14a99ae"]
    BB7["Block 7\n0x14a9974\n0x14a99b0"]
    BB8["Block 8\n0x14a995c\n0x14a99b2"]
    BB9["Block 9\n0x14a99b4\n0x14a99bb"]
    BB10["Block 10\n0x14a99c6\n0x14a99ca"]
    BB11["Block 11\n0x14a99d0\n0x14a99d7"]
    BB12["Block 12\n0x14a99e2\n0x14a99e6"]
    BB13["Block 13\n0x14a99ec\n0x14a99f3"]
    BB14["Block 14\n0x14a99fe\n0x14a9a02"]
    BB15["Block 15\n0x14a9a04\n0x14a9a1c"]
    BB16["Block 16\n0x14a9a20\n0x14a9a30"]
    BB17["Block 17\n0x14a9a34\n0x14a9a78"]
    BB18["Block 18\n0x14a99f5\n0x14a99fb"]
    BB19["Block 19\n0x14a99d9\n0x14a9a7d"]
    BB20["Block 20\n0x14a99bd\n0x14a9a82"]
    BB21["Block 21\n0x14a9a87\n0x14a9a8b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"fallthrough"| BB3
    BB8 -->|"fallthrough"| BB1
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB14
    BB19 -->|"fallthrough"| BB12
    BB20 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a994c | 0x14a995a | 0 | 1 |
| 1 | 0x14a9965 | 0x14a9969 | 2 | 2 |
| 2 | 0x14a996b | 0x14a9972 | 1 | 1 |
| 3 | 0x14a997d | 0x14a9981 | 2 | 2 |
| 4 | 0x14a9983 | 0x14a998a | 1 | 1 |
| 5 | 0x14a9995 | 0x14a9999 | 2 | 2 |
| 6 | 0x14a998c | 0x14a99ae | 1 | 1 |
| 7 | 0x14a9974 | 0x14a99b0 | 1 | 1 |
| 8 | 0x14a995c | 0x14a99b2 | 1 | 1 |
| 9 | 0x14a99b4 | 0x14a99bb | 1 | 1 |
| 10 | 0x14a99c6 | 0x14a99ca | 2 | 2 |
| 11 | 0x14a99d0 | 0x14a99d7 | 1 | 1 |
| 12 | 0x14a99e2 | 0x14a99e6 | 2 | 2 |
| 13 | 0x14a99ec | 0x14a99f3 | 1 | 1 |
| 14 | 0x14a99fe | 0x14a9a02 | 2 | 2 |
| 15 | 0x14a9a04 | 0x14a9a1c | 1 | 2 |
| 16 | 0x14a9a20 | 0x14a9a30 | 1 | 2 |
| 17 | 0x14a9a34 | 0x14a9a78 | 1 | 1 |
| 18 | 0x14a99f5 | 0x14a99fb | 3 | 1 |
| 19 | 0x14a99d9 | 0x14a9a7d | 1 | 1 |
| 20 | 0x14a99bd | 0x14a9a82 | 1 | 1 |
| 21 | 0x14a9a87 | 0x14a9a8b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_18` | local | 6 |
| `uStack_c` | local | 6 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014a994c["FUN_014a994c"]
    FUN_014a97dc_caller["FUN_014a97dc"]
    FUN_014a97dc_caller --> FUN_014a994c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a97dc` | `—` | `0x14a97dc` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a97ee` | FUN_014a97dc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a9800` | FUN_014a97dc | — | UNCONDITIONAL_CALL | Yes | Yes |
