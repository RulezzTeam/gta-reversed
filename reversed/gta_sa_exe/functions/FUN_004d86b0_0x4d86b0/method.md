# Function: `FUN_004d86b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d86b0` |
| **Signature** | `undefined FUN_004d86b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4d86b0\n0x4d86bc"]
    BB1["Block 1\n0x4d86c2\n0x4d86d6"]
    BB2["Block 2\n0x4d86dc\n0x4d8703"]
    BB3["Block 3\n0x4d8709\n0x4d8720"]
    BB4["Block 4\n0x4d8726\n0x4d8750"]
    BB5["Block 5\n0x4d8756\n0x4d875d"]
    BB6["Block 6\n0x4d875f\n0x4d875f"]
    BB7["Block 7\n0x4d8761\n0x4d8773"]
    BB8["Block 8\n0x4d8775\n0x4d8778"]
    BB9["Block 9\n0x4d877a\n0x4d87a2"]
    BB10["Block 10\n0x4d87a6\n0x4d87ab"]
    BB11["Block 11\n0x4d87ad\n0x4d87ad"]
    BB12["Block 12\n0x4d87af\n0x4d87b7"]
    BB13["Block 13\n0x4d87b9\n0x4d87d7"]
    BB14["Block 14\n0x4d87dc\n0x4d87fd"]
    BB15["Block 15\n0x4d8802\n0x4d8805"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d86b0 | 0x4d86bc | 0 | 2 |
| 1 | 0x4d86c2 | 0x4d86d6 | 1 | 2 |
| 2 | 0x4d86dc | 0x4d8703 | 1 | 2 |
| 3 | 0x4d8709 | 0x4d8720 | 1 | 2 |
| 4 | 0x4d8726 | 0x4d8750 | 1 | 2 |
| 5 | 0x4d8756 | 0x4d875d | 1 | 2 |
| 6 | 0x4d875f | 0x4d875f | 1 | 1 |
| 7 | 0x4d8761 | 0x4d8773 | 2 | 2 |
| 8 | 0x4d8775 | 0x4d8778 | 1 | 2 |
| 9 | 0x4d877a | 0x4d87a2 | 1 | 1 |
| 10 | 0x4d87a6 | 0x4d87ab | 3 | 2 |
| 11 | 0x4d87ad | 0x4d87ad | 1 | 1 |
| 12 | 0x4d87af | 0x4d87b7 | 2 | 2 |
| 13 | 0x4d87b9 | 0x4d87d7 | 1 | 1 |
| 14 | 0x4d87dc | 0x4d87fd | 2 | 1 |
| 15 | 0x4d8802 | 0x4d8805 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 1 |
| `iVar6` | local | 9 |
| `iVar8` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 11 |
| `param_4` | param | 11 |
| `param_5` | param | 12 |
| `param_6` | param | 11 |
| `param_7` | param | 11 |
| `piVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar7` | local | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | uint |
| parameter | param_7 | undefined4 |
| parameter | param_1 | ushort |
| parameter | param_4 | undefined4 |
| parameter | param_5 | int |
| parameter | param_2 | ushort |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e0280, 8) |
| call_arg | callee: (ram, 0x4e0380, 8) |
| call_arg | callee: (ram, 0x4f0c40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x406ce0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x4d7b50, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d86b0["FUN_004d86b0"]
    FUN_004f0000_caller["FUN_004f0000"]
    FUN_004f0000_caller --> FUN_004d86b0
    FUN_004e0280_callee["FUN_004e0280"]
    FUN_004d86b0 -->|"call"| FUN_004e0280_callee
    FUN_004e0380_callee["FUN_004e0380"]
    FUN_004d86b0 -->|"call"| FUN_004e0380_callee
    FUN_004f0c40_callee["FUN_004f0c40"]
    FUN_004d86b0 -->|"call"| FUN_004f0c40_callee
    None_callee[""]
    FUN_004d86b0 --->|"indirect"| None_callee
    FUN_00406ce0_callee["FUN_00406ce0"]
    FUN_004d86b0 -->|"call"| FUN_00406ce0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004d86b0 -->|"call"| FUN_00821b40_callee
    FUN_004d7b50_callee["FUN_004d7b50"]
    FUN_004d86b0 -->|"call"| FUN_004d7b50_callee
    None_callee[""]
    FUN_004d86b0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f0000` | `—` | `0x4f0000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e0280` | `—` | `0x4e0280` | `0x4d86f8` | No | No |  |
| `FUN_004e0380` | `—` | `0x4e0380` | `0x4d8711` | No | No |  |
| `FUN_004f0c40` | `—` | `0x4f0c40` | `0x4d8749` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d8765` | Yes | No |  |
| `FUN_00406ce0` | `—` | `0x406ce0` | `0x4d8793` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d879b` | No | No |  |
| `FUN_004d7b50` | `—` | `0x4d7b50` | `0x4d87d7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d87e7` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f07f8` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
