# Function: `FUN_007de900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7de900` |
| **Signature** | `undefined FUN_007de900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7de900\n0x7de915"]
    BB1["Block 1\n0x7de918\n0x7de928"]
    BB2["Block 2\n0x7de92a\n0x7de932"]
    BB3["Block 3\n0x7de937\n0x7de937"]
    BB4["Block 4\n0x7de93c\n0x7de942"]
    BB5["Block 5\n0x7de945\n0x7de94d"]
    BB6["Block 6\n0x7de953\n0x7de9b0"]
    BB7["Block 7\n0x7de9b2\n0x7de9b4"]
    BB8["Block 8\n0x7de9b6\n0x7de9c6"]
    BB9["Block 9\n0x7de9c9\n0x7dea18"]
    BB10["Block 10\n0x7dea1e\n0x7dea23"]
    BB11["Block 11\n0x7dea29\n0x7dea31"]
    BB12["Block 12\n0x7dea33\n0x7dea3f"]
    BB13["Block 13\n0x7dea45\n0x7dea67"]
    BB14["Block 14\n0x7dea69\n0x7dea6b"]
    BB15["Block 15\n0x7dea6d\n0x7dea73"]
    BB16["Block 16\n0x7dea76\n0x7dea77"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7de900 | 0x7de915 | 0 | 1 |
| 1 | 0x7de918 | 0x7de928 | 2 | 2 |
| 2 | 0x7de92a | 0x7de932 | 1 | 2 |
| 3 | 0x7de937 | 0x7de937 | 1 | 1 |
| 4 | 0x7de93c | 0x7de942 | 2 | 1 |
| 5 | 0x7de945 | 0x7de94d | 2 | 2 |
| 6 | 0x7de953 | 0x7de9b0 | 1 | 2 |
| 7 | 0x7de9b2 | 0x7de9b4 | 1 | 2 |
| 8 | 0x7de9b6 | 0x7de9c6 | 1 | 1 |
| 9 | 0x7de9c9 | 0x7dea18 | 3 | 1 |
| 10 | 0x7dea1e | 0x7dea23 | 2 | 2 |
| 11 | 0x7dea29 | 0x7dea31 | 1 | 2 |
| 12 | 0x7dea33 | 0x7dea3f | 1 | 1 |
| 13 | 0x7dea45 | 0x7dea67 | 2 | 2 |
| 14 | 0x7dea69 | 0x7dea6b | 1 | 2 |
| 15 | 0x7dea6d | 0x7dea73 | 1 | 1 |
| 16 | 0x7dea76 | 0x7dea77 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 2 |
| `param_1` | param | 17 |
| `param_2` | param | 16 |
| `pcVar6` | local | 3 |
| `uVar2` | local | 2 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7dfa90, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7dd7b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7d0960, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007de900["FUN_007de900"]
    FUN_007ddd10_caller["FUN_007ddd10"]
    FUN_007ddd10_caller --> FUN_007de900
    FUN_007dfa90_callee["FUN_007dfa90"]
    FUN_007de900 -->|"call"| FUN_007dfa90_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007de900 -->|"call"| FUN_007d34f0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007de900 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007de900 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007de900 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007de900 -->|"call"| FUN_007d2e30_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007de900 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007de900 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007de900 -->|"call"| FUN_007d2be0_callee
    FUN_007dd7b0_callee["FUN_007dd7b0"]
    FUN_007de900 -->|"call"| FUN_007dd7b0_callee
    FUN_007d0960_callee["FUN_007d0960"]
    FUN_007de900 -->|"call"| FUN_007d0960_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ddd10` | `—` | `0x7ddd10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007dfa90` | `—` | `0x7dfa90` | `0x7de91e` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7de93d` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7de986` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7de993` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7de999` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7de9a6` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7de9b9` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7de9c1` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7de9f6` | No | No |  |
| `FUN_007dd7b0` | `—` | `0x7dd7b0` | `0x7dea46` | No | No |  |
| `FUN_007d0960` | `—` | `0x7d0960` | `0x7dea6e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7de8a5` | FUN_007ddd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
