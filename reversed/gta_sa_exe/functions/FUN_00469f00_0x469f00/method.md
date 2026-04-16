# Function: `FUN_00469f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x469f00` |
| **Signature** | `undefined FUN_00469f00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x469f00\n0x469f0c"]
    BB1["Block 1\n0x469f0e\n0x469f15"]
    BB2["Block 2\n0x469f17\n0x469f26"]
    BB3["Block 3\n0x469f32\n0x469f38"]
    BB4["Block 4\n0x469f28\n0x469f30"]
    BB5["Block 5\n0x469f3b\n0x469f45"]
    BB6["Block 6\n0x469f4f\n0x469f57"]
    BB7["Block 7\n0x469f59\n0x469f5b"]
    BB8["Block 8\n0x469f60\n0x469f6d"]
    BB9["Block 9\n0x469f6f\n0x469f75"]
    BB10["Block 10\n0x469f77\n0x469f7b"]
    BB11["Block 11\n0x469f7d\n0x469f7d"]
    BB12["Block 12\n0x469f81\n0x469f86"]
    BB13["Block 13\n0x469f88\n0x469f8c"]
    BB14["Block 14\n0x469f8f\n0x469f8f"]
    BB15["Block 15\n0x469f91\n0x469f9a"]
    BB16["Block 16\n0x469f9d\n0x469fae"]
    BB17["Block 17\n0x469fb0\n0x469ff9"]
    BB18["Block 18\n0x469ffb\n0x469fff"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x469f00 | 0x469f0c | 0 | 2 |
| 1 | 0x469f0e | 0x469f15 | 1 | 2 |
| 2 | 0x469f17 | 0x469f26 | 1 | 2 |
| 3 | 0x469f32 | 0x469f38 | 1 | 1 |
| 4 | 0x469f28 | 0x469f30 | 1 | 1 |
| 5 | 0x469f3b | 0x469f45 | 2 | 1 |
| 6 | 0x469f4f | 0x469f57 | 3 | 2 |
| 7 | 0x469f59 | 0x469f5b | 1 | 1 |
| 8 | 0x469f60 | 0x469f6d | 2 | 2 |
| 9 | 0x469f6f | 0x469f75 | 1 | 2 |
| 10 | 0x469f77 | 0x469f7b | 1 | 2 |
| 11 | 0x469f7d | 0x469f7d | 1 | 1 |
| 12 | 0x469f81 | 0x469f86 | 2 | 2 |
| 13 | 0x469f88 | 0x469f8c | 1 | 1 |
| 14 | 0x469f8f | 0x469f8f | 2 | 2 |
| 15 | 0x469f91 | 0x469f9a | 1 | 1 |
| 16 | 0x469f9d | 0x469fae | 4 | 2 |
| 17 | 0x469fb0 | 0x469ff9 | 2 | 2 |
| 18 | 0x469ffb | 0x469fff | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar3` | local | 6 |
| `uVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d5d10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x485a50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x470370, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x100000cc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00469f00["FUN_00469f00"]
    FUN_0046a000_caller["FUN_0046a000"]
    FUN_0046a000_caller --> FUN_00469f00
    FUN_004d5d10_callee["FUN_004d5d10"]
    FUN_00469f00 -->|"call"| FUN_004d5d10_callee
    thunk_FUN_01564f00_callee["thunk_FUN_01564f00"]
    FUN_00469f00 -->|"call"| thunk_FUN_01564f00_callee
    thunk_FUN_0156e5f0_callee["thunk_FUN_0156e5f0"]
    FUN_00469f00 -->|"call"| thunk_FUN_0156e5f0_callee
    None_callee[""]
    FUN_00469f00 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046a000` | `—` | `0x46a000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d5d10` | `—` | `0x4d5d10` | `0x469f0e` | No | No |  |
| `thunk_FUN_01564f00` | `—` | `0x485a50` | `0x469f5b` | No | Yes | FUN_01564f00 |
| `thunk_FUN_0156e5f0` | `—` | `0x470370` | `0x469f9d` | No | Yes | FUN_0156e5f0 |
| `(unique, 0x100000cc, 4)` | `—` | `(unique, 0x100000cc, 4)` | `0x469ff5` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46a21b` | FUN_0046a000 | — | UNCONDITIONAL_CALL | Yes | Yes |
