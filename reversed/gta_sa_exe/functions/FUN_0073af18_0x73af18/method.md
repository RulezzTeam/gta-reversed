# Function: `FUN_0073af18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73af18` |
| **Signature** | `undefined FUN_0073af18(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x73af18\n0x73afd5"]
    BB1["Block 1\n0x73b150\n0x73b177"]
    BB2["Block 2\n0x73b179\n0x73b1a5"]
    BB3["Block 3\n0x73afdb\n0x73afe2"]
    BB4["Block 4\n0x73b07e\n0x73b080"]
    BB5["Block 5\n0x73b082\n0x73b0bf"]
    BB6["Block 6\n0x73afe8\n0x73aff3"]
    BB7["Block 7\n0x73aff9\n0x73affc"]
    BB8["Block 8\n0x73b002\n0x73b007"]
    BB9["Block 9\n0x73b00e\n0x73b00e"]
    BB10["Block 10\n0x73b009\n0x73b00c"]
    BB11["Block 11\n0x73b011\n0x73b07c"]
    BB12["Block 12\n0x73b0c4\n0x73b114"]
    BB13["Block 13\n0x73b11a\n0x73b14f"]
    BB14["Block 14\n0x73b1aa\n0x73b1b1"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB14
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73af18 | 0x73afd5 | 0 | 2 |
| 1 | 0x73b150 | 0x73b177 | 1 | 2 |
| 2 | 0x73b179 | 0x73b1a5 | 1 | 1 |
| 3 | 0x73afdb | 0x73afe2 | 1 | 2 |
| 4 | 0x73b07e | 0x73b080 | 1 | 2 |
| 5 | 0x73b082 | 0x73b0bf | 1 | 1 |
| 6 | 0x73afe8 | 0x73aff3 | 1 | 2 |
| 7 | 0x73aff9 | 0x73affc | 1 | 2 |
| 8 | 0x73b002 | 0x73b007 | 1 | 2 |
| 9 | 0x73b00e | 0x73b00e | 1 | 1 |
| 10 | 0x73b009 | 0x73b00c | 1 | 1 |
| 11 | 0x73b011 | 0x73b07c | 2 | 1 |
| 12 | 0x73b0c4 | 0x73b114 | 5 | 2 |
| 13 | 0x73b11a | 0x73b14f | 1 | 0 |
| 14 | 0x73b1aa | 0x73b1b1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `cVar3` | local | 1 |
| `fStack00000030` | local | 17 |
| `fStack00000034` | local | 17 |
| `fStack00000038` | local | 17 |
| `iStack00000024` | local | 14 |
| `iVar1` | local | 1 |
| `iVar5` | local | 1 |
| `in_stack_00000028` | local | 1 |
| `in_stack_0000004c` | local | 1 |
| `in_stack_00000050` | local | 1 |
| `in_stack_00000054` | local | 1 |
| `in_stack_00000070` | local | 1 |
| `in_stack_00000074` | local | 1 |
| `puVar4` | local | 3 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7000e0, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| call_arg | callee: (ram, 0x723750, 8) |
| call_arg | callee: (ram, 0x5def60, 8) |
| call_arg | callee: (ram, 0x4d3aa0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x73a530, 8) |
| call_arg | callee: (ram, 0x6d7c90, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x821e70, 8) |
| call_arg | callee: (ram, 0x506ec0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6eb690, 8) |
| call_arg | callee: (ram, 0x506ec0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0073af18["FUN_0073af18"]
    FUN_004015a0_caller["FUN_004015a0"]
    FUN_004015a0_caller --> FUN_0073af18
    FUN_007000e0_callee["FUN_007000e0"]
    FUN_0073af18 -->|"call"| FUN_007000e0_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_0073af18 -->|"call"| FUN_0056ba00_callee
    FUN_00723750_callee["FUN_00723750"]
    FUN_0073af18 -->|"call"| FUN_00723750_callee
    FUN_005def60_callee["FUN_005def60"]
    FUN_0073af18 -->|"call"| FUN_005def60_callee
    FUN_004d3aa0_callee["FUN_004d3aa0"]
    FUN_0073af18 -->|"call"| FUN_004d3aa0_callee
    FUN_0073a530_callee["FUN_0073a530"]
    FUN_0073af18 -->|"call"| FUN_0073a530_callee
    FUN_006d7c90_callee["FUN_006d7c90"]
    FUN_0073af18 -->|"call"| FUN_006d7c90_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0073af18 -->|"call"| FUN_0059c910_callee
    FUN_00821e70_callee["FUN_00821e70"]
    FUN_0073af18 -->|"call"| FUN_00821e70_callee
    FUN_00506ec0_callee["FUN_00506ec0"]
    FUN_0073af18 -->|"call"| FUN_00506ec0_callee
    FUN_006eb690_callee["FUN_006eb690"]
    FUN_0073af18 -->|"call"| FUN_006eb690_callee
    FUN_00506ec0_callee["FUN_00506ec0"]
    FUN_0073af18 -->|"call"| FUN_00506ec0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004015a0` | `—` | `0x4015a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007000e0` | `—` | `0x7000e0` | `0x73af74` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x73af9f` | No | No |  |
| `FUN_00723750` | `—` | `0x723750` | `0x73afc7` | No | No |  |
| `FUN_005def60` | `—` | `0x5def60` | `0x73b03f` | No | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x73b050` | No | No |  |
| `FUN_0073a530` | `—` | `0x73a530` | `0x73b074` | No | No |  |
| `FUN_006d7c90` | `—` | `0x6d7c90` | `0x73b0bf` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x73b0e4` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x73b120` | No | No |  |
| `FUN_00506ec0` | `—` | `0x506ec0` | `0x73b143` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x73b16d` | No | No |  |
| `FUN_00506ec0` | `—` | `0x506ec0` | `0x73b1a5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4015b4` | FUN_004015a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
