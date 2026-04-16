# Function: `FUN_007db910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db910` |
| **Signature** | `undefined FUN_007db910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7db910\n0x7db940"]
    BB1["Block 1\n0x7db946\n0x7db959"]
    BB2["Block 2\n0x7dbb1c\n0x7dbb31"]
    BB3["Block 3\n0x7db95f\n0x7db9bd"]
    BB4["Block 4\n0x7db9bf\n0x7db9c1"]
    BB5["Block 5\n0x7db9c3\n0x7db9d3"]
    BB6["Block 6\n0x7db9d6\n0x7db9db"]
    BB7["Block 7\n0x7db9dd\n0x7db9ef"]
    BB8["Block 8\n0x7db9f2\n0x7dba00"]
    BB9["Block 9\n0x7dba06\n0x7dba0a"]
    BB10["Block 10\n0x7dba3c\n0x7dba96"]
    BB11["Block 11\n0x7dba0c\n0x7dba3a"]
    BB12["Block 12\n0x7dba9a\n0x7dbaa0"]
    BB13["Block 13\n0x7dbaa2\n0x7dbaba"]
    BB14["Block 14\n0x7dbabd\n0x7dbace"]
    BB15["Block 15\n0x7dbad4\n0x7dbb1b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db910 | 0x7db940 | 0 | 2 |
| 1 | 0x7db946 | 0x7db959 | 1 | 2 |
| 2 | 0x7dbb1c | 0x7dbb31 | 2 | 0 |
| 3 | 0x7db95f | 0x7db9bd | 1 | 2 |
| 4 | 0x7db9bf | 0x7db9c1 | 1 | 2 |
| 5 | 0x7db9c3 | 0x7db9d3 | 1 | 1 |
| 6 | 0x7db9d6 | 0x7db9db | 3 | 2 |
| 7 | 0x7db9dd | 0x7db9ef | 1 | 1 |
| 8 | 0x7db9f2 | 0x7dba00 | 2 | 2 |
| 9 | 0x7dba06 | 0x7dba0a | 2 | 2 |
| 10 | 0x7dba3c | 0x7dba96 | 1 | 1 |
| 11 | 0x7dba0c | 0x7dba3a | 1 | 1 |
| 12 | 0x7dba9a | 0x7dbaa0 | 2 | 2 |
| 13 | 0x7dbaa2 | 0x7dbaba | 1 | 1 |
| 14 | 0x7dbabd | 0x7dbace | 2 | 2 |
| 15 | 0x7dbad4 | 0x7dbb1b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `iVar5` | local | 1 |
| `iVar7` | local | 2 |
| `param_1` | param | 21 |
| `param_2` | param | 22 |
| `piVar1` | local | 1 |
| `piVar6` | local | 1 |
| `puVar8` | local | 3 |
| `uStack_3` | local | 21 |
| `uStack_4` | local | 21 |
| `uStack_5` | local | 21 |
| `uStack_6` | local | 21 |
| `uStack_7` | local | 21 |
| `uStack_8` | local | 21 |
| `uStack_9` | local | 21 |
| `uStack_a` | local | 21 |
| `uStack_b` | local | 21 |
| `uStack_c` | local | 21 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dcab0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3510, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007db910["FUN_007db910"]
    FUN_007cffa0_caller["FUN_007cffa0"]
    FUN_007cffa0_caller --> FUN_007db910
    FUN_007dcab0_callee["FUN_007dcab0"]
    FUN_007db910 -->|"call"| FUN_007dcab0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db910 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db910 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007db910 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007db910 -->|"call"| FUN_007d2e30_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007db910 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db910 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007db910 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db910 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007db910 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db910 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db910 -->|"call"| FUN_007d2be0_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007db910 -->|"call"| FUN_007dec70_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007db910 -->|"call"| FUN_007d3510_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cffa0` | `—` | `0x7cffa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007dcab0` | `—` | `0x7dcab0` | `0x7db94d` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db98a` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db997` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7db99d` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7db9aa` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7db9c6` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db9ce` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7db9e1` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db9ea` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dbaa9` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dbab5` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dbb01` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7dbb0c` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dbb22` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d013b` | FUN_007cffa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
