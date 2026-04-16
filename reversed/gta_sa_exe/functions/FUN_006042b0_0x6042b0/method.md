# Function: `FUN_006042b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6042b0` |
| **Signature** | `undefined FUN_006042b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x6042b0\n0x6042cf"]
    BB1["Block 1\n0x604396\n0x604399"]
    BB2["Block 2\n0x6042e0\n0x6042e2"]
    BB3["Block 3\n0x6042e8\n0x6042f6"]
    BB4["Block 4\n0x604317\n0x60431a"]
    BB5["Block 5\n0x604364\n0x604374"]
    BB6["Block 6\n0x604376\n0x60437d"]
    BB7["Block 7\n0x60437f\n0x604383"]
    BB8["Block 8\n0x60431c\n0x60432a"]
    BB9["Block 9\n0x604348\n0x604351"]
    BB10["Block 10\n0x604353\n0x60435a"]
    BB11["Block 11\n0x60435c\n0x604360"]
    BB12["Block 12\n0x60432c\n0x604335"]
    BB13["Block 13\n0x604337\n0x60433e"]
    BB14["Block 14\n0x604340\n0x604344"]
    BB15["Block 15\n0x6042f8\n0x604304"]
    BB16["Block 16\n0x604306\n0x60430d"]
    BB17["Block 17\n0x604387\n0x604387"]
    BB18["Block 18\n0x60430f\n0x604313"]
    BB19["Block 19\n0x604389\n0x60438f"]
    BB20["Block 20\n0x604396\n0x604399"]
    BB21["Block 21\n0x604396\n0x604399"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB21
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB21
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB15
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB17
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB6
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB10
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB13
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB19 -->|"branch false"| BB2
    BB19 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6042b0 | 0x6042cf | 0 | 2 |
| 1 | 0x604396 | 0x604399 | 1 | 0 |
| 2 | 0x6042e0 | 0x6042e2 | 2 | 2 |
| 3 | 0x6042e8 | 0x6042f6 | 1 | 2 |
| 4 | 0x604317 | 0x60431a | 1 | 2 |
| 5 | 0x604364 | 0x604374 | 1 | 1 |
| 6 | 0x604376 | 0x60437d | 2 | 2 |
| 7 | 0x60437f | 0x604383 | 1 | 2 |
| 8 | 0x60431c | 0x60432a | 1 | 2 |
| 9 | 0x604348 | 0x604351 | 1 | 1 |
| 10 | 0x604353 | 0x60435a | 2 | 2 |
| 11 | 0x60435c | 0x604360 | 1 | 2 |
| 12 | 0x60432c | 0x604335 | 1 | 1 |
| 13 | 0x604337 | 0x60433e | 2 | 2 |
| 14 | 0x604340 | 0x604344 | 1 | 2 |
| 15 | 0x6042f8 | 0x604304 | 1 | 1 |
| 16 | 0x604306 | 0x60430d | 2 | 2 |
| 17 | 0x604387 | 0x604387 | 4 | 1 |
| 18 | 0x60430f | 0x604313 | 1 | 2 |
| 19 | 0x604389 | 0x60438f | 5 | 2 |
| 20 | 0x604396 | 0x604399 | 1 | 0 |
| 21 | 0x604396 | 0x604399 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 8 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 12 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006042b0["FUN_006042b0"]
    FUN_00607a90_caller["FUN_00607a90"]
    FUN_00607a90_caller --> FUN_006042b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607a90` | `—` | `0x607a90` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607c49` | FUN_00607a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
