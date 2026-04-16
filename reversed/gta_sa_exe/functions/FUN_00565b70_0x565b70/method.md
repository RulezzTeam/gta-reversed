# Function: `FUN_00565b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x565b70` |
| **Signature** | `undefined FUN_00565b70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x565b70\n0x565baf"]
    BB1["Block 1\n0x565bb5\n0x565bd0"]
    BB2["Block 2\n0x565bd4\n0x565be5"]
    BB3["Block 3\n0x565be7\n0x565bf1"]
    BB4["Block 4\n0x565bf3\n0x565c01"]
    BB5["Block 5\n0x565c06\n0x565c2d"]
    BB6["Block 6\n0x565c2f\n0x565c46"]
    BB7["Block 7\n0x565c48\n0x565c48"]
    BB8["Block 8\n0x565c4a\n0x565c4e"]
    BB9["Block 9\n0x565c50\n0x565c55"]
    BB10["Block 10\n0x565c57\n0x565c57"]
    BB11["Block 11\n0x565c5c\n0x565c63"]
    BB12["Block 12\n0x565c66\n0x565c7a"]
    BB13["Block 13\n0x565c80\n0x565c8a"]
    BB14["Block 14\n0x565c95\n0x565c9b"]
    BB15["Block 15\n0x565ca6\n0x565cab"]
    BB16["Block 16\n0x565c9d\n0x565ca5"]
    BB17["Block 17\n0x565c8c\n0x565c94"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x565b70 | 0x565baf | 0 | 2 |
| 1 | 0x565bb5 | 0x565bd0 | 1 | 1 |
| 2 | 0x565bd4 | 0x565be5 | 2 | 2 |
| 3 | 0x565be7 | 0x565bf1 | 1 | 2 |
| 4 | 0x565bf3 | 0x565c01 | 1 | 1 |
| 5 | 0x565c06 | 0x565c2d | 2 | 2 |
| 6 | 0x565c2f | 0x565c46 | 1 | 2 |
| 7 | 0x565c48 | 0x565c48 | 1 | 1 |
| 8 | 0x565c4a | 0x565c4e | 3 | 2 |
| 9 | 0x565c50 | 0x565c55 | 1 | 2 |
| 10 | 0x565c57 | 0x565c57 | 1 | 1 |
| 11 | 0x565c5c | 0x565c63 | 3 | 1 |
| 12 | 0x565c66 | 0x565c7a | 2 | 2 |
| 13 | 0x565c80 | 0x565c8a | 1 | 2 |
| 14 | 0x565c95 | 0x565c9b | 1 | 2 |
| 15 | 0x565ca6 | 0x565cab | 2 | 0 |
| 16 | 0x565c9d | 0x565ca5 | 1 | 0 |
| 17 | 0x565c8c | 0x565c94 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 5 |
| `bVar4` | local | 4 |
| `bVar6` | local | 1 |
| `cVar5` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piStack_48` | local | 10 |
| `uStack_44` | local | 10 |
| `uVar7` | local | 1 |
| `uVar8` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | char |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x564a20, 8) |
| call_arg | callee: (ram, 0x49cce0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x49cf90, 8) |
| call_arg | callee: (ram, 0x49cec0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00565b70["FUN_00565b70"]
    FUN_00739e60_caller["FUN_00739e60"]
    FUN_00739e60_caller --> FUN_00565b70
    FUN_00564a20_callee["FUN_00564a20"]
    FUN_00565b70 -->|"call"| FUN_00564a20_callee
    FUN_0049cce0_callee["FUN_0049cce0"]
    FUN_00565b70 -->|"call"| FUN_0049cce0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00565b70 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00565b70 -->|"call"| FUN_0054f1b0_callee
    FUN_0049cf90_callee["FUN_0049cf90"]
    FUN_00565b70 -->|"call"| FUN_0049cf90_callee
    FUN_0049cec0_callee["FUN_0049cec0"]
    FUN_00565b70 -->|"call"| FUN_0049cec0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00739e60` | `—` | `0x739e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00564a20` | `—` | `0x564a20` | `0x565b9f` | No | No |  |
| `FUN_0049cce0` | `—` | `0x49cce0` | `0x565bdb` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x565bf5` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x565c01` | No | No |  |
| `FUN_0049cf90` | `—` | `0x49cf90` | `0x565c1f` | No | No |  |
| `FUN_0049cec0` | `—` | `0x49cec0` | `0x565c5e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73a0ff` | FUN_00739e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
