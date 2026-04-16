# Function: `FUN_014c365c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c365c` |
| **Signature** | `undefined FUN_014c365c(void)` |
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
    BB0["Block 0\n0x14c365c\n0x14c3667"]
    BB1["Block 1\n0x14c3670\n0x14c3687"]
    BB2["Block 2\n0x14c3799\n0x14c379f"]
    BB3["Block 3\n0x14c3669\n0x14c366e"]
    BB4["Block 4\n0x14c368d\n0x14c36a7"]
    BB5["Block 5\n0x14c36ad\n0x14c36bf"]
    BB6["Block 6\n0x14c36c5\n0x14c36cc"]
    BB7["Block 7\n0x14c36ec\n0x14c36ff"]
    BB8["Block 8\n0x14c36ce\n0x14c36d5"]
    BB9["Block 9\n0x14c36d7\n0x14c36d7"]
    BB10["Block 10\n0x14c36dc\n0x14c36e3"]
    BB11["Block 11\n0x14c36e5\n0x14c36ea"]
    BB12["Block 12\n0x14c3701\n0x14c371e"]
    BB13["Block 13\n0x14c3723\n0x14c373e"]
    BB14["Block 14\n0x14c3740\n0x14c3749"]
    BB15["Block 15\n0x14c374c\n0x14c3753"]
    BB16["Block 16\n0x14c3755\n0x14c376e"]
    BB17["Block 17\n0x14c379b\n0x14c379f"]
    BB18["Block 18\n0x14c3774\n0x14c377c"]
    BB19["Block 19\n0x14c3782\n0x14c3788"]
    BB20["Block 20\n0x14c378a\n0x14c3793"]
    BB21["Block 21\n0x14c3799\n0x14c379f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB21
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB15
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c365c | 0x14c3667 | 0 | 2 |
| 1 | 0x14c3670 | 0x14c3687 | 1 | 2 |
| 2 | 0x14c3799 | 0x14c379f | 1 | 0 |
| 3 | 0x14c3669 | 0x14c366e | 1 | 1 |
| 4 | 0x14c368d | 0x14c36a7 | 2 | 2 |
| 5 | 0x14c36ad | 0x14c36bf | 1 | 2 |
| 6 | 0x14c36c5 | 0x14c36cc | 1 | 2 |
| 7 | 0x14c36ec | 0x14c36ff | 1 | 1 |
| 8 | 0x14c36ce | 0x14c36d5 | 1 | 2 |
| 9 | 0x14c36d7 | 0x14c36d7 | 1 | 1 |
| 10 | 0x14c36dc | 0x14c36e3 | 2 | 2 |
| 11 | 0x14c36e5 | 0x14c36ea | 1 | 1 |
| 12 | 0x14c3701 | 0x14c371e | 3 | 1 |
| 13 | 0x14c3723 | 0x14c373e | 2 | 2 |
| 14 | 0x14c3740 | 0x14c3749 | 1 | 1 |
| 15 | 0x14c374c | 0x14c3753 | 2 | 2 |
| 16 | 0x14c3755 | 0x14c376e | 1 | 1 |
| 17 | 0x14c379b | 0x14c379f | 1 | 0 |
| 18 | 0x14c3774 | 0x14c377c | 1 | 1 |
| 19 | 0x14c3782 | 0x14c3788 | 2 | 2 |
| 20 | 0x14c378a | 0x14c3793 | 1 | 1 |
| 21 | 0x14c3799 | 0x14c379f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | local | 3 |
| `bVar1` | local | 1 |
| `iVar3` | local | 4 |
| `pcVar2` | local | 1 |
| `piVar4` | local | 3 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x100060a4, 4) |
| call_arg | callee: (ram, 0x100060b4, 4) |
| call_arg | callee: (unique, 0x10000121, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14c3e2c, 8) |
| global_write | addr: (unique, 0x10000145, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1000600c, 4) |
| call_arg | callee: (ram, 0x10006090, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c365c["FUN_014c365c"]
    FUN_014c1a90_caller["FUN_014c1a90"]
    FUN_014c1a90_caller --> FUN_014c365c
    FUN_014c3954_caller["FUN_014c3954"]
    FUN_014c3954_caller --> FUN_014c365c
    None_callee[""]
    FUN_014c365c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c365c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c365c --->|"indirect"| None_callee
    _memset_callee["_memset"]
    FUN_014c365c -->|"call"| _memset_callee
    None_callee[""]
    FUN_014c365c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c365c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c1a90` | `—` | `0x14c1a90` |
| `FUN_014c3954` | `—` | `0x14c3954` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100060a4, 4)` | `—` | `(ram, 0x100060a4, 4)` | `0x14c367d` | Yes | No |  |
| `(ram, 0x100060b4, 4)` | `—` | `(ram, 0x100060b4, 4)` | `0x14c36a1` | Yes | No |  |
| `(unique, 0x10000121, 4)` | `—` | `(unique, 0x10000121, 4)` | `0x14c36bb` | Yes | No |  |
| `_memset` | `—` | `0x14c3e2c` | `0x14c3744` | No | No |  |
| `(ram, 0x1000600c, 4)` | `—` | `(ram, 0x1000600c, 4)` | `0x14c377c` | Yes | No |  |
| `(ram, 0x10006090, 4)` | `—` | `(ram, 0x10006090, 4)` | `0x14c3793` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1ad1` | FUN_014c1a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c3b23` | FUN_014c3954 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x10007380` | — | FUN_014c365c | — | READ | Yes | Yes |
