# Function: `FUN_0050c910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50c910` |
| **Signature** | `undefined FUN_0050c910(void)` |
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
    BB0["Block 0\n0x50c910\n0x50c91d"]
    BB1["Block 1\n0x50c91f\n0x50c926"]
    BB2["Block 2\n0x50c92c\n0x50c938"]
    BB3["Block 3\n0x50c93a\n0x50c948"]
    BB4["Block 4\n0x50c95c\n0x50c96f"]
    BB5["Block 5\n0x50c94a\n0x50c95a"]
    BB6["Block 6\n0x50c973\n0x50c980"]
    BB7["Block 7\n0x50c9a8\n0x50c9bc"]
    BB8["Block 8\n0x50c9d6\n0x50ca05"]
    BB9["Block 9\n0x50c9be\n0x50c9d4"]
    BB10["Block 10\n0x50c982\n0x50c990"]
    BB11["Block 11\n0x50c992\n0x50c993"]
    BB12["Block 12\n0x50c998\n0x50c9a6"]
    BB13["Block 13\n0x50ca08\n0x50ca15"]
    BB14["Block 14\n0x50ca17\n0x50ca25"]
    BB15["Block 15\n0x50ca27\n0x50ca35"]
    BB16["Block 16\n0x50ca4f\n0x50ca7e"]
    BB17["Block 17\n0x50ca37\n0x50ca4d"]
    BB18["Block 18\n0x50ca81\n0x50ca95"]
    BB19["Block 19\n0x50ca97\n0x50ca98"]
    BB20["Block 20\n0x50ca9d\n0x50cad2"]
    BB21["Block 21\n0x50cad3\n0x50cad7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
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
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50c910 | 0x50c91d | 0 | 2 |
| 1 | 0x50c91f | 0x50c926 | 1 | 2 |
| 2 | 0x50c92c | 0x50c938 | 2 | 2 |
| 3 | 0x50c93a | 0x50c948 | 1 | 2 |
| 4 | 0x50c95c | 0x50c96f | 1 | 1 |
| 5 | 0x50c94a | 0x50c95a | 1 | 1 |
| 6 | 0x50c973 | 0x50c980 | 3 | 2 |
| 7 | 0x50c9a8 | 0x50c9bc | 1 | 2 |
| 8 | 0x50c9d6 | 0x50ca05 | 1 | 1 |
| 9 | 0x50c9be | 0x50c9d4 | 1 | 1 |
| 10 | 0x50c982 | 0x50c990 | 1 | 2 |
| 11 | 0x50c992 | 0x50c993 | 1 | 1 |
| 12 | 0x50c998 | 0x50c9a6 | 2 | 1 |
| 13 | 0x50ca08 | 0x50ca15 | 3 | 2 |
| 14 | 0x50ca17 | 0x50ca25 | 1 | 2 |
| 15 | 0x50ca27 | 0x50ca35 | 1 | 2 |
| 16 | 0x50ca4f | 0x50ca7e | 1 | 1 |
| 17 | 0x50ca37 | 0x50ca4d | 3 | 1 |
| 18 | 0x50ca81 | 0x50ca95 | 2 | 2 |
| 19 | 0x50ca97 | 0x50ca98 | 1 | 1 |
| 20 | 0x50ca9d | 0x50cad2 | 2 | 1 |
| 21 | 0x50cad3 | 0x50cad7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `piVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | int |
| parameter | param_6 | undefined2 |
| parameter | param_3 | float * |
| parameter | param_2 | int |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x509760, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0050c910["FUN_0050c910"]
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0050c910 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0050c910 -->|"call"| FUN_0056e0d0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0050c910 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0050c910 -->|"call"| FUN_00571b70_callee
    FUN_00509760_callee["FUN_00509760"]
    FUN_0050c910 -->|"call"| FUN_00509760_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0050c910 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0050c910 -->|"call"| FUN_00571b70_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0050c910 -->|"call"| FUN_0056e210_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x50c93e` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x50c94e` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50c993` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x50c99d` | No | No |  |
| `FUN_00509760` | `—` | `0x509760` | `0x50c9b2` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50ca98` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x50caa4` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x50cac8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4950f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49517b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495200` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49529d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495391` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
