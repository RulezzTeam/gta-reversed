# Function: `FUN_01155615`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1155615` |
| **Signature** | `undefined FUN_01155615(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x1155615\n0x1155624"]
    BB1["Block 1\n0x1155626\n0x1155628"]
    BB2["Block 2\n0x115568b\n0x115568d"]
    BB3["Block 3\n0x115562a\n0x1155631"]
    BB4["Block 4\n0x1155633\n0x1155633"]
    BB5["Block 5\n0x1155638\n0x115563f"]
    BB6["Block 6\n0x1155641\n0x1155646"]
    BB7["Block 7\n0x115564b\n0x115564e"]
    BB8["Block 8\n0x1155650\n0x1155652"]
    BB9["Block 9\n0x1155675\n0x115567b"]
    BB10["Block 10\n0x1155654\n0x115565a"]
    BB11["Block 11\n0x115565c\n0x115565e"]
    BB12["Block 12\n0x115566d\n0x115566f"]
    BB13["Block 13\n0x115567d\n0x115567d"]
    BB14["Block 14\n0x1155671\n0x1155673"]
    BB15["Block 15\n0x1155660\n0x1155667"]
    BB16["Block 16\n0x1155669\n0x115566b"]
    BB17["Block 17\n0x1155682\n0x1155688"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB17
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1155615 | 0x1155624 | 0 | 2 |
| 1 | 0x1155626 | 0x1155628 | 1 | 2 |
| 2 | 0x115568b | 0x115568d | 2 | 1 |
| 3 | 0x115562a | 0x1155631 | 1 | 2 |
| 4 | 0x1155633 | 0x1155633 | 1 | 1 |
| 5 | 0x1155638 | 0x115563f | 2 | 2 |
| 6 | 0x1155641 | 0x1155646 | 1 | 1 |
| 7 | 0x115564b | 0x115564e | 2 | 2 |
| 8 | 0x1155650 | 0x1155652 | 1 | 2 |
| 9 | 0x1155675 | 0x115567b | 1 | 2 |
| 10 | 0x1155654 | 0x115565a | 1 | 2 |
| 11 | 0x115565c | 0x115565e | 1 | 2 |
| 12 | 0x115566d | 0x115566f | 1 | 2 |
| 13 | 0x115567d | 0x115567d | 4 | 1 |
| 14 | 0x1155671 | 0x1155673 | 1 | 1 |
| 15 | 0x1155660 | 0x1155667 | 1 | 2 |
| 16 | 0x1155669 | 0x115566b | 1 | 1 |
| 17 | 0x1155682 | 0x1155688 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `cVar2` | local | 1 |
| `in_EDX` | local | 1 |
| `pcVar5` | local | 3 |
| `uVar3` | local | 1 |
| `uVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115568f, 8) |
| call_arg | callee: (ram, 0x1154381, 8) |
| call_arg | callee: (ram, 0x115568f, 8) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01155615["FUN_01155615"]
    FUN_0115568f_callee["FUN_0115568f"]
    FUN_01155615 -->|"call"| FUN_0115568f_callee
    FUN_01154381_callee["FUN_01154381"]
    FUN_01155615 -->|"call"| FUN_01154381_callee
    FUN_0115568f_callee["FUN_0115568f"]
    FUN_01155615 -->|"call"| FUN_0115568f_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0115568f` | `—` | `0x115568f` | `0x115561d` | No | No |  |
| `FUN_01154381` | `—` | `0x1154381` | `0x1155633` | No | No |  |
| `FUN_0115568f` | `—` | `0x115568f` | `0x1155641` | No | No |  |
