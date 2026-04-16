# Function: `FUN_004bc600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bc600` |
| **Signature** | `undefined FUN_004bc600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4bc600\n0x4bc612"]
    BB1["Block 1\n0x4bc614\n0x4bc619"]
    BB2["Block 2\n0x4bc61e\n0x4bc627"]
    BB3["Block 3\n0x4bc629\n0x4bc636"]
    BB4["Block 4\n0x4bc645\n0x4bc656"]
    BB5["Block 5\n0x4bc638\n0x4bc643"]
    BB6["Block 6\n0x4bc65b\n0x4bc660"]
    BB7["Block 7\n0x4bc662\n0x4bc671"]
    BB8["Block 8\n0x4bc673\n0x4bc687"]
    BB9["Block 9\n0x4bc68a\n0x4bc697"]
    BB10["Block 10\n0x4bc698\n0x4bc69d"]
    BB11["Block 11\n0x4bc69f\n0x4bc6a5"]
    BB12["Block 12\n0x4bc6aa\n0x4bc6af"]
    BB13["Block 13\n0x4bc6b1\n0x4bc6b7"]
    BB14["Block 14\n0x4bc6bc\n0x4bc6c6"]
    BB15["Block 15\n0x4bc6c8\n0x4bc6dc"]
    BB16["Block 16\n0x4bc6de\n0x4bc6e5"]
    BB17["Block 17\n0x4bc6e7\n0x4bc705"]
    BB18["Block 18\n0x4bc70a\n0x4bc70d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bc600 | 0x4bc612 | 0 | 2 |
| 1 | 0x4bc614 | 0x4bc619 | 1 | 1 |
| 2 | 0x4bc61e | 0x4bc627 | 2 | 2 |
| 3 | 0x4bc629 | 0x4bc636 | 1 | 2 |
| 4 | 0x4bc645 | 0x4bc656 | 1 | 1 |
| 5 | 0x4bc638 | 0x4bc643 | 1 | 1 |
| 6 | 0x4bc65b | 0x4bc660 | 3 | 2 |
| 7 | 0x4bc662 | 0x4bc671 | 1 | 2 |
| 8 | 0x4bc673 | 0x4bc687 | 1 | 1 |
| 9 | 0x4bc68a | 0x4bc697 | 2 | 1 |
| 10 | 0x4bc698 | 0x4bc69d | 2 | 2 |
| 11 | 0x4bc69f | 0x4bc6a5 | 1 | 1 |
| 12 | 0x4bc6aa | 0x4bc6af | 2 | 2 |
| 13 | 0x4bc6b1 | 0x4bc6b7 | 1 | 1 |
| 14 | 0x4bc6bc | 0x4bc6c6 | 2 | 2 |
| 15 | 0x4bc6c8 | 0x4bc6dc | 1 | 2 |
| 16 | 0x4bc6de | 0x4bc6e5 | 1 | 2 |
| 17 | 0x4bc6e7 | 0x4bc705 | 1 | 1 |
| 18 | 0x4bc70a | 0x4bc70d | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 1 |
| `uVar4` | local | 2 |
| `uVar5` | local | 2 |
| `uVar6` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x600dc0, 8) |
| call_arg | callee: (ram, 0x4bc370, 8) |
| call_arg | callee: (ram, 0x600de0, 8) |
| call_arg | callee: (ram, 0x600de0, 8) |
| call_arg | callee: (ram, 0x600e00, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681b60, 8) |
| call_arg | callee: (ram, 0x681b60, 8) |
| call_arg | callee: (ram, 0x681b60, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x691230, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004bc600["FUN_004bc600"]
    FUN_004c3f10_caller["FUN_004c3f10"]
    FUN_004c3f10_caller --> FUN_004bc600
    FUN_00600dc0_callee["FUN_00600dc0"]
    FUN_004bc600 -->|"call"| FUN_00600dc0_callee
    FUN_004bc370_callee["FUN_004bc370"]
    FUN_004bc600 -->|"call"| FUN_004bc370_callee
    FUN_00600de0_callee["FUN_00600de0"]
    FUN_004bc600 -->|"call"| FUN_00600de0_callee
    FUN_00600de0_callee["FUN_00600de0"]
    FUN_004bc600 -->|"call"| FUN_00600de0_callee
    FUN_00600e00_callee["FUN_00600e00"]
    FUN_004bc600 -->|"call"| FUN_00600e00_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_004bc600 -->|"call"| FUN_00681810_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_004bc600 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_004bc600 --->|"indirect"| None_callee
    FUN_00681b60_callee["FUN_00681b60"]
    FUN_004bc600 -->|"call"| FUN_00681b60_callee
    FUN_00681b60_callee["FUN_00681b60"]
    FUN_004bc600 -->|"call"| FUN_00681b60_callee
    FUN_00681b60_callee["FUN_00681b60"]
    FUN_004bc600 -->|"call"| FUN_00681b60_callee
    None_callee[""]
    FUN_004bc600 --->|"indirect"| None_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_004bc600 -->|"call"| FUN_00681810_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_004bc600 -->|"call"| FUN_00681810_callee
    FUN_00691230_callee["FUN_00691230"]
    FUN_004bc600 -->|"call"| FUN_00691230_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3f10` | `—` | `0x4c3f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600dc0` | `—` | `0x600dc0` | `0x4bc619` | No | No |  |
| `FUN_004bc370` | `—` | `0x4bc370` | `0x4bc62a` | No | No |  |
| `FUN_00600de0` | `—` | `0x600de0` | `0x4bc63e` | No | No |  |
| `FUN_00600de0` | `—` | `0x600de0` | `0x4bc649` | No | No |  |
| `FUN_00600e00` | `—` | `0x600e00` | `0x4bc656` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x4bc66a` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x4bc677` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4bc687` | Yes | No |  |
| `FUN_00681b60` | `—` | `0x681b60` | `0x4bc692` | No | No |  |
| `FUN_00681b60` | `—` | `0x681b60` | `0x4bc6a5` | No | No |  |
| `FUN_00681b60` | `—` | `0x681b60` | `0x4bc6b7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4bc6c1` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x4bc6d5` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x4bc6fe` | No | No |  |
| `FUN_00691230` | `—` | `0x691230` | `0x4bc705` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c415e` | FUN_004c3f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4196` | FUN_004c3f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c41d3` | FUN_004c3f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
