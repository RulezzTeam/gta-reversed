# Function: `FUN_00536982`

| Property | Value |
| -------- | ----- |
| **Address** | `0x536982` |
| **Signature** | `undefined FUN_00536982(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x536982\n0x536984"]
    BB1["Block 1\n0x5369b8\n0x5369c1"]
    BB2["Block 2\n0x5369c7\n0x5369d0"]
    BB3["Block 3\n0x536a01\n0x536a0a"]
    BB4["Block 4\n0x536a3b\n0x536a44"]
    BB5["Block 5\n0x536a46\n0x536a4f"]
    BB6["Block 6\n0x536a51\n0x536a5a"]
    BB7["Block 7\n0x536a5c\n0x536a65"]
    BB8["Block 8\n0x536a7b\n0x536a84"]
    BB9["Block 9\n0x536aaf\n0x536ab8"]
    BB10["Block 10\n0x536ae3\n0x536aec"]
    BB11["Block 11\n0x536b1a\n0x536b23"]
    BB12["Block 12\n0x536b4e\n0x536b57"]
    BB13["Block 13\n0x536baa\n0x536bb4"]
    BB14["Block 14\n0x536b59\n0x536b8a"]
    BB15["Block 15\n0x536b25\n0x536b4d"]
    BB16["Block 16\n0x536aee\n0x536b19"]
    BB17["Block 17\n0x536aba\n0x536ae2"]
    BB18["Block 18\n0x536a86\n0x536aae"]
    BB19["Block 19\n0x536a67\n0x536a7a"]
    BB20["Block 20\n0x536a0c\n0x536a3a"]
    BB21["Block 21\n0x5369d2\n0x536a00"]
    BB22["Block 22\n0x536986\n0x5369b7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB22
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB21
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB20
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB18
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x536982 | 0x536984 | 0 | 2 |
| 1 | 0x5369b8 | 0x5369c1 | 1 | 2 |
| 2 | 0x5369c7 | 0x5369d0 | 1 | 2 |
| 3 | 0x536a01 | 0x536a0a | 1 | 2 |
| 4 | 0x536a3b | 0x536a44 | 1 | 2 |
| 5 | 0x536a46 | 0x536a4f | 1 | 2 |
| 6 | 0x536a51 | 0x536a5a | 1 | 2 |
| 7 | 0x536a5c | 0x536a65 | 1 | 2 |
| 8 | 0x536a7b | 0x536a84 | 1 | 2 |
| 9 | 0x536aaf | 0x536ab8 | 1 | 2 |
| 10 | 0x536ae3 | 0x536aec | 1 | 2 |
| 11 | 0x536b1a | 0x536b23 | 1 | 2 |
| 12 | 0x536b4e | 0x536b57 | 1 | 2 |
| 13 | 0x536baa | 0x536bb4 | 1 | 0 |
| 14 | 0x536b59 | 0x536b8a | 1 | 0 |
| 15 | 0x536b25 | 0x536b4d | 1 | 0 |
| 16 | 0x536aee | 0x536b19 | 1 | 0 |
| 17 | 0x536aba | 0x536ae2 | 1 | 0 |
| 18 | 0x536a86 | 0x536aae | 1 | 0 |
| 19 | 0x536a67 | 0x536a7a | 5 | 0 |
| 20 | 0x536a0c | 0x536a3a | 1 | 0 |
| 21 | 0x5369d2 | 0x536a00 | 1 | 0 |
| 22 | 0x536986 | 0x5369b7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49dab0, 8) |
| call_arg | callee: (ram, 0x70c750, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x49dab0, 8) |
| call_arg | callee: (ram, 0x70c750, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x49dab0, 8) |
| call_arg | callee: (ram, 0x70c750, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x49dab0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x70c750, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x70c750, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x70c750, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x70c750, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x49dab0, 8) |
| call_arg | callee: (ram, 0x70c750, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00536982["FUN_00536982"]
    FUN_0040a0bf_caller["FUN_0040a0bf"]
    FUN_0040a0bf_caller --> FUN_00536982
    FUN_0049dab0_callee["FUN_0049dab0"]
    FUN_00536982 -->|"call"| FUN_0049dab0_callee
    FUN_0070c750_callee["FUN_0070c750"]
    FUN_00536982 -->|"call"| FUN_0070c750_callee
    FUN_0049dab0_callee["FUN_0049dab0"]
    FUN_00536982 -->|"call"| FUN_0049dab0_callee
    FUN_0070c750_callee["FUN_0070c750"]
    FUN_00536982 -->|"call"| FUN_0070c750_callee
    FUN_0049dab0_callee["FUN_0049dab0"]
    FUN_00536982 -->|"call"| FUN_0049dab0_callee
    FUN_0070c750_callee["FUN_0070c750"]
    FUN_00536982 -->|"call"| FUN_0070c750_callee
    FUN_0049dab0_callee["FUN_0049dab0"]
    FUN_00536982 -->|"call"| FUN_0049dab0_callee
    FUN_0070c750_callee["FUN_0070c750"]
    FUN_00536982 -->|"call"| FUN_0070c750_callee
    FUN_0070c750_callee["FUN_0070c750"]
    FUN_00536982 -->|"call"| FUN_0070c750_callee
    FUN_0070c750_callee["FUN_0070c750"]
    FUN_00536982 -->|"call"| FUN_0070c750_callee
    FUN_0070c750_callee["FUN_0070c750"]
    FUN_00536982 -->|"call"| FUN_0070c750_callee
    FUN_0049dab0_callee["FUN_0049dab0"]
    FUN_00536982 -->|"call"| FUN_0049dab0_callee
    FUN_0070c750_callee["FUN_0070c750"]
    FUN_00536982 -->|"call"| FUN_0070c750_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a0bf` | `—` | `0x40a0bf` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0049dab0` | `—` | `0x49dab0` | `0x536987` | No | No |  |
| `FUN_0070c750` | `—` | `0x70c750` | `0x5369a5` | No | No |  |
| `FUN_0049dab0` | `—` | `0x49dab0` | `0x5369d3` | No | No |  |
| `FUN_0070c750` | `—` | `0x70c750` | `0x5369ee` | No | No |  |
| `FUN_0049dab0` | `—` | `0x49dab0` | `0x536a0d` | No | No |  |
| `FUN_0070c750` | `—` | `0x70c750` | `0x536a28` | No | No |  |
| `FUN_0049dab0` | `—` | `0x49dab0` | `0x536a68` | No | No |  |
| `FUN_0070c750` | `—` | `0x70c750` | `0x536a9c` | No | No |  |
| `FUN_0070c750` | `—` | `0x70c750` | `0x536ad0` | No | No |  |
| `FUN_0070c750` | `—` | `0x70c750` | `0x536b07` | No | No |  |
| `FUN_0070c750` | `—` | `0x70c750` | `0x536b3b` | No | No |  |
| `FUN_0049dab0` | `—` | `0x49dab0` | `0x536b5a` | No | No |  |
| `FUN_0070c750` | `—` | `0x70c750` | `0x536b78` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a0c6` | FUN_0040a0bf | — | UNCONDITIONAL_CALL | Yes | Yes |
