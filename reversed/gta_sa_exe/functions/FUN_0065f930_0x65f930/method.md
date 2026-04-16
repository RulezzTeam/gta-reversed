# Function: `FUN_0065f930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65f930` |
| **Signature** | `undefined FUN_0065f930(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x65f930\n0x65f937"]
    BB1["Block 1\n0x65f939\n0x65f94d"]
    BB2["Block 2\n0x65f953\n0x65f955"]
    BB3["Block 3\n0x65f957\n0x65f96b"]
    BB4["Block 4\n0x65f971\n0x65f973"]
    BB5["Block 5\n0x65f975\n0x65f989"]
    BB6["Block 6\n0x65f98f\n0x65f991"]
    BB7["Block 7\n0x65f993\n0x65f9ad"]
    BB8["Block 8\n0x65f9b3\n0x65f9b5"]
    BB9["Block 9\n0x65f9b7\n0x65f9d1"]
    BB10["Block 10\n0x65f9d7\n0x65f9e5"]
    BB11["Block 11\n0x65f9f0\n0x65f9fe"]
    BB12["Block 12\n0x65fa09\n0x65fa1c"]
    BB13["Block 13\n0x65fa32\n0x65fa44"]
    BB14["Block 14\n0x65fa1e\n0x65fa30"]
    BB15["Block 15\n0x65fa4a\n0x65fa4a"]
    BB16["Block 16\n0x65fa00\n0x65fa07"]
    BB17["Block 17\n0x65f9e7\n0x65f9ee"]
    BB18["Block 18\n0x65fa4d\n0x65fa60"]
    BB19["Block 19\n0x65fa62\n0x65fa6d"]
    BB20["Block 20\n0x65fa6f\n0x65fa76"]
    BB21["Block 21\n0x65fa7a\n0x65fa8b"]
    BB22["Block 22\n0x65fa8d\n0x65fa99"]
    BB23["Block 23\n0x65fa9c\n0x65faa2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65f930 | 0x65f937 | 0 | 2 |
| 1 | 0x65f939 | 0x65f94d | 1 | 1 |
| 2 | 0x65f953 | 0x65f955 | 2 | 2 |
| 3 | 0x65f957 | 0x65f96b | 1 | 1 |
| 4 | 0x65f971 | 0x65f973 | 2 | 2 |
| 5 | 0x65f975 | 0x65f989 | 1 | 1 |
| 6 | 0x65f98f | 0x65f991 | 2 | 2 |
| 7 | 0x65f993 | 0x65f9ad | 1 | 1 |
| 8 | 0x65f9b3 | 0x65f9b5 | 2 | 2 |
| 9 | 0x65f9b7 | 0x65f9d1 | 1 | 1 |
| 10 | 0x65f9d7 | 0x65f9e5 | 2 | 2 |
| 11 | 0x65f9f0 | 0x65f9fe | 1 | 2 |
| 12 | 0x65fa09 | 0x65fa1c | 1 | 2 |
| 13 | 0x65fa32 | 0x65fa44 | 1 | 1 |
| 14 | 0x65fa1e | 0x65fa30 | 1 | 1 |
| 15 | 0x65fa4a | 0x65fa4a | 2 | 1 |
| 16 | 0x65fa00 | 0x65fa07 | 1 | 1 |
| 17 | 0x65f9e7 | 0x65f9ee | 1 | 1 |
| 18 | 0x65fa4d | 0x65fa60 | 3 | 2 |
| 19 | 0x65fa62 | 0x65fa6d | 1 | 2 |
| 20 | 0x65fa6f | 0x65fa76 | 1 | 1 |
| 21 | 0x65fa7a | 0x65fa8b | 3 | 2 |
| 22 | 0x65fa8d | 0x65fa99 | 1 | 0 |
| 23 | 0x65fa9c | 0x65faa2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065f930["FUN_0065f930"]
    FUN_00663640_caller["FUN_00663640"]
    FUN_00663640_caller --> FUN_0065f930
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00663640` | `—` | `0x663640` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x663744` | FUN_00663640 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc18d08` | — | FUN_0065f930 | — | READ | Yes | Yes |
