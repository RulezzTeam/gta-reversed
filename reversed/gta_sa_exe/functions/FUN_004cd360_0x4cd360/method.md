# Function: `FUN_004cd360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cd360` |
| **Signature** | `undefined FUN_004cd360(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x4cd360\n0x4cd36b"]
    BB1["Block 1\n0x4cd36d\n0x4cd37f"]
    BB2["Block 2\n0x4cd380\n0x4cd390"]
    BB3["Block 3\n0x4cd39c\n0x4cd39f"]
    BB4["Block 4\n0x4cd3a1\n0x4cd3a1"]
    BB5["Block 5\n0x4cd392\n0x4cd39a"]
    BB6["Block 6\n0x4cd3a9\n0x4cd3bf"]
    BB7["Block 7\n0x4cd444\n0x4cd446"]
    BB8["Block 8\n0x4cd44f\n0x4cd45b"]
    BB9["Block 9\n0x4cd448\n0x4cd44d"]
    BB10["Block 10\n0x4cd460\n0x4cd491"]
    BB11["Block 11\n0x4cd493\n0x4cd49f"]
    BB12["Block 12\n0x4cd4aa\n0x4cd4b8"]
    BB13["Block 13\n0x4cd3c5\n0x4cd3cd"]
    BB14["Block 14\n0x4cd3d6\n0x4cd3e0"]
    BB15["Block 15\n0x4cd3cf\n0x4cd3d4"]
    BB16["Block 16\n0x4cd3e2\n0x4cd411"]
    BB17["Block 17\n0x4cd413\n0x4cd41f"]
    BB18["Block 18\n0x4cd42a\n0x4cd430"]
    BB19["Block 19\n0x4cd3e0\n0x4cd3e0"]
    BB20["Block 20\n0x4cd432\n0x4cd442"]
    BB21["Block 21\n0x4cd4ba\n0x4cd4ce"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB21
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB10
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB16
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cd360 | 0x4cd36b | 0 | 2 |
| 1 | 0x4cd36d | 0x4cd37f | 1 | 0 |
| 2 | 0x4cd380 | 0x4cd390 | 1 | 2 |
| 3 | 0x4cd39c | 0x4cd39f | 1 | 2 |
| 4 | 0x4cd3a1 | 0x4cd3a1 | 1 | 1 |
| 5 | 0x4cd392 | 0x4cd39a | 1 | 1 |
| 6 | 0x4cd3a9 | 0x4cd3bf | 3 | 2 |
| 7 | 0x4cd444 | 0x4cd446 | 1 | 2 |
| 8 | 0x4cd44f | 0x4cd45b | 1 | 2 |
| 9 | 0x4cd448 | 0x4cd44d | 1 | 1 |
| 10 | 0x4cd460 | 0x4cd491 | 3 | 2 |
| 11 | 0x4cd493 | 0x4cd49f | 1 | 1 |
| 12 | 0x4cd4aa | 0x4cd4b8 | 2 | 2 |
| 13 | 0x4cd3c5 | 0x4cd3cd | 1 | 2 |
| 14 | 0x4cd3d6 | 0x4cd3e0 | 1 | 1 |
| 15 | 0x4cd3cf | 0x4cd3d4 | 1 | 1 |
| 16 | 0x4cd3e2 | 0x4cd411 | 2 | 2 |
| 17 | 0x4cd413 | 0x4cd41f | 1 | 1 |
| 18 | 0x4cd42a | 0x4cd430 | 2 | 1 |
| 19 | 0x4cd3e0 | 0x4cd3e0 | 2 | 2 |
| 20 | 0x4cd432 | 0x4cd442 | 1 | 1 |
| 21 | 0x4cd4ba | 0x4cd4ce | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_28` | local | 1 |
| `iVar4` | local | 9 |
| `iVar5` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 9 |
| `piVar2` | local | 1 |
| `puVar1` | local | 1 |
| `uStack_4` | local | 12 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004cd360["FUN_004cd360"]
    None_callee[""]
    FUN_004cd360 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cd360 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cd360 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cd360 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cd360 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cd360 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cd360 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cd360 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cd3d9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cd3ec` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cd401` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cd40a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cd454` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cd46c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cd481` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cd48a` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f74a8` | FUN_007f72e0 | — | DATA | No | Yes |
| `0x4cd4e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
