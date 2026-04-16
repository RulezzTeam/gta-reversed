# Function: `FUN_004d8490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8490` |
| **Signature** | `undefined FUN_004d8490(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8490\n0x4d8532"]
    BB1["Block 1\n0x4d8663\n0x4d8667"]
    BB2["Block 2\n0x4d8538\n0x4d854d"]
    BB3["Block 3\n0x4d8663\n0x4d8667"]
    BB4["Block 4\n0x4d8553\n0x4d8559"]
    BB5["Block 5\n0x4d855f\n0x4d8565"]
    BB6["Block 6\n0x4d856b\n0x4d857c"]
    BB7["Block 7\n0x4d8582\n0x4d85d7"]
    BB8["Block 8\n0x4d85d9\n0x4d85f7"]
    BB9["Block 9\n0x4d85f9\n0x4d8617"]
    BB10["Block 10\n0x4d8619\n0x4d8619"]
    BB11["Block 11\n0x4d8620\n0x4d8626"]
    BB12["Block 12\n0x4d8628\n0x4d862b"]
    BB13["Block 13\n0x4d862e\n0x4d8636"]
    BB14["Block 14\n0x4d8638\n0x4d8638"]
    BB15["Block 15\n0x4d863f\n0x4d8645"]
    BB16["Block 16\n0x4d8647\n0x4d864a"]
    BB17["Block 17\n0x4d864d\n0x4d865b"]
    BB18["Block 18\n0x4d865d\n0x4d8660"]
    BB19["Block 19\n0x4d8663\n0x4d8667"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB19
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB19
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB17
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8490 | 0x4d8532 | 0 | 2 |
| 1 | 0x4d8663 | 0x4d8667 | 1 | 0 |
| 2 | 0x4d8538 | 0x4d854d | 1 | 2 |
| 3 | 0x4d8663 | 0x4d8667 | 1 | 0 |
| 4 | 0x4d8553 | 0x4d8559 | 1 | 2 |
| 5 | 0x4d855f | 0x4d8565 | 1 | 2 |
| 6 | 0x4d856b | 0x4d857c | 1 | 2 |
| 7 | 0x4d8582 | 0x4d85d7 | 1 | 2 |
| 8 | 0x4d85d9 | 0x4d85f7 | 1 | 2 |
| 9 | 0x4d85f9 | 0x4d8617 | 1 | 2 |
| 10 | 0x4d8619 | 0x4d8619 | 1 | 1 |
| 11 | 0x4d8620 | 0x4d8626 | 4 | 2 |
| 12 | 0x4d8628 | 0x4d862b | 1 | 1 |
| 13 | 0x4d862e | 0x4d8636 | 3 | 2 |
| 14 | 0x4d8638 | 0x4d8638 | 1 | 1 |
| 15 | 0x4d863f | 0x4d8645 | 3 | 2 |
| 16 | 0x4d8647 | 0x4d864a | 1 | 1 |
| 17 | 0x4d864d | 0x4d865b | 3 | 2 |
| 18 | 0x4d865d | 0x4d8660 | 1 | 1 |
| 19 | 0x4d8663 | 0x4d8667 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `in_ECX` | local | 1 |
| `piStack_70` | local | 14 |
| `piStack_78` | local | 13 |
| `ppuStack_74` | local | 15 |
| `puStack_14` | local | 14 |
| `puStack_64` | local | 15 |
| `puStack_68` | local | 15 |
| `puStack_6c` | local | 15 |
| `uStack_10` | local | 14 |
| `uStack_18` | local | 14 |
| `uStack_1c` | local | 14 |
| `uStack_20` | local | 14 |
| `uStack_24` | local | 14 |
| `uStack_28` | local | 14 |
| `uStack_2a` | local | 14 |
| `uStack_2c` | local | 14 |
| `uStack_30` | local | 14 |
| `uStack_34` | local | 14 |
| `uStack_36` | local | 14 |
| `uStack_38` | local | 14 |
| `uStack_4` | local | 14 |
| `uStack_8` | local | 14 |
| `uStack_c` | local | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d8490["FUN_004d8490"]
    FUN_004d9640_caller["FUN_004d9640"]
    FUN_004d9640_caller --> FUN_004d8490
    None_callee[""]
    FUN_004d8490 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d8490 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d8490 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d8490 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d8490 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d8490 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d8490 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d8490 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d8490 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d9640` | `—` | `0x4d9640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d852d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d8549` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d8578` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d85d2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d85f2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d8612` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d862b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d864a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d8660` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d978c` | FUN_004d9640 | — | UNCONDITIONAL_CALL | Yes | Yes |
