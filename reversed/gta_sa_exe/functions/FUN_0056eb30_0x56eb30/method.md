# Function: `FUN_0056eb30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56eb30` |
| **Signature** | `undefined FUN_0056eb30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x56eb30\n0x56eb3e"]
    BB1["Block 1\n0x56eb70\n0x56eb72"]
    BB2["Block 2\n0x56eb74\n0x56eb78"]
    BB3["Block 3\n0x56eb7e\n0x56eb87"]
    BB4["Block 4\n0x56eb8d\n0x56eb96"]
    BB5["Block 5\n0x56eb98\n0x56eba1"]
    BB6["Block 6\n0x56eba3\n0x56eba6"]
    BB7["Block 7\n0x56eba8\n0x56ebc7"]
    BB8["Block 8\n0x56ebd3\n0x56ebd8"]
    BB9["Block 9\n0x56ebdf\n0x56ebdf"]
    BB10["Block 10\n0x56ebda\n0x56ebdd"]
    BB11["Block 11\n0x56ebe2\n0x56ebfc"]
    BB12["Block 12\n0x56ec0a\n0x56ec0a"]
    BB13["Block 13\n0x56ebfe\n0x56ec08"]
    BB14["Block 14\n0x56ebc9\n0x56ebd1"]
    BB15["Block 15\n0x56ec15\n0x56ec1d"]
    BB16["Block 16\n0x56ec23\n0x56ec3a"]
    BB17["Block 17\n0x56eb40\n0x56eb42"]
    BB18["Block 18\n0x56eb6c\n0x56eb6d"]
    BB19["Block 19\n0x56eb44\n0x56eb4c"]
    BB20["Block 20\n0x56eb4e\n0x56eb62"]
    BB21["Block 21\n0x56eb6c\n0x56eb6d"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56eb30 | 0x56eb3e | 0 | 2 |
| 1 | 0x56eb70 | 0x56eb72 | 1 | 2 |
| 2 | 0x56eb74 | 0x56eb78 | 1 | 2 |
| 3 | 0x56eb7e | 0x56eb87 | 1 | 2 |
| 4 | 0x56eb8d | 0x56eb96 | 1 | 2 |
| 5 | 0x56eb98 | 0x56eba1 | 1 | 2 |
| 6 | 0x56eba3 | 0x56eba6 | 1 | 2 |
| 7 | 0x56eba8 | 0x56ebc7 | 2 | 2 |
| 8 | 0x56ebd3 | 0x56ebd8 | 1 | 2 |
| 9 | 0x56ebdf | 0x56ebdf | 1 | 1 |
| 10 | 0x56ebda | 0x56ebdd | 1 | 1 |
| 11 | 0x56ebe2 | 0x56ebfc | 2 | 2 |
| 12 | 0x56ec0a | 0x56ec0a | 1 | 1 |
| 13 | 0x56ebfe | 0x56ec08 | 1 | 1 |
| 14 | 0x56ebc9 | 0x56ebd1 | 1 | 1 |
| 15 | 0x56ec15 | 0x56ec1d | 7 | 2 |
| 16 | 0x56ec23 | 0x56ec3a | 1 | 0 |
| 17 | 0x56eb40 | 0x56eb42 | 1 | 2 |
| 18 | 0x56eb6c | 0x56eb6d | 1 | 0 |
| 19 | 0x56eb44 | 0x56eb4c | 3 | 2 |
| 20 | 0x56eb4e | 0x56eb62 | 1 | 1 |
| 21 | 0x56eb6c | 0x56eb6d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fVar4` | local | 1 |
| `iVar3` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x441390, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| global_write | addr: (unique, 0x100000bd, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x514b80, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| global_write | addr: (unique, 0x100000b9, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056eb30["FUN_0056eb30"]
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_0056eb30
    thunk_FUN_0156cf30_callee["thunk_FUN_0156cf30"]
    FUN_0056eb30 -->|"call"| thunk_FUN_0156cf30_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0056eb30 -->|"call"| FUN_00409c10_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056eb30 -->|"call"| FUN_00821b40_callee
    FUN_00514b80_callee["FUN_00514b80"]
    FUN_0056eb30 -->|"call"| FUN_00514b80_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0056eb30 -->|"call"| FUN_004087e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x56eb33` | No | Yes | FUN_0156cf30 |
| `FUN_00409c10` | `—` | `0x409c10` | `0x56eb53` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56ebba` | No | No |  |
| `FUN_00514b80` | `—` | `0x514b80` | `0x56ebe9` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x56ec2a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5701a6` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
