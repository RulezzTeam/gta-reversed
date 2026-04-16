# Function: `FUN_00526c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x526c80` |
| **Signature** | `undefined FUN_00526c80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x526c80\n0x526c93"]
    BB1["Block 1\n0x526c95\n0x526cac"]
    BB2["Block 2\n0x526cae\n0x526cb6"]
    BB3["Block 3\n0x526cb8\n0x526ce8"]
    BB4["Block 4\n0x526cea\n0x526cf1"]
    BB5["Block 5\n0x526cf3\n0x526d10"]
    BB6["Block 6\n0x526d16\n0x526d33"]
    BB7["Block 7\n0x526d3c\n0x526d3f"]
    BB8["Block 8\n0x526d41\n0x526d41"]
    BB9["Block 9\n0x526d35\n0x526d3a"]
    BB10["Block 10\n0x526d49\n0x526d5a"]
    BB11["Block 11\n0x526d60\n0x526d63"]
    BB12["Block 12\n0x526d65\n0x526d82"]
    BB13["Block 13\n0x526d8b\n0x526d8e"]
    BB14["Block 14\n0x526d90\n0x526d90"]
    BB15["Block 15\n0x526d84\n0x526d89"]
    BB16["Block 16\n0x526d98\n0x526daa"]
    BB17["Block 17\n0x526dac\n0x526daf"]
    BB18["Block 18\n0x526dfa\n0x526e1b"]
    BB19["Block 19\n0x526db1\n0x526dce"]
    BB20["Block 20\n0x526dd0\n0x526ddf"]
    BB21["Block 21\n0x526dea\n0x526df9"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB21
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB11
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x526c80 | 0x526c93 | 0 | 2 |
| 1 | 0x526c95 | 0x526cac | 1 | 2 |
| 2 | 0x526cae | 0x526cb6 | 1 | 2 |
| 3 | 0x526cb8 | 0x526ce8 | 1 | 2 |
| 4 | 0x526cea | 0x526cf1 | 2 | 2 |
| 5 | 0x526cf3 | 0x526d10 | 1 | 2 |
| 6 | 0x526d16 | 0x526d33 | 5 | 2 |
| 7 | 0x526d3c | 0x526d3f | 1 | 2 |
| 8 | 0x526d41 | 0x526d41 | 1 | 1 |
| 9 | 0x526d35 | 0x526d3a | 1 | 1 |
| 10 | 0x526d49 | 0x526d5a | 3 | 2 |
| 11 | 0x526d60 | 0x526d63 | 2 | 2 |
| 12 | 0x526d65 | 0x526d82 | 1 | 2 |
| 13 | 0x526d8b | 0x526d8e | 1 | 2 |
| 14 | 0x526d90 | 0x526d90 | 1 | 1 |
| 15 | 0x526d84 | 0x526d89 | 1 | 1 |
| 16 | 0x526d98 | 0x526daa | 3 | 2 |
| 17 | 0x526dac | 0x526daf | 1 | 2 |
| 18 | 0x526dfa | 0x526e1b | 2 | 0 |
| 19 | 0x526db1 | 0x526dce | 2 | 2 |
| 20 | 0x526dd0 | 0x526ddf | 1 | 1 |
| 21 | 0x526dea | 0x526df9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 4 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x588be0, 8) |
| call_arg | callee: (ram, 0x50b830, 8) |
| call_arg | callee: (ram, 0x51d770, 8) |
| call_arg | callee: (ram, 0x51e560, 8) |
| call_arg | callee: (ram, 0x51e560, 8) |
| call_arg | callee: (ram, 0x51e560, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00526c80["FUN_00526c80"]
    FUN_0052a012_caller["FUN_0052a012"]
    FUN_0052a012_caller --> FUN_00526c80
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00526c80 -->|"call"| FUN_006a0050_callee
    FUN_00588be0_callee["FUN_00588be0"]
    FUN_00526c80 -->|"call"| FUN_00588be0_callee
    FUN_0050b830_callee["FUN_0050b830"]
    FUN_00526c80 -->|"call"| FUN_0050b830_callee
    thunk_FUN_00409b61_callee["thunk_FUN_00409b61"]
    FUN_00526c80 -->|"call"| thunk_FUN_00409b61_callee
    thunk_FUN_004014e2_callee["thunk_FUN_004014e2"]
    FUN_00526c80 -->|"call"| thunk_FUN_004014e2_callee
    thunk_FUN_004014e2_callee["thunk_FUN_004014e2"]
    FUN_00526c80 -->|"call"| thunk_FUN_004014e2_callee
    thunk_FUN_004014e2_callee["thunk_FUN_004014e2"]
    FUN_00526c80 -->|"call"| thunk_FUN_004014e2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052a012` | `—` | `0x52a012` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x526cd3` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x526cd9` | No | No |  |
| `FUN_0050b830` | `—` | `0x50b830` | `0x526cea` | No | No |  |
| `thunk_FUN_00409b61` | `—` | `0x51d770` | `0x526d09` | No | Yes | FUN_00409b61 |
| `thunk_FUN_004014e2` | `—` | `0x51e560` | `0x526d53` | No | Yes | FUN_004014e2 |
| `thunk_FUN_004014e2` | `—` | `0x51e560` | `0x526da3` | No | Yes | FUN_004014e2 |
| `thunk_FUN_004014e2` | `—` | `0x51e560` | `0x526dd4` | No | Yes | FUN_004014e2 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52a6df` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6ec2d` | — | FUN_00526c80 | — | READ | Yes | Yes |
