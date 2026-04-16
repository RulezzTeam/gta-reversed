# Function: `FUN_0064f720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64f720` |
| **Signature** | `undefined FUN_0064f720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x64f720\n0x64f72d"]
    BB1["Block 1\n0x64f7d3\n0x64f7dd"]
    BB2["Block 2\n0x64f80e\n0x64f81a"]
    BB3["Block 3\n0x64f838\n0x64f83a"]
    BB4["Block 4\n0x64f81c\n0x64f833"]
    BB5["Block 5\n0x64f7df\n0x64f809"]
    BB6["Block 6\n0x64f733\n0x64f73d"]
    BB7["Block 7\n0x64f75b\n0x64f767"]
    BB8["Block 8\n0x64f796\n0x64f7a1"]
    BB9["Block 9\n0x64f7a3\n0x64f7b6"]
    BB10["Block 10\n0x64f769\n0x64f77c"]
    BB11["Block 11\n0x64f7bb\n0x64f7ce"]
    BB12["Block 12\n0x64f77e\n0x64f791"]
    BB13["Block 13\n0x64f73f\n0x64f756"]
    BB14["Block 14\n0x64f83c\n0x64f84f"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB14
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64f720 | 0x64f72d | 0 | 2 |
| 1 | 0x64f7d3 | 0x64f7dd | 1 | 2 |
| 2 | 0x64f80e | 0x64f81a | 1 | 2 |
| 3 | 0x64f838 | 0x64f83a | 1 | 1 |
| 4 | 0x64f81c | 0x64f833 | 1 | 0 |
| 5 | 0x64f7df | 0x64f809 | 1 | 0 |
| 6 | 0x64f733 | 0x64f73d | 1 | 2 |
| 7 | 0x64f75b | 0x64f767 | 1 | 2 |
| 8 | 0x64f796 | 0x64f7a1 | 1 | 2 |
| 9 | 0x64f7a3 | 0x64f7b6 | 1 | 0 |
| 10 | 0x64f769 | 0x64f77c | 1 | 2 |
| 11 | 0x64f7bb | 0x64f7ce | 2 | 0 |
| 12 | 0x64f77e | 0x64f791 | 1 | 0 |
| 13 | 0x64f73f | 0x64f756 | 1 | 1 |
| 14 | 0x64f83c | 0x64f84f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar2` | local | 2 |
| `uVar3` | local | 3 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int |
| parameter | param_3 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x5ded10, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x5ded10, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x5ded10, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x5ded10, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x5ded10, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x5ded10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064f720["FUN_0064f720"]
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_0064f720
    FUN_0064b5d8_caller["FUN_0064b5d8"]
    FUN_0064b5d8_caller --> FUN_0064f720
    None_callee[""]
    FUN_0064f720 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0064f720 --->|"indirect"| None_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0064f720 -->|"call"| FUN_004d4610_callee
    FUN_005ded10_callee["FUN_005ded10"]
    FUN_0064f720 -->|"call"| FUN_005ded10_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0064f720 -->|"call"| FUN_004d4610_callee
    FUN_005ded10_callee["FUN_005ded10"]
    FUN_0064f720 -->|"call"| FUN_005ded10_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0064f720 -->|"call"| FUN_004d4610_callee
    FUN_005ded10_callee["FUN_005ded10"]
    FUN_0064f720 -->|"call"| FUN_005ded10_callee
    None_callee[""]
    FUN_0064f720 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0064f720 --->|"indirect"| None_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0064f720 -->|"call"| FUN_004d4610_callee
    FUN_005ded10_callee["FUN_005ded10"]
    FUN_0064f720 -->|"call"| FUN_005ded10_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0064f720 -->|"call"| FUN_004d4610_callee
    FUN_005ded10_callee["FUN_005ded10"]
    FUN_0064f720 -->|"call"| FUN_005ded10_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0064f720 -->|"call"| FUN_004d4610_callee
    FUN_005ded10_callee["FUN_005ded10"]
    FUN_0064f720 -->|"call"| FUN_005ded10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_0064b5d8` | `—` | `0x64b5d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64f735` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64f743` | Yes | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x64f786` | No | No |  |
| `FUN_005ded10` | `—` | `0x5ded10` | `0x64f791` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x64f7ab` | No | No |  |
| `FUN_005ded10` | `—` | `0x5ded10` | `0x64f7b6` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x64f7c3` | No | No |  |
| `FUN_005ded10` | `—` | `0x5ded10` | `0x64f7ce` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64f7d5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64f7e3` | Yes | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x64f7fe` | No | No |  |
| `FUN_005ded10` | `—` | `0x5ded10` | `0x64f809` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x64f828` | No | No |  |
| `FUN_005ded10` | `—` | `0x5ded10` | `0x64f833` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x64f844` | No | No |  |
| `FUN_005ded10` | `—` | `0x5ded10` | `0x64f84f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64b8ab` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bc97` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
