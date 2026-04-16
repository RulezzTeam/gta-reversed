# Function: `FUN_004fcf40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fcf40` |
| **Signature** | `undefined FUN_004fcf40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x4fcf40\n0x4fcf56"]
    BB1["Block 1\n0x4fcf5c\n0x4fcf5e"]
    BB2["Block 2\n0x4fcffe\n0x4fd03a"]
    BB3["Block 3\n0x4fd060\n0x4fd06d"]
    BB4["Block 4\n0x4fd06f\n0x4fd075"]
    BB5["Block 5\n0x4fd077\n0x4fd077"]
    BB6["Block 6\n0x4fd040\n0x4fd044"]
    BB7["Block 7\n0x4fd046\n0x4fd049"]
    BB8["Block 8\n0x4fd04e\n0x4fd053"]
    BB9["Block 9\n0x4fd055\n0x4fd05c"]
    BB10["Block 10\n0x4fd07e\n0x4fd091"]
    BB11["Block 11\n0x4fcf64\n0x4fcf66"]
    BB12["Block 12\n0x4fcf68\n0x4fcf6a"]
    BB13["Block 13\n0x4fcf6c\n0x4fcf6e"]
    BB14["Block 14\n0x4fcfc8\n0x4fcfca"]
    BB15["Block 15\n0x4fcfd0\n0x4fcfdd"]
    BB16["Block 16\n0x4fcfdf\n0x4fcffd"]
    BB17["Block 17\n0x4fcf70\n0x4fcf72"]
    BB18["Block 18\n0x4fcf78\n0x4fcf7a"]
    BB19["Block 19\n0x4fcf7c\n0x4fcf97"]
    BB20["Block 20\n0x4fcf98\n0x4fcf9a"]
    BB21["Block 21\n0x4fcfa0\n0x4fcfc7"]
    BB22["Block 22\n0x4fd097\n0x4fd0a1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB22
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fcf40 | 0x4fcf56 | 0 | 2 |
| 1 | 0x4fcf5c | 0x4fcf5e | 1 | 2 |
| 2 | 0x4fcffe | 0x4fd03a | 2 | 2 |
| 3 | 0x4fd060 | 0x4fd06d | 2 | 2 |
| 4 | 0x4fd06f | 0x4fd075 | 1 | 2 |
| 5 | 0x4fd077 | 0x4fd077 | 1 | 1 |
| 6 | 0x4fd040 | 0x4fd044 | 2 | 2 |
| 7 | 0x4fd046 | 0x4fd049 | 1 | 1 |
| 8 | 0x4fd04e | 0x4fd053 | 2 | 2 |
| 9 | 0x4fd055 | 0x4fd05c | 1 | 1 |
| 10 | 0x4fd07e | 0x4fd091 | 3 | 1 |
| 11 | 0x4fcf64 | 0x4fcf66 | 1 | 2 |
| 12 | 0x4fcf68 | 0x4fcf6a | 1 | 2 |
| 13 | 0x4fcf6c | 0x4fcf6e | 1 | 2 |
| 14 | 0x4fcfc8 | 0x4fcfca | 3 | 1 |
| 15 | 0x4fcfd0 | 0x4fcfdd | 2 | 2 |
| 16 | 0x4fcfdf | 0x4fcffd | 1 | 0 |
| 17 | 0x4fcf70 | 0x4fcf72 | 1 | 2 |
| 18 | 0x4fcf78 | 0x4fcf7a | 1 | 2 |
| 19 | 0x4fcf7c | 0x4fcf97 | 1 | 0 |
| 20 | 0x4fcf98 | 0x4fcf9a | 1 | 2 |
| 21 | 0x4fcfa0 | 0x4fcfc7 | 1 | 0 |
| 22 | 0x4fd097 | 0x4fd0a1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 8 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4fa630, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4f55c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4f55c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4f55c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4f87d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004fcf40["FUN_004fcf40"]
    FUN_00502280_caller["FUN_00502280"]
    FUN_00502280_caller --> FUN_004fcf40
    FUN_004fa630_callee["FUN_004fa630"]
    FUN_004fcf40 -->|"call"| FUN_004fa630_callee
    FUN_004f55c0_callee["FUN_004f55c0"]
    FUN_004fcf40 -->|"call"| FUN_004f55c0_callee
    FUN_004f55c0_callee["FUN_004f55c0"]
    FUN_004fcf40 -->|"call"| FUN_004f55c0_callee
    FUN_004f55c0_callee["FUN_004f55c0"]
    FUN_004fcf40 -->|"call"| FUN_004f55c0_callee
    FUN_004f87d0_callee["FUN_004f87d0"]
    FUN_004fcf40 -->|"call"| FUN_004f87d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00502280` | `—` | `0x502280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004fa630` | `—` | `0x4fa630` | `0x4fcf88` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4fcfd3` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4fd049` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4fd063` | No | No |  |
| `FUN_004f87d0` | `—` | `0x4f87d0` | `0x4fd08c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x502341` | FUN_00502280 | — | UNCONDITIONAL_CALL | Yes | Yes |
